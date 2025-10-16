#define DDbkg_cxx
#include "DDbkg.h"
#include <TH2.h>
#include <TF1.h>
#include <TStyle.h>
#include <TCanvas.h>
#include <iostream>
#include <utility>
#include <vector>

using namespace std;

// enum histsSL{all_6j, CR_6j, SRA_6j, SR1_6j, SR2_6j, all_5j, CR_5j, SRA_5j, SR1_5j, SR2_5j, nRegsSL}; //different CRs and SRs we'll want to fill
// TString regNamesSL[nRegsSL] = {"all_6j", "CR_6j", "SRA_6j", "SR1_6j", "SR2_6j", "all_5j", "CR_5j", "SRA_5j", "SR1_5j", "SR2_5j"};

enum histsSL{ CR_6j, SRA_6j, SR0_6j, SR1_6j, SR2_6j, CR_6j_lopt, SRA_6j_lopt, CR_6j_hipt, SRA_6j_hipt, CR_5j, SRA_5j, SR0_5j, SR1_5j, SR2_5j, CR_6j_lolhd, SR0_6j_lolhd, CR_5j_lolhd, SR0_5j_lolhd, nRegsSL}; //different CRs and SRs we'll want to fill
TString regNamesSL[nRegsSL] = {"CR_6j", "SRA_6j", "SR0_6j", "SR1_6j", "SR2_6j", "CR_6j_lopt", "SRA_6j_lopt", "CR_6j_hipt", "SRA_6j_hipt", "CR_5j", "SRA_5j", "SR0_5j", "SR1_5j", "SR2_5j", "CR_6j_lolhd", "SR0_6j_lolhd", "CR_5j_lolhd", "SR0_5j_lolhd"};

enum histsDL{all_3j, CR_3j, SR_3j, all_4j, CR_4j, SRA_4j, SR0_4j, SR1_4j, SR2_4j, CR_4j_lopt, SRA_4j_lopt, CR_4j_hipt, SRA_4j_hipt, CR_4j_lobdt, SR0_4j_lobdt, SR1_4j_lobdt, nRegsDL}; //different CRs and SRs we'll want to fill
TString regNamesDL[nRegsDL] = {"all_3j", "CR_3j", "SR_3j", "all_4j", "CR_4j", "SRA_4j", "SR0_4j", "SR1_4j", "SR2_4j", "CR_4j_lopt", "SRA_4j_lopt", "CR_4j_hipt", "SRA_4j_hipt", "CR_4j_lobdt", "SR0_4j_lobdt", "SR1_4j_lobdt"};

void DDbkg::Loop(TFile* &fnew)
{

  //Which regions do you want??
  whichRegs = new vector<bool>();
  if(m_channel == SL){
    whichRegs->assign(nRegsSL, 0);
    whichRegs->at( CR_6j ) = true;
    whichRegs->at( SR0_6j ) = true;
    whichRegs->at( SR1_6j ) = true;
    whichRegs->at( SR2_6j ) = true;
    whichRegs->at( CR_5j ) = true;
    whichRegs->at( SR0_5j ) = true;
    whichRegs->at( SR1_5j ) = true;
    whichRegs->at( SR2_5j ) = true;
    whichRegs->at( SR0_6j_lolhd ) = true;
    whichRegs->at( SR0_5j_lolhd ) = true;
    whichRegs->at( CR_6j_lolhd ) = true;
    whichRegs->at( CR_5j_lolhd ) = true;

    cout<<"Filling hists for the following regions: "<<endl;
    for(int rr = 0; rr < nRegsSL; rr++){
      if(whichRegs->at(rr)) cout<<" "<<regNamesSL[rr]<<endl;
    }
  }
  else if(m_channel == DL){
    whichRegs->assign(nRegsDL, 0);
    whichRegs->at( CR_3j ) = true;
    whichRegs->at( SR_3j ) = true;
    whichRegs->at( CR_4j ) = true;
    whichRegs->at( SR0_4j ) = true;
    whichRegs->at( SR1_4j ) = true;
    whichRegs->at( CR_4j_lobdt ) = true;
    whichRegs->at( SR0_4j_lobdt ) = true;
    whichRegs->at( SR1_4j_lobdt ) = true;

    cout<<"Filling hists for the following regions: "<<endl;
    for(int rr = 0; rr < nRegsDL; rr++){
      if(whichRegs->at(rr)) cout<<" "<<regNamesDL[rr]<<endl;
    }
  }


  //Do systs on this tree?
  TString treename = fChain->GetName();
  if(m_fullSysts == false) m_doSysts = false;
  else if(m_fullSysts == true && treename.Contains("nominal")) m_doSysts = true;
  else if(m_fullSysts == true && !(treename.Contains("nominal"))) m_doSysts = false;
  cout<<"On tree "<<treename<<endl;

  //do flavor splitting?
  bool doFlav = false;
  if(m_sample.Contains("ttbar") /*&& (!m_fullSysts)*/) doFlav = true;
  
  //Define histograms

  //BDTs to use:
  //Main one: TTHClassBDTOutput_inclusive
  //with b-tag: TTHClassBDTOutput_withBTag_inclusive
  //B-tag only: TTHClassBDTOutput_btagOnly1

  //these not existing now
  // vector<vector<TH1F*>*>* h_BDTbonly = GetHistVec("BDTbonly",100,-1,1);
  // vector<vector<TH1F*>*>* h_BDTwbtag = GetHistVec("BDTwbtag",100,-1,1);

  //always these hists
  vector<vector<TH1F*>*>* h_BDTincl = GetHistVec("BDTincl",100,-1,1);
  vector<vector<TH1F*>*>* h_LHD = GetHistVec("LHD",100,0,1);
  vector<vector<TH1F*>*>* h_HT = GetHistVec("HT",140,0,1400);
  vector<vector<TH1F*>*>* h_HTall = GetHistVec("HTall",140,0,1400);

  //declare rest as null
  vector<vector<TH1F*>*>* h_BDTincl_ttl = NULL; 
  vector<vector<TH1F*>*>* h_BDTincl_ttc = NULL;
  vector<vector<TH1F*>*>* h_BDTincl_ttb = NULL;
  vector<vector<TH1F*>*>* h_LHD_ttl = NULL;
  vector<vector<TH1F*>*>* h_LHD_ttc = NULL;
  vector<vector<TH1F*>*>* h_LHD_ttb = NULL;
  vector<vector<TH1F*>*>* h_HT_ttl = NULL; 
  vector<vector<TH1F*>*>* h_HT_ttc = NULL;
  vector<vector<TH1F*>*>* h_HT_ttb = NULL;
  vector<vector<TH1F*>*>* h_HTall_ttl = NULL; 
  vector<vector<TH1F*>*>* h_HTall_ttc = NULL;
  vector<vector<TH1F*>*>* h_HTall_ttb = NULL;
  vector<vector<TH1F*>*>* h_nJets = NULL; 
  vector<vector<TH1F*>*>* h_nJets_ttl = NULL;  
  vector<vector<TH1F*>*>* h_nJets_ttc = NULL; 
  vector<vector<TH1F*>*>* h_nJets_ttb = NULL; 
  vector<vector<TH1F*>*>* h_met = NULL; 
  vector<vector<TH1F*>*>* h_met_ttl = NULL; 
  vector<vector<TH1F*>*>* h_met_ttc = NULL; 
  vector<vector<TH1F*>*>* h_met_ttb = NULL; 
  vector<vector<TH1F*>*>* h_jet1pt = NULL; 
  vector<vector<TH1F*>*>* h_jet1pt_ttl = NULL;
  vector<vector<TH1F*>*>* h_jet1pt_ttc = NULL;
  vector<vector<TH1F*>*>* h_jet1pt_ttb = NULL;
  vector<vector<TH1F*>*>* h_leppt = NULL; 
  vector<vector<TH1F*>*>* h_leppt_ttl = NULL; 
  vector<vector<TH1F*>*>* h_leppt_ttc = NULL; 
  vector<vector<TH1F*>*>* h_leppt_ttb = NULL; 
  vector<vector<TH1F*>*>* h_lep2pt = NULL;
  vector<vector<TH1F*>*>* h_lep2pt_ttl = NULL; 
  vector<vector<TH1F*>*>* h_lep2pt_ttc = NULL; 
  vector<vector<TH1F*>*>* h_lep2pt_ttb = NULL;  
  vector<vector<TH1F*>*>* h_jet5pt = NULL; 
  vector<vector<TH1F*>*>* h_jet5pt_ttl = NULL; 
  vector<vector<TH1F*>*>* h_jet5pt_ttc = NULL; 
  vector<vector<TH1F*>*>* h_jet5pt_ttb = NULL; 
  vector<vector<TH1F*>*>* h_jet3pt = NULL; 
  vector<vector<TH1F*>*>* h_jet3pt_ttl = NULL; 
  vector<vector<TH1F*>*>* h_jet3pt_ttc = NULL; 
  vector<vector<TH1F*>*>* h_jet3pt_ttb = NULL; 
  vector<vector<TH1F*>*>* h_nHiggsjj = NULL;
  vector<vector<TH1F*>*>* h_nHiggsjj_ttl = NULL;
  vector<vector<TH1F*>*>* h_nHiggsjj_ttc = NULL;
  vector<vector<TH1F*>*>* h_nHiggsjj_ttb = NULL;
  vector<vector<TH1F*>*>* h_nHiggsbb = NULL;
  vector<vector<TH1F*>*>* h_nHiggsbb_ttl = NULL;
  vector<vector<TH1F*>*>* h_nHiggsbb_ttc = NULL;
  vector<vector<TH1F*>*>* h_nHiggsbb_ttb = NULL;
  vector<vector<TH1F*>*>* h_aplaj = NULL; 
  vector<vector<TH1F*>*>* h_aplaj_ttl = NULL; 
  vector<vector<TH1F*>*>* h_aplaj_ttc = NULL; 
  vector<vector<TH1F*>*>* h_aplaj_ttb = NULL; 
  vector<vector<TH1F*>*>* h_centrality = NULL;
  vector<vector<TH1F*>*>* h_centrality_ttl = NULL;
  vector<vector<TH1F*>*>* h_centrality_ttc = NULL;
  vector<vector<TH1F*>*>* h_centrality_ttb = NULL;
  vector<vector<TH1F*>*>* h_mjjmindr = NULL;
  vector<vector<TH1F*>*>* h_mjjmindr_ttl = NULL;
  vector<vector<TH1F*>*>* h_mjjmindr_ttc = NULL;
  vector<vector<TH1F*>*>* h_mjjmindr_ttb = NULL;
  vector<vector<TH1F*>*>* h_mbbmin = NULL;
  vector<vector<TH1F*>*>* h_mbbmin_ttl = NULL;
  vector<vector<TH1F*>*>* h_mbbmin_ttc = NULL;
  vector<vector<TH1F*>*>* h_mbbmin_ttb = NULL;
  vector<vector<TH1F*>*>* h_mbbmindr = NULL;
  vector<vector<TH1F*>*>* h_mbbmindr_ttl = NULL;
  vector<vector<TH1F*>*>* h_mbbmindr_ttc = NULL;
  vector<vector<TH1F*>*>* h_mbbmindr_ttb = NULL;
  vector<vector<TH1F*>*>* h_mbbmaxpt = NULL;
  vector<vector<TH1F*>*>* h_mbbmaxpt_ttl = NULL;
  vector<vector<TH1F*>*>* h_mbbmaxpt_ttc = NULL;
  vector<vector<TH1F*>*>* h_mbbmaxpt_ttb = NULL;
  vector<vector<TH1F*>*>* h_mjjmaxpt = NULL;
  vector<vector<TH1F*>*>* h_mjjmaxpt_ttl = NULL;
  vector<vector<TH1F*>*>* h_mjjmaxpt_ttc = NULL;
  vector<vector<TH1F*>*>* h_mjjmaxpt_ttb = NULL;
  vector<vector<TH1F*>*>* h_detabbAv = NULL;
  vector<vector<TH1F*>*>* h_detabbAv_ttl = NULL;
  vector<vector<TH1F*>*>* h_detabbAv_ttc = NULL;
  vector<vector<TH1F*>*>* h_detabbAv_ttb = NULL;
  vector<vector<TH1F*>*>* h_maxdetajj = NULL;
  vector<vector<TH1F*>*>* h_maxdetajj_ttl = NULL;
  vector<vector<TH1F*>*>* h_maxdetajj_ttc = NULL;
  vector<vector<TH1F*>*>* h_maxdetajj_ttb = NULL;
  vector<vector<TH1F*>*>* h_drbbAv = NULL; 
  vector<vector<TH1F*>*>* h_drbbAv_ttl = NULL; 
  vector<vector<TH1F*>*>* h_drbbAv_ttc = NULL; 
  vector<vector<TH1F*>*>* h_drbbAv_ttb = NULL; 
  vector<vector<TH1F*>*>* h_drbbMaxPt = NULL;
  vector<vector<TH1F*>*>* h_drbbMaxPt_ttl = NULL;
  vector<vector<TH1F*>*>* h_drbbMaxPt_ttc = NULL;
  vector<vector<TH1F*>*>* h_drbbMaxPt_ttb = NULL;
  vector<vector<TH1F*>*>* h_drLepbb = NULL; 
  vector<vector<TH1F*>*>* h_drLepbb_ttl = NULL; 
  vector<vector<TH1F*>*>* h_drLepbb_ttc = NULL; 
  vector<vector<TH1F*>*>* h_drLepbb_ttb = NULL; 
  vector<vector<TH1F*>*>* h_H1 = NULL; 
  vector<vector<TH1F*>*>* h_H1_ttl = NULL; 
  vector<vector<TH1F*>*>* h_H1_ttc = NULL; 
  vector<vector<TH1F*>*>* h_H1_ttb = NULL; 
  vector<vector<TH1F*>*>* h_RecoMbb = NULL; 
  vector<vector<TH1F*>*>* h_RecoMbb_ttl = NULL; 
  vector<vector<TH1F*>*>* h_RecoMbb_ttc = NULL; 
  vector<vector<TH1F*>*>* h_RecoMbb_ttb = NULL; 
  vector<vector<TH1F*>*>* h_RecoPtH = NULL; 
  vector<vector<TH1F*>*>* h_RecoPtH_ttl = NULL; 
  vector<vector<TH1F*>*>* h_RecoPtH_ttc = NULL; 
  vector<vector<TH1F*>*>* h_RecoPtH_ttb = NULL; 
  vector<vector<TH1F*>*>* h_RecoBDT = NULL; 
  vector<vector<TH1F*>*>* h_RecoBDT_ttl = NULL; 
  vector<vector<TH1F*>*>* h_RecoBDT_ttc = NULL; 
  vector<vector<TH1F*>*>* h_RecoBDT_ttb = NULL; 
  vector<vector<TH1F*>*>* h_RecoBDTnoH = NULL; 
  vector<vector<TH1F*>*>* h_RecoBDTnoH_ttl = NULL; 
  vector<vector<TH1F*>*>* h_RecoBDTnoH_ttc = NULL; 
  vector<vector<TH1F*>*>* h_RecoBDTnoH_ttb = NULL; 
  vector<vector<TH1F*>*>* h_RecoMHb = NULL; 
  vector<vector<TH1F*>*>* h_RecoMHb_ttl = NULL; 
  vector<vector<TH1F*>*>* h_RecoMHb_ttc = NULL; 
  vector<vector<TH1F*>*>* h_RecoMHb_ttb = NULL; 
  vector<vector<TH1F*>*>* h_RecoDRbb = NULL;
  vector<vector<TH1F*>*>* h_RecoDRbb_ttl = NULL;
  vector<vector<TH1F*>*>* h_RecoDRbb_ttc = NULL;
  vector<vector<TH1F*>*>* h_RecoDRbb_ttb = NULL;
  vector<vector<TH1F*>*>* h_RecoDRHtt = NULL;
  vector<vector<TH1F*>*>* h_RecoDRHtt_ttl = NULL;
  vector<vector<TH1F*>*>* h_RecoDRHtt_ttc = NULL;
  vector<vector<TH1F*>*>* h_RecoDRHtt_ttb = NULL;
  vector<vector<TH1F*>*>* h_RecoDRHt = NULL; 
  vector<vector<TH1F*>*>* h_RecoDRHt_ttl = NULL; 
  vector<vector<TH1F*>*>* h_RecoDRHt_ttc = NULL; 
  vector<vector<TH1F*>*>* h_RecoDRHt_ttb = NULL; 
  vector<vector<TH1F*>*>* h_RecoDRHb = NULL; 
  vector<vector<TH1F*>*>* h_RecoDRHb_ttl = NULL; 
  vector<vector<TH1F*>*>* h_RecoDRHb_ttc = NULL; 
  vector<vector<TH1F*>*>* h_RecoDRHb_ttb = NULL; 
  vector<vector<TH1F*>*>* h_RecoMinDRHb = NULL; 
  vector<vector<TH1F*>*>* h_RecoMinDRHb_ttl = NULL; 
  vector<vector<TH1F*>*>* h_RecoMinDRHb_ttc = NULL; 
  vector<vector<TH1F*>*>* h_RecoMinDRHb_ttb = NULL; 
  vector<vector<TH1F*>*>* h_RecoMinDRHl = NULL; 
  vector<vector<TH1F*>*>* h_RecoMinDRHl_ttl = NULL; 
  vector<vector<TH1F*>*>* h_RecoMinDRHl_ttc = NULL; 
  vector<vector<TH1F*>*>* h_RecoMinDRHl_ttb = NULL; 


  if(doFlav){
    h_BDTincl_ttl = GetHistVec("BDTincl_ttl",100,-1,1); 
    h_BDTincl_ttc = GetHistVec("BDTincl_ttc",100,-1,1);
    h_BDTincl_ttb = GetHistVec("BDTincl_ttb",100,-1,1);
    h_LHD_ttl = GetHistVec("LHD_ttl",100,0,1);
    h_LHD_ttc = GetHistVec("LHD_ttc",100,0,1);
    h_LHD_ttb = GetHistVec("LHD_ttb",100,0,1);
    h_HT_ttl = GetHistVec("HT_ttl",140,0,1400); 
    h_HT_ttc = GetHistVec("HT_ttc",140,0,1400);
    h_HT_ttb = GetHistVec("HT_ttb",140,0,1400);
    h_HTall_ttl = GetHistVec("HTall_ttl",140,0,1400); 
    h_HTall_ttc = GetHistVec("HTall_ttc",140,0,1400);
    h_HTall_ttb = GetHistVec("HTall_ttb",140,0,1400);
  }
  
  //Additional variables 
  if(m_allVars){
    if(m_channel == SL){
      h_nJets = GetHistVec("nJets",6,5.5,11.5);
      h_nJets_ttl = GetHistVec("nJets_ttl",6,5.5,11.5); 
      h_nJets_ttc = GetHistVec("nJets_ttc",6,5.5,11.5);
      h_nJets_ttb = GetHistVec("nJets_ttb",6,5.5,11.5);
    }
    if(m_channel == DL){
      h_nJets = GetHistVec("nJets",6,3.5,9.5);
      h_nJets_ttl = GetHistVec("nJets_ttl",6,3.5,9.5); 
      h_nJets_ttc = GetHistVec("nJets_ttc",6,3.5,9.5);
      h_nJets_ttb = GetHistVec("nJets_ttb",6,3.5,9.5);
    }
    h_met = GetHistVec("met",100,0,250);
    h_met_ttl = GetHistVec("met_ttl",100,0,250);
    h_met_ttc = GetHistVec("met_ttc",100,0,250);
    h_met_ttb = GetHistVec("met_ttb",100,0,250);
    h_jet1pt = GetHistVec("jet1pt",100,0,500);
    h_jet1pt_ttl = GetHistVec("jet1pt_ttl",100,0,500);
    h_jet1pt_ttc = GetHistVec("jet1pt_ttc",100,0,500);
    h_jet1pt_ttb = GetHistVec("jet1pt_ttb",100,0,500);
    h_leppt = GetHistVec("leppt",100,0,200);
    h_leppt_ttl = GetHistVec("leppt_ttl",100,0,200);
    h_leppt_ttc = GetHistVec("leppt_ttc",100,0,200);
    h_leppt_ttb = GetHistVec("leppt_ttb",100,0,200);
    h_lep2pt = GetHistVec("lep2pt",100,0,100);
    h_lep2pt_ttl = GetHistVec("lep2pt_ttl",100,0,100);
    h_lep2pt_ttc = GetHistVec("lep2pt_ttc",100,0,100);
    h_lep2pt_ttb = GetHistVec("lep2pt_ttb",100,0,100);
    h_jet5pt = GetHistVec("jet5pt",150,0,150);
    h_jet5pt_ttl = GetHistVec("jet5pt_ttl",150,0,150);
    h_jet5pt_ttc = GetHistVec("jet5pt_ttc",150,0,150);
    h_jet5pt_ttb = GetHistVec("jet5pt_ttb",150,0,150);
    h_jet3pt = GetHistVec("jet3pt",100,0,200);
    h_jet3pt_ttl = GetHistVec("jet3pt_ttl",100,0,200);
    h_jet3pt_ttc = GetHistVec("jet3pt_ttc",100,0,200);
    h_jet3pt_ttb = GetHistVec("jet3pt_ttb",100,0,200);
    h_nHiggsjj = GetHistVec("nHiggsjj",20,-0.5,19.5);
    h_nHiggsjj_ttl = GetHistVec("nHiggsjj_ttl",20,-0.5,19.5);
    h_nHiggsjj_ttc = GetHistVec("nHiggsjj_ttc",20,-0.5,19.5);
    h_nHiggsjj_ttb = GetHistVec("nHiggsjj_ttb",20,-0.5,19.5);
    h_nHiggsbb = GetHistVec("nHiggsbb",6,-0.5,5.5);
    h_nHiggsbb_ttl = GetHistVec("nHiggsbb_ttl",6,-0.5,5.5);
    h_nHiggsbb_ttc = GetHistVec("nHiggsbb_ttc",6,-0.5,5.5);
    h_nHiggsbb_ttb = GetHistVec("nHiggsbb_ttb",6,-0.5,5.5);
    h_aplaj = GetHistVec("aplaj",100,0,0.25);
    h_aplaj_ttl = GetHistVec("aplaj_ttl",100,0,0.25);
    h_aplaj_ttc = GetHistVec("aplaj_ttc",100,0,0.25);
    h_aplaj_ttb = GetHistVec("aplaj_ttb",100,0,0.25);
    h_centrality = GetHistVec("centrality",100,0,1);
    h_centrality_ttl = GetHistVec("centrality_ttl",100,0,1);
    h_centrality_ttc = GetHistVec("centrality_ttc",100,0,1);
    h_centrality_ttb = GetHistVec("centrality_ttb",100,0,1);
    h_mjjmindr = GetHistVec("mjjmindr",100,0,200);
    h_mjjmindr_ttl = GetHistVec("mjjmindr_ttl",100,0,200);
    h_mjjmindr_ttc = GetHistVec("mjjmindr_ttc",100,0,200);
    h_mjjmindr_ttb = GetHistVec("mjjmindr_ttb",100,0,200);
    h_mbbmindr = GetHistVec("mbbmindr",100,0,250);
    h_mbbmindr_ttl = GetHistVec("mbbmindr_ttl",100,0,250);
    h_mbbmindr_ttc = GetHistVec("mbbmindr_ttc",100,0,250);
    h_mbbmindr_ttb = GetHistVec("mbbmindr_ttb",100,0,250);
    h_mbbmin = GetHistVec("mbbmin",100,0,200);
    h_mbbmin_ttl = GetHistVec("mbbmin_ttl",100,0,200);
    h_mbbmin_ttc = GetHistVec("mbbmin_ttc",100,0,200);
    h_mbbmin_ttb = GetHistVec("mbbmin_ttb",100,0,200);
    h_mbbmaxpt = GetHistVec("mbbmaxpt",100,0,500);
    h_mbbmaxpt_ttl = GetHistVec("mbbmaxpt_ttl",100,0,500);
    h_mbbmaxpt_ttc = GetHistVec("mbbmaxpt_ttc",100,0,500);
    h_mbbmaxpt_ttb = GetHistVec("mbbmaxpt_ttb",100,0,500);
    h_mjjmaxpt = GetHistVec("mjjmaxpt",100,0,500);
    h_mjjmaxpt_ttl = GetHistVec("mjjmaxpt_ttl",100,0,500);
    h_mjjmaxpt_ttc = GetHistVec("mjjmaxpt_ttc",100,0,500);
    h_mjjmaxpt_ttb = GetHistVec("mjjmaxpt_ttb",100,0,500);
    h_detabbAv = GetHistVec("detabbAv",100,0,3);
    h_detabbAv_ttl = GetHistVec("detabbAv_ttl",100,0,3);
    h_detabbAv_ttc = GetHistVec("detabbAv_ttc",100,0,3);
    h_detabbAv_ttb = GetHistVec("detabbAv_ttb",100,0,3);
    h_maxdetajj = GetHistVec("maxdetajj",100,0,5);
    h_maxdetajj_ttl = GetHistVec("maxdetajj_ttl",100,0,5);
    h_maxdetajj_ttc = GetHistVec("maxdetajj_ttc",100,0,5);
    h_maxdetajj_ttb = GetHistVec("maxdetajj_ttb",100,0,5);
    h_drbbAv = GetHistVec("drbbAv",100,0,4);
    h_drbbAv_ttl = GetHistVec("drbbAv_ttl",100,0,4);
    h_drbbAv_ttc = GetHistVec("drbbAv_ttc",100,0,4);
    h_drbbAv_ttb = GetHistVec("drbbAv_ttb",100,0,4);
    h_drbbMaxPt = GetHistVec("drbbMaxPt",100,0,5);
    h_drbbMaxPt_ttl = GetHistVec("drbbMaxPt_ttl",100,0,5);
    h_drbbMaxPt_ttc = GetHistVec("drbbMaxPt_ttc",100,0,5);
    h_drbbMaxPt_ttb = GetHistVec("drbbMaxPt_ttb",100,0,5);
    h_drLepbb = GetHistVec("drLepbb",100,0,5);
    h_drLepbb_ttl = GetHistVec("drLepbb_ttl",100,0,5);
    h_drLepbb_ttc = GetHistVec("drLepbb_ttc",100,0,5);
    h_drLepbb_ttb = GetHistVec("drLepbb_ttb",100,0,5);
    h_H1 = GetHistVec("H1",100,0,1);  
    h_H1_ttl = GetHistVec("H1_ttl",100,0,1);  
    h_H1_ttc = GetHistVec("H1_ttc",100,0,1);  
    h_H1_ttb = GetHistVec("H1_ttb",100,0,1);  
    h_RecoMbb = GetHistVec("RecoMbb",100,0,500);
    h_RecoMbb_ttl = GetHistVec("RecoMbb_ttl",100,0,500);
    h_RecoMbb_ttc = GetHistVec("RecoMbb_ttc",100,0,500);
    h_RecoMbb_ttb = GetHistVec("RecoMbb_ttb",100,0,500);
    h_RecoPtH = GetHistVec("RecoPtH",100,0,400);
    h_RecoPtH_ttl = GetHistVec("RecoPtH_ttl",100,0,400);
    h_RecoPtH_ttc = GetHistVec("RecoPtH_ttc",100,0,400);
    h_RecoPtH_ttb = GetHistVec("RecoPtH_ttb",100,0,400);
    h_RecoBDT = GetHistVec("RecoBDT",100,-1,1);
    h_RecoBDT_ttl = GetHistVec("RecoBDT_ttl",100,-1,1);
    h_RecoBDT_ttc = GetHistVec("RecoBDT_ttc",100,-1,1);
    h_RecoBDT_ttb = GetHistVec("RecoBDT_ttb",100,-1,1);
    h_RecoBDTnoH = GetHistVec("RecoBDTnoH",100,-1,1);
    h_RecoBDTnoH_ttl = GetHistVec("RecoBDTnoH_ttl",100,-1,1);
    h_RecoBDTnoH_ttc = GetHistVec("RecoBDTnoH_ttc",100,-1,1);
    h_RecoBDTnoH_ttb = GetHistVec("RecoBDTnoH_ttb",100,-1,1);
    h_RecoMHb = GetHistVec("RecoMHb",100,0,1000);
    h_RecoMHb_ttl = GetHistVec("RecoMHb_ttl",100,0,1000);
    h_RecoMHb_ttc = GetHistVec("RecoMHb_ttc",100,0,1000);
    h_RecoMHb_ttb = GetHistVec("RecoMHb_ttb",100,0,1000);
    h_RecoDRbb = GetHistVec("RecoDRbb",100,0,5);
    h_RecoDRbb_ttl = GetHistVec("RecoDRbb_ttl",100,0,5);
    h_RecoDRbb_ttc = GetHistVec("RecoDRbb_ttc",100,0,5);
    h_RecoDRbb_ttb = GetHistVec("RecoDRbb_ttb",100,0,5);
    h_RecoDRHtt = GetHistVec("RecoDRHtt",120,0,6);
    h_RecoDRHtt_ttl = GetHistVec("RecoDRHtt_ttl",120,0,6);
    h_RecoDRHtt_ttc = GetHistVec("RecoDRHtt_ttc",120,0,6);
    h_RecoDRHtt_ttb = GetHistVec("RecoDRHtt_ttb",120,0,6);
    h_RecoDRHt = GetHistVec("RecoDRHt",120,0,6);
    h_RecoDRHt_ttl = GetHistVec("RecoDRHt_ttl",120,0,6);
    h_RecoDRHt_ttc = GetHistVec("RecoDRHt_ttc",120,0,6);
    h_RecoDRHt_ttb = GetHistVec("RecoDRHt_ttb",120,0,6);
    h_RecoDRHb = GetHistVec("RecoDRHb",120,0,6);
    h_RecoDRHb_ttl = GetHistVec("RecoDRHb_ttl",120,0,6);
    h_RecoDRHb_ttc = GetHistVec("RecoDRHb_ttc",120,0,6);
    h_RecoDRHb_ttb = GetHistVec("RecoDRHb_ttb",120,0,6);
    h_RecoMinDRHb = GetHistVec("RecoMinDRHb",120,0,6);
    h_RecoMinDRHb_ttl = GetHistVec("RecoMinDRHb_ttl",120,0,6);
    h_RecoMinDRHb_ttc = GetHistVec("RecoMinDRHb_ttc",120,0,6);
    h_RecoMinDRHb_ttb = GetHistVec("RecoMinDRHb_ttb",120,0,6);
    h_RecoMinDRHl = GetHistVec("RecoMinDRHl",120,0,6);
    h_RecoMinDRHl_ttl = GetHistVec("RecoMinDRHl_ttl",120,0,6);
    h_RecoMinDRHl_ttc = GetHistVec("RecoMinDRHl_ttc",120,0,6);
    h_RecoMinDRHl_ttb = GetHistVec("RecoMinDRHl_ttb",120,0,6);

  }


  //TF1 for evaluating weights from extrapolation of some other variable. values inserted by hand
  TF1* VarFit = new TF1("VarFit","[0] + [1]*x + [2]*x*x + [3]*TMath::Sqrt(x)",-1,1);
  // VarFit->SetParameter(0, -1.92692e+00);
  // VarFit->SetParameter(1, -6.96725e-03);
  // VarFit->SetParameter(2,  1.42238e-06);
  // VarFit->SetParameter(3,  2.57293e-01); //jk these for HT, SR2
  VarFit->SetParameter(0, -2.65487e-01);
  VarFit->SetParameter(1, -6.49870e-04);
  VarFit->SetParameter(2, 1.16680e-07);
  VarFit->SetParameter(3, 2.93979e-02); //jk these for HT, SR1
  bool useVarWeights = false; 

  TH1::SetDefaultSumw2(true);

   if (fChain == 0) return;
   Long64_t nentries = fChain->GetEntries();
   
   cout<<"Number of entries: "<<nentries<<endl;
   
   Long64_t nbytes = 0, nb = 0;
   for (Long64_t jentry=0; jentry<nentries;jentry++) {
      Long64_t ientry = LoadTree(jentry);
      if (ientry < 0) break;
      nb = fChain->GetEntry(jentry);   nbytes += nb;
 
      if(jentry % 200000 == 0) cout<<"jk on entry "<<jentry<<endl;
      //if(jentry > 10000) break; //jk

      //
      //Sample selection things, combine b and no-b filters, HFOR, ttbb, dilepton/SL merging

      if(m_channel == DL && m_sample.Contains("410470") && truth_top_dilep_filter) continue; //remove dilep events from not-all-had sample

      //b/c filters!
      if( !(m_sample.Contains("noFilt")) ){
	if( (m_sample.Contains("410470") || m_sample.Contains("410472") || m_sample.Contains("410557") || m_sample.Contains("410558") || m_sample.Contains("410464") || m_sample.Contains("410465")) && TopHeavyFlavorFilterFlag != 0 ) continue;
	if( (m_sample.Contains("411073") || m_sample.Contains("411076") || m_sample.Contains("411082") || m_sample.Contains("411085") || m_sample.Contains("412066") || m_sample.Contains("412069")) && TopHeavyFlavorFilterFlag != 1 ) continue;
	if( (m_sample.Contains("411074") || m_sample.Contains("411077") || m_sample.Contains("411083") || m_sample.Contains("411086") || m_sample.Contains("412067") || m_sample.Contains("412070")) && TopHeavyFlavorFilterFlag != 2 ) continue;
	if( (m_sample.Contains("411075") || m_sample.Contains("411078") || m_sample.Contains("411084") || m_sample.Contains("411087") || m_sample.Contains("412068") || m_sample.Contains("412071")) && TopHeavyFlavorFilterFlag != 3 ) continue;
      }
            
      //
      //Event selection: SL
      if(m_channel == SL){
	//jk previously here had flags like ejets_2015_DL1r. Doesn't seem necessary
	if( nJets < 5 ) { continue;}
	if( nBTags_DL1r_70 < 3) { continue;} //preselection
      }

      //
      //Event selection: DL
      if(m_channel == DL){
	if( nJets < 3 ) continue;
	if( nBTags_DL1r_70 < 3) continue; 
      }
      
      //
      //Categorize by subchannel
      int subchannel = -1;
      if(m_channel == SL){
	if(leptonType == 11) subchannel = ejets;
	else subchannel = mujets;
      }
      else{
	if(leptonType == 22) subchannel = ee;
	if(leptonType == 24) subchannel = emu;
	if(leptonType == 26) subchannel = mumu;
      }      

      //
      //Event weight
      //float TotalWeight = weight_mc*weight_pileup*weight_leptonSF*weight_jvt*weight_bTagSF_Continuous;
      float TotalWeight = weight_mc*weight_pileup*weight_leptonSF*weight_jvt*weight_bTagSF_DL1r_Continuous;
      if(m_sample.Contains("data")) TotalWeight = 1.;
      if( useVarWeights ) TotalWeight = TotalWeight*VarFit->Eval( HT_jets/1000. );   

      //hoping these are right
      if( m_sample.Contains("4111")){ //4FS
	if( m_sample.Contains("radLo") ) TotalWeight = TotalWeight*mc_generator_weights->at(6)*mc_generator_weights->at(162)/(mc_generator_weights->at(151)*mc_generator_weights->at(0));
	if( m_sample.Contains("radHi") ) TotalWeight = TotalWeight*mc_generator_weights->at(5)*mc_generator_weights->at(161)/(mc_generator_weights->at(151)*mc_generator_weights->at(0));
	if( m_sample.Contains("fsrLo") ) TotalWeight = TotalWeight*mc_generator_weights->at(152)/(mc_generator_weights->at(151));
	if( m_sample.Contains("fsrHi") ) TotalWeight = TotalWeight*mc_generator_weights->at(150)/(mc_generator_weights->at(151));
	if( m_sample.Contains("loscale") ) TotalWeight = TotalWeight*mc_generator_weights->at(4)/mc_generator_weights->at(151);
	if(TMath::Abs(TotalWeight) > 50000) TotalWeight = -1.;
      }
      else{
	if( m_sample.Contains("radLo") ) TotalWeight = TotalWeight*mc_generator_weights->at(6)*mc_generator_weights->at(194)/(weight_mc*weight_mc);
	if( m_sample.Contains("radHi") ) TotalWeight = TotalWeight*mc_generator_weights->at(5)*mc_generator_weights->at(193)/(weight_mc*weight_mc);
	if( m_sample.Contains("fsrLo") ) TotalWeight = TotalWeight*mc_generator_weights->at(199)/(weight_mc);
	if( m_sample.Contains("fsrHi") ) TotalWeight = TotalWeight*mc_generator_weights->at(198)/(weight_mc);	
      }

      //HF reweighting for alternative ttbar samples
      if(m_sample.Contains("ttbar") ){
	float hfrw = GetHFWeight(m_sample, HF_SimpleClassification, truth_top_dilep_filter);
	TotalWeight = TotalWeight*hfrw;
      }


      //
      // Fill histograms 
      // FillHistVec(h_BDTbonly, TTHClassBDTOutput_btagOnly1, TotalWeight); //special one

      
      float BDTtoUse = TTHClassBDTOutput_2017paper;
      if(m_channel == DL) BDTtoUse = dileptonClassifBDT_fourAt70;
			    
      FillHistVec(h_BDTincl, BDTtoUse, TotalWeight);
      // FillHistVec(h_BDTwbtag, TTHClassBDTOutput_withBTag_inclusive, TotalWeight);      
      if(doFlav){
	if(HF_SimpleClassification == 0) FillHistVec(h_BDTincl_ttl, BDTtoUse, TotalWeight);
	if(HF_SimpleClassification == -1) FillHistVec(h_BDTincl_ttc, BDTtoUse, TotalWeight);
	if(HF_SimpleClassification == 1) FillHistVec(h_BDTincl_ttb, BDTtoUse, TotalWeight);
      }

      FillHistVec(h_HT,  HT_jets/1000., TotalWeight);
      if(doFlav){
	if(HF_SimpleClassification == 0) FillHistVec(h_HT_ttl, HT_jets/1000., TotalWeight);
	if(HF_SimpleClassification == -1) FillHistVec(h_HT_ttc, HT_jets/1000., TotalWeight);
	if(HF_SimpleClassification == 1) FillHistVec(h_HT_ttb, HT_jets/1000., TotalWeight);
      }

      FillHistVec(h_HTall,  HT_all/1000., TotalWeight);
      if(doFlav){
	if(HF_SimpleClassification == 0) FillHistVec(h_HTall_ttl, HT_all/1000., TotalWeight);
	if(HF_SimpleClassification == -1) FillHistVec(h_HTall_ttc, HT_all/1000., TotalWeight);
	if(HF_SimpleClassification == 1) FillHistVec(h_HTall_ttb, HT_all/1000., TotalWeight);
      }

      if(m_channel == SL){
	FillHistVec(h_LHD,  LHD_Discriminant, TotalWeight);
	if(doFlav){
	  if(HF_SimpleClassification == 0)  FillHistVec(h_LHD_ttl, LHD_Discriminant, TotalWeight);
	  if(HF_SimpleClassification == -1) FillHistVec(h_LHD_ttc, LHD_Discriminant, TotalWeight);
	  if(HF_SimpleClassification == 1)  FillHistVec(h_LHD_ttb, LHD_Discriminant, TotalWeight);
	}
      }

      if(m_allVars){
        FillHistVec(h_nJets, nJets, TotalWeight);
        FillHistVec(h_met,  met_met/1000., TotalWeight);
        FillHistVec(h_nHiggsjj,  nHiggsjj30, TotalWeight);
        FillHistVec(h_nHiggsbb,  nHiggsbb30_Sort4, TotalWeight);
        FillHistVec(h_aplaj,  Aplanarity_jets, TotalWeight);
        FillHistVec(h_centrality,  Centrality_all, TotalWeight);
        FillHistVec(h_mjjmindr,  Mjj_MindR/1000., TotalWeight);
	FillHistVec(h_mbbmin,  Mbb_MinM_Sort4/1000., TotalWeight);
        FillHistVec(h_mbbmindr,  Mbb_MindR_Sort4/1000., TotalWeight);
	FillHistVec(h_mbbmaxpt,  Mbb_MaxPt_Sort4/1000., TotalWeight);
	FillHistVec(h_mjjmaxpt,  Mjj_MaxPt/1000., TotalWeight);
	FillHistVec(h_detabbAv, dEtabb_Avg_Sort4, TotalWeight);
        FillHistVec(h_maxdetajj,  dEtajj_MaxdEta, TotalWeight);
        FillHistVec(h_drbbAv, dRbb_avg_Sort4, TotalWeight);
        FillHistVec(h_drbbMaxPt, dRbb_MaxPt_Sort4, TotalWeight);
        FillHistVec(h_drLepbb, dRlepbb_MindR_Sort4, TotalWeight);
        FillHistVec(h_H1, H1_all, TotalWeight);
	if(m_channel == SL){
	  FillHistVec(h_RecoMbb,  TTHReco_best_Higgs_mass/1000., TotalWeight);
	  FillHistVec(h_RecoPtH,  TTHReco_withH_best_Higgs_pt/1000., TotalWeight);
	  FillHistVec(h_RecoBDT,  TTHReco_withH_best_TTHReco_withH, TotalWeight);
	  FillHistVec(h_RecoMHb, TTHReco_best_Higgsbleptop_mass/1000., TotalWeight);
	  FillHistVec(h_RecoDRbb, TTHReco_best_bbHiggs_dR, TotalWeight);
	  FillHistVec(h_RecoDRHtt, TTHReco_withH_best_Higgsttbar_dR, TotalWeight);
	  FillHistVec(h_RecoDRHt, TTHReco_best_Higgsleptop_dR, TotalWeight);
	  FillHistVec(h_RecoDRHb, TTHReco_withH_best_Higgsbhadtop_dR, TotalWeight);
	}
	if(m_channel == DL){
	  FillHistVec(h_RecoMbb,  TTHReco_4b_best_Higgs_mass/1000., TotalWeight);
	  FillHistVec(h_RecoBDT,  TTHReco_4b_withH_best_TTHReco_4b_withH, TotalWeight);
	  FillHistVec(h_RecoBDTnoH,  TTHReco_4b_best_TTHReco_4b, TotalWeight);
	  FillHistVec(h_RecoDRHtt, TTHReco_4b_withH_best_Higgsttbar_dR, TotalWeight);
	  FillHistVec(h_RecoDRbb, TTHReco_4b_best_bbHiggs_dR, TotalWeight);
	  FillHistVec(h_RecoMinDRHb, TTHReco_4b_best_Higgsbtop_dRmin, TotalWeight);
	  FillHistVec(h_RecoMinDRHl, TTHReco_4b_best_Higgsleptop_dRmin, TotalWeight);
	}
	
	float lep1pt = 0;
	float lep2pt = 0;
	if(subchannel == ejets || subchannel == ee) lep1pt = el_pt->at(0)/1000.;
	if(subchannel == mujets || subchannel == mumu) lep1pt = mu_pt->at(0)/1000.;
	if(subchannel == ee) lep2pt = el_pt->at(1)/1000.;
	if(subchannel == mumu) lep2pt = mu_pt->at(1)/1000.;
	if(subchannel == emu && el_pt->at(0) > mu_pt->at(0)){ lep1pt = el_pt->at(0)/1000.; lep2pt = mu_pt->at(0)/1000.; }
	if(subchannel == emu && el_pt->at(0) < mu_pt->at(0)){ lep1pt = mu_pt->at(0)/1000.; lep2pt = el_pt->at(0)/1000.; }
	FillHistVec(h_leppt, lep1pt, TotalWeight);
	if(lep2pt > 0) FillHistVec(h_lep2pt, lep2pt, TotalWeight);

        float jetpt1 = 1;
        for(unsigned int i = 0; i < jet_pt->size(); i++){
          if(jet_pt->at(i) > jetpt1) jetpt1 = jet_pt->at(i);
        }
        FillHistVec(h_jet1pt, jetpt1/1000., TotalWeight);
        FillHistVec(h_jet5pt, pT_jet5/1000., TotalWeight);
        FillHistVec(h_jet3pt, pT_jet3/1000., TotalWeight);

	if(doFlav){
	  if(HF_SimpleClassification == 0){
            FillHistVec(h_nJets_ttl, nJets, TotalWeight);
            FillHistVec(h_met_ttl,  met_met/1000., TotalWeight);
            FillHistVec(h_nHiggsjj_ttl,  nHiggsjj30, TotalWeight);
            FillHistVec(h_nHiggsbb_ttl,  nHiggsbb30_Sort4, TotalWeight);
            FillHistVec(h_aplaj_ttl,  Aplanarity_jets, TotalWeight);
            FillHistVec(h_centrality_ttl,  Centrality_all, TotalWeight);
            FillHistVec(h_mjjmindr_ttl,  Mjj_MindR/1000., TotalWeight);
	    FillHistVec(h_mbbmin_ttl, Mbb_MinM_Sort4/1000., TotalWeight);
            FillHistVec(h_mbbmindr_ttl,  Mbb_MindR_Sort4/1000., TotalWeight);
	    FillHistVec(h_mbbmaxpt_ttl,  Mbb_MaxPt_Sort4/1000., TotalWeight);
	    FillHistVec(h_mjjmaxpt_ttl,  Mjj_MaxPt/1000., TotalWeight);
	    FillHistVec(h_detabbAv_ttl, dEtabb_Avg_Sort4, TotalWeight);
            FillHistVec(h_maxdetajj_ttl,  dEtajj_MaxdEta, TotalWeight);
            FillHistVec(h_drbbAv_ttl, dRbb_avg_Sort4, TotalWeight);
            FillHistVec(h_drbbMaxPt_ttl, dRbb_MaxPt_Sort4, TotalWeight);
            FillHistVec(h_drLepbb_ttl, dRlepbb_MindR_Sort4, TotalWeight);
            FillHistVec(h_H1_ttl, H1_all, TotalWeight);
	    FillHistVec(h_leppt_ttl, lep1pt, TotalWeight);
	    if(lep2pt > 0) FillHistVec(h_lep2pt_ttl, lep2pt, TotalWeight);
            FillHistVec(h_jet1pt_ttl, jetpt1/1000., TotalWeight);
            FillHistVec(h_jet5pt_ttl, pT_jet5/1000., TotalWeight);
            FillHistVec(h_jet3pt_ttl, pT_jet3/1000., TotalWeight);
	    if(m_channel == SL){
	      FillHistVec(h_RecoMbb_ttl,  TTHReco_best_Higgs_mass/1000., TotalWeight);
	      FillHistVec(h_RecoPtH_ttl,  TTHReco_withH_best_Higgs_pt/1000., TotalWeight);
	      FillHistVec(h_RecoBDT_ttl,  TTHReco_withH_best_TTHReco_withH, TotalWeight);
	      FillHistVec(h_RecoMHb_ttl, TTHReco_best_Higgsbleptop_mass/1000., TotalWeight);
	      FillHistVec(h_RecoDRbb_ttl, TTHReco_best_bbHiggs_dR, TotalWeight);
	      FillHistVec(h_RecoDRHtt_ttl, TTHReco_withH_best_Higgsttbar_dR, TotalWeight);
	      FillHistVec(h_RecoDRHt_ttl, TTHReco_best_Higgsleptop_dR, TotalWeight);
	      FillHistVec(h_RecoDRHb_ttl, TTHReco_withH_best_Higgsbhadtop_dR, TotalWeight);
	    }
	    if(m_channel == DL){
	      FillHistVec(h_RecoMbb_ttl,  TTHReco_4b_best_Higgs_mass/1000., TotalWeight);
	      FillHistVec(h_RecoBDT_ttl,  TTHReco_4b_withH_best_TTHReco_4b_withH, TotalWeight);
	      FillHistVec(h_RecoBDTnoH_ttl,  TTHReco_4b_best_TTHReco_4b, TotalWeight);
	      FillHistVec(h_RecoDRHtt_ttl, TTHReco_4b_withH_best_Higgsttbar_dR, TotalWeight);
	      FillHistVec(h_RecoDRbb_ttl, TTHReco_4b_best_bbHiggs_dR, TotalWeight);
	      FillHistVec(h_RecoMinDRHb_ttl, TTHReco_4b_best_Higgsbtop_dRmin, TotalWeight);
	      FillHistVec(h_RecoMinDRHl_ttl, TTHReco_4b_best_Higgsleptop_dRmin, TotalWeight);
	    }
	  }

	  if(HF_SimpleClassification == -1){
            FillHistVec(h_nJets_ttc, nJets, TotalWeight);
            FillHistVec(h_met_ttc,  met_met/1000., TotalWeight);
            FillHistVec(h_nHiggsjj_ttc,  nHiggsjj30, TotalWeight);
            FillHistVec(h_nHiggsbb_ttc,  nHiggsbb30_Sort4, TotalWeight);
            FillHistVec(h_aplaj_ttc,  Aplanarity_jets, TotalWeight);
            FillHistVec(h_centrality_ttc,  Centrality_all, TotalWeight);
            FillHistVec(h_mjjmindr_ttc,  Mjj_MindR/1000., TotalWeight);
	    FillHistVec(h_mbbmin_ttc, Mbb_MinM_Sort4/1000., TotalWeight);
            FillHistVec(h_mbbmindr_ttc,  Mbb_MindR_Sort4/1000., TotalWeight);
	    FillHistVec(h_mbbmaxpt_ttc,  Mbb_MaxPt_Sort4/1000., TotalWeight);
	    FillHistVec(h_mjjmaxpt_ttc,  Mjj_MaxPt/1000., TotalWeight);
	    FillHistVec(h_detabbAv_ttc, dEtabb_Avg_Sort4, TotalWeight);
            FillHistVec(h_maxdetajj_ttc,  dEtajj_MaxdEta, TotalWeight);
            FillHistVec(h_drbbAv_ttc, dRbb_avg_Sort4, TotalWeight);
            FillHistVec(h_drbbMaxPt_ttc, dRbb_MaxPt_Sort4, TotalWeight);
            FillHistVec(h_drLepbb_ttc, dRlepbb_MindR_Sort4, TotalWeight);
            FillHistVec(h_H1_ttc, H1_all, TotalWeight);
	    FillHistVec(h_leppt_ttc, lep1pt, TotalWeight);
	    if(lep2pt > 0) FillHistVec(h_lep2pt_ttc, lep2pt, TotalWeight);
            FillHistVec(h_jet1pt_ttc, jetpt1/1000., TotalWeight);
            FillHistVec(h_jet5pt_ttc, pT_jet5/1000., TotalWeight);
            FillHistVec(h_jet3pt_ttc, pT_jet3/1000., TotalWeight);
	    if(m_channel == SL){
	      FillHistVec(h_RecoMbb_ttc,  TTHReco_best_Higgs_mass/1000., TotalWeight);
	      FillHistVec(h_RecoPtH_ttc,  TTHReco_withH_best_Higgs_pt/1000., TotalWeight);
	      FillHistVec(h_RecoBDT_ttc,  TTHReco_withH_best_TTHReco_withH, TotalWeight);
	      FillHistVec(h_RecoMHb_ttc, TTHReco_best_Higgsbleptop_mass/1000., TotalWeight);
	      FillHistVec(h_RecoDRbb_ttc, TTHReco_best_bbHiggs_dR, TotalWeight);
	      FillHistVec(h_RecoDRHtt_ttc, TTHReco_withH_best_Higgsttbar_dR, TotalWeight);
	      FillHistVec(h_RecoDRHt_ttc, TTHReco_best_Higgsleptop_dR, TotalWeight);
	      FillHistVec(h_RecoDRHb_ttc, TTHReco_withH_best_Higgsbhadtop_dR, TotalWeight);
	    }
	    if(m_channel == DL){
	      FillHistVec(h_RecoMbb_ttc,  TTHReco_4b_best_Higgs_mass/1000., TotalWeight);
	      FillHistVec(h_RecoBDT_ttc,  TTHReco_4b_withH_best_TTHReco_4b_withH, TotalWeight);
	      FillHistVec(h_RecoBDTnoH_ttc,  TTHReco_4b_best_TTHReco_4b, TotalWeight);
	      FillHistVec(h_RecoDRHtt_ttc, TTHReco_4b_withH_best_Higgsttbar_dR, TotalWeight);
	      FillHistVec(h_RecoDRbb_ttc, TTHReco_4b_best_bbHiggs_dR, TotalWeight);
	      FillHistVec(h_RecoMinDRHb_ttc, TTHReco_4b_best_Higgsbtop_dRmin, TotalWeight);
	      FillHistVec(h_RecoMinDRHl_ttc, TTHReco_4b_best_Higgsleptop_dRmin, TotalWeight);
	    }
	  }

	  if(HF_SimpleClassification == 1){
            FillHistVec(h_nJets_ttb, nJets, TotalWeight);
            FillHistVec(h_met_ttb,  met_met/1000., TotalWeight);
            FillHistVec(h_nHiggsjj_ttb,  nHiggsjj30, TotalWeight);
            FillHistVec(h_nHiggsbb_ttb,  nHiggsbb30_Sort4, TotalWeight);
            FillHistVec(h_aplaj_ttb,  Aplanarity_jets, TotalWeight);
            FillHistVec(h_centrality_ttb,  Centrality_all, TotalWeight);
            FillHistVec(h_mjjmindr_ttb,  Mjj_MindR/1000., TotalWeight);
	    FillHistVec(h_mbbmin_ttb, Mbb_MinM_Sort4/1000., TotalWeight);
            FillHistVec(h_mbbmindr_ttb,  Mbb_MindR_Sort4/1000., TotalWeight);
	    FillHistVec(h_mbbmaxpt_ttb,  Mbb_MaxPt_Sort4/1000., TotalWeight);
	    FillHistVec(h_mjjmaxpt_ttb,  Mjj_MaxPt/1000., TotalWeight);
	    FillHistVec(h_detabbAv_ttb, dEtabb_Avg_Sort4, TotalWeight);
            FillHistVec(h_maxdetajj_ttb,  dEtajj_MaxdEta, TotalWeight);
            FillHistVec(h_drbbAv_ttb, dRbb_avg_Sort4, TotalWeight);
            FillHistVec(h_drbbMaxPt_ttb, dRbb_MaxPt_Sort4, TotalWeight);
            FillHistVec(h_drLepbb_ttb, dRlepbb_MindR_Sort4, TotalWeight);
            FillHistVec(h_H1_ttb, H1_all, TotalWeight);
	    FillHistVec(h_leppt_ttb, lep1pt, TotalWeight);
	    if(lep2pt > 0) FillHistVec(h_lep2pt_ttb, lep2pt, TotalWeight);
            FillHistVec(h_jet1pt_ttb, jetpt1/1000., TotalWeight);
            FillHistVec(h_jet5pt_ttb, pT_jet5/1000., TotalWeight);
            FillHistVec(h_jet3pt_ttb, pT_jet3/1000., TotalWeight);
	    if(m_channel == SL){
	      FillHistVec(h_RecoMbb_ttb,  TTHReco_best_Higgs_mass/1000., TotalWeight);
	      FillHistVec(h_RecoPtH_ttb,  TTHReco_withH_best_Higgs_pt/1000., TotalWeight);
	      FillHistVec(h_RecoBDT_ttb,  TTHReco_withH_best_TTHReco_withH, TotalWeight);
	      FillHistVec(h_RecoMHb_ttb, TTHReco_best_Higgsbleptop_mass/1000., TotalWeight);
	      FillHistVec(h_RecoDRbb_ttb, TTHReco_best_bbHiggs_dR, TotalWeight);
	      FillHistVec(h_RecoDRHtt_ttb, TTHReco_withH_best_Higgsttbar_dR, TotalWeight);
	      FillHistVec(h_RecoDRHt_ttb, TTHReco_best_Higgsleptop_dR, TotalWeight);
	      FillHistVec(h_RecoDRHb_ttb, TTHReco_withH_best_Higgsbhadtop_dR, TotalWeight);
	    }
	    if(m_channel == DL){
	      FillHistVec(h_RecoMbb_ttb,  TTHReco_4b_best_Higgs_mass/1000., TotalWeight);
	      FillHistVec(h_RecoBDT_ttb,  TTHReco_4b_withH_best_TTHReco_4b_withH, TotalWeight);
	      FillHistVec(h_RecoBDTnoH_ttb,  TTHReco_4b_best_TTHReco_4b, TotalWeight);
	      FillHistVec(h_RecoDRHtt_ttb, TTHReco_4b_withH_best_Higgsttbar_dR, TotalWeight);
	      FillHistVec(h_RecoDRbb_ttb, TTHReco_4b_best_bbHiggs_dR, TotalWeight);
	      FillHistVec(h_RecoMinDRHb_ttb, TTHReco_4b_best_Higgsbtop_dRmin, TotalWeight);
	      FillHistVec(h_RecoMinDRHl_ttb, TTHReco_4b_best_Higgsleptop_dRmin, TotalWeight);
	    }
	  }
	}
       
      }

   }

   fnew->cd();
   //fnew->Open();

   float EffLumi = GetEffLumi(m_sample);
   float Lumi = 36208.;
   if(mc16d) Lumi = 44307.4;
   if(mc16e) Lumi = 58450.1;

   float Norm = 1.;
   if(!(m_sample.Contains("data")) && m_sample != "fakes") Norm = Lumi/EffLumi;

   int nRegs = nRegsSL;
   if(m_channel == DL) nRegs = nRegsDL;
   //Scale and write out samples
   for(int i = 0; i < nRegs; i++){

     if(!whichRegs->at(i)) continue;

     // h_BDTbonly->at(0)->at(i)->Scale(Norm);
     //h_BDTwbtag->at(0)->at(i)->Scale(Norm);
     h_BDTincl->at(0)->at(i)->Scale(Norm);
     h_HT->at(0)->at(i)->Scale(Norm);
     h_HTall->at(0)->at(i)->Scale(Norm);
     h_LHD->at(0)->at(i)->Scale(Norm);
     if(doFlav){
       h_BDTincl_ttl->at(0)->at(i)->Scale(Norm);
       h_BDTincl_ttc->at(0)->at(i)->Scale(Norm);
       h_BDTincl_ttb->at(0)->at(i)->Scale(Norm);
       h_HT_ttl->at(0)->at(i)->Scale(Norm);
       h_HT_ttc->at(0)->at(i)->Scale(Norm);
       h_HT_ttb->at(0)->at(i)->Scale(Norm);
       h_HTall_ttl->at(0)->at(i)->Scale(Norm);
       h_HTall_ttc->at(0)->at(i)->Scale(Norm);
       h_HTall_ttb->at(0)->at(i)->Scale(Norm);
       h_LHD_ttl->at(0)->at(i)->Scale(Norm);
       h_LHD_ttc->at(0)->at(i)->Scale(Norm);
       h_LHD_ttb->at(0)->at(i)->Scale(Norm);
     }
     if(m_allVars){
       h_nJets->at(0)->at(i)->Scale(Norm);
       h_nJets_ttl->at(0)->at(i)->Scale(Norm);
       h_nJets_ttc->at(0)->at(i)->Scale(Norm);
       h_nJets_ttb->at(0)->at(i)->Scale(Norm);
       h_met->at(0)->at(i)->Scale(Norm);
       h_met_ttl->at(0)->at(i)->Scale(Norm);
       h_met_ttc->at(0)->at(i)->Scale(Norm);
       h_met_ttb->at(0)->at(i)->Scale(Norm);
       h_jet1pt->at(0)->at(i)->Scale(Norm);
       h_jet1pt_ttl->at(0)->at(i)->Scale(Norm);
       h_jet1pt_ttc->at(0)->at(i)->Scale(Norm);
       h_jet1pt_ttb->at(0)->at(i)->Scale(Norm);
       h_jet5pt->at(0)->at(i)->Scale(Norm);
       h_jet5pt_ttl->at(0)->at(i)->Scale(Norm);
       h_jet5pt_ttc->at(0)->at(i)->Scale(Norm);
       h_jet5pt_ttb->at(0)->at(i)->Scale(Norm);
       h_jet3pt->at(0)->at(i)->Scale(Norm);
       h_jet3pt_ttl->at(0)->at(i)->Scale(Norm);
       h_jet3pt_ttc->at(0)->at(i)->Scale(Norm);
       h_jet3pt_ttb->at(0)->at(i)->Scale(Norm);
       h_leppt->at(0)->at(i)->Scale(Norm);
       h_leppt_ttl->at(0)->at(i)->Scale(Norm);
       h_leppt_ttc->at(0)->at(i)->Scale(Norm);
       h_leppt_ttb->at(0)->at(i)->Scale(Norm);
       h_lep2pt->at(0)->at(i)->Scale(Norm);
       h_lep2pt_ttl->at(0)->at(i)->Scale(Norm);
       h_lep2pt_ttc->at(0)->at(i)->Scale(Norm);
       h_lep2pt_ttb->at(0)->at(i)->Scale(Norm);
       h_nHiggsjj->at(0)->at(i)->Scale(Norm);
       h_nHiggsjj_ttl->at(0)->at(i)->Scale(Norm);
       h_nHiggsjj_ttc->at(0)->at(i)->Scale(Norm);
       h_nHiggsjj_ttb->at(0)->at(i)->Scale(Norm);
       h_nHiggsbb->at(0)->at(i)->Scale(Norm);
       h_nHiggsbb_ttl->at(0)->at(i)->Scale(Norm);
       h_nHiggsbb_ttc->at(0)->at(i)->Scale(Norm);
       h_nHiggsbb_ttb->at(0)->at(i)->Scale(Norm);
       h_aplaj->at(0)->at(i)->Scale(Norm);
       h_aplaj_ttl->at(0)->at(i)->Scale(Norm);
       h_aplaj_ttc->at(0)->at(i)->Scale(Norm);
       h_aplaj_ttb->at(0)->at(i)->Scale(Norm);
       h_centrality->at(0)->at(i)->Scale(Norm);
       h_centrality_ttl->at(0)->at(i)->Scale(Norm);
       h_centrality_ttc->at(0)->at(i)->Scale(Norm);
       h_centrality_ttb->at(0)->at(i)->Scale(Norm);
       h_mjjmindr->at(0)->at(i)->Scale(Norm);
       h_mjjmindr_ttl->at(0)->at(i)->Scale(Norm);
       h_mjjmindr_ttc->at(0)->at(i)->Scale(Norm);
       h_mjjmindr_ttb->at(0)->at(i)->Scale(Norm);
       h_mbbmindr->at(0)->at(i)->Scale(Norm);
       h_mbbmindr_ttl->at(0)->at(i)->Scale(Norm);
       h_mbbmindr_ttc->at(0)->at(i)->Scale(Norm);
       h_mbbmindr_ttb->at(0)->at(i)->Scale(Norm);
       h_mbbmin->at(0)->at(i)->Scale(Norm);
       h_mbbmin_ttl->at(0)->at(i)->Scale(Norm);
       h_mbbmin_ttc->at(0)->at(i)->Scale(Norm);
       h_mbbmin_ttb->at(0)->at(i)->Scale(Norm);
       h_mbbmaxpt->at(0)->at(i)->Scale(Norm);
       h_mbbmaxpt_ttl->at(0)->at(i)->Scale(Norm);
       h_mbbmaxpt_ttc->at(0)->at(i)->Scale(Norm);
       h_mbbmaxpt_ttb->at(0)->at(i)->Scale(Norm);
       h_mjjmaxpt->at(0)->at(i)->Scale(Norm);
       h_mjjmaxpt_ttl->at(0)->at(i)->Scale(Norm);
       h_mjjmaxpt_ttc->at(0)->at(i)->Scale(Norm);
       h_mjjmaxpt_ttb->at(0)->at(i)->Scale(Norm);
       h_detabbAv->at(0)->at(i)->Scale(Norm);
       h_detabbAv_ttl->at(0)->at(i)->Scale(Norm);
       h_detabbAv_ttc->at(0)->at(i)->Scale(Norm);
       h_detabbAv_ttb->at(0)->at(i)->Scale(Norm);
       h_maxdetajj->at(0)->at(i)->Scale(Norm);
       h_maxdetajj_ttl->at(0)->at(i)->Scale(Norm);
       h_maxdetajj_ttc->at(0)->at(i)->Scale(Norm);
       h_maxdetajj_ttb->at(0)->at(i)->Scale(Norm);
       h_drbbAv->at(0)->at(i)->Scale(Norm);
       h_drbbAv_ttl->at(0)->at(i)->Scale(Norm);
       h_drbbAv_ttc->at(0)->at(i)->Scale(Norm);
       h_drbbAv_ttb->at(0)->at(i)->Scale(Norm);
       h_drbbMaxPt->at(0)->at(i)->Scale(Norm);
       h_drbbMaxPt_ttl->at(0)->at(i)->Scale(Norm);
       h_drbbMaxPt_ttc->at(0)->at(i)->Scale(Norm);
       h_drbbMaxPt_ttb->at(0)->at(i)->Scale(Norm);
       h_drLepbb->at(0)->at(i)->Scale(Norm);
       h_drLepbb_ttl->at(0)->at(i)->Scale(Norm);
       h_drLepbb_ttc->at(0)->at(i)->Scale(Norm);
       h_drLepbb_ttb->at(0)->at(i)->Scale(Norm);
       h_H1->at(0)->at(i)->Scale(Norm);
       h_H1_ttl->at(0)->at(i)->Scale(Norm);
       h_H1_ttc->at(0)->at(i)->Scale(Norm);
       h_H1_ttb->at(0)->at(i)->Scale(Norm);
       h_RecoMbb->at(0)->at(i)->Scale(Norm);
       h_RecoMbb_ttl->at(0)->at(i)->Scale(Norm);
       h_RecoMbb_ttc->at(0)->at(i)->Scale(Norm);
       h_RecoMbb_ttb->at(0)->at(i)->Scale(Norm);
       h_RecoPtH->at(0)->at(i)->Scale(Norm);
       h_RecoPtH_ttl->at(0)->at(i)->Scale(Norm);
       h_RecoPtH_ttc->at(0)->at(i)->Scale(Norm);
       h_RecoPtH_ttb->at(0)->at(i)->Scale(Norm);
       h_RecoBDT->at(0)->at(i)->Scale(Norm);
       h_RecoBDT_ttl->at(0)->at(i)->Scale(Norm);
       h_RecoBDT_ttc->at(0)->at(i)->Scale(Norm);
       h_RecoBDT_ttb->at(0)->at(i)->Scale(Norm);
       h_RecoBDTnoH->at(0)->at(i)->Scale(Norm);
       h_RecoBDTnoH_ttl->at(0)->at(i)->Scale(Norm);
       h_RecoBDTnoH_ttc->at(0)->at(i)->Scale(Norm);
       h_RecoBDTnoH_ttb->at(0)->at(i)->Scale(Norm);
       h_RecoMHb->at(0)->at(i)->Scale(Norm);
       h_RecoMHb_ttl->at(0)->at(i)->Scale(Norm);
       h_RecoMHb_ttc->at(0)->at(i)->Scale(Norm);
       h_RecoMHb_ttb->at(0)->at(i)->Scale(Norm);
       h_RecoDRbb->at(0)->at(i)->Scale(Norm);
       h_RecoDRbb_ttl->at(0)->at(i)->Scale(Norm);
       h_RecoDRbb_ttc->at(0)->at(i)->Scale(Norm);
       h_RecoDRbb_ttb->at(0)->at(i)->Scale(Norm);
       h_RecoDRHtt->at(0)->at(i)->Scale(Norm);
       h_RecoDRHtt_ttl->at(0)->at(i)->Scale(Norm);
       h_RecoDRHtt_ttc->at(0)->at(i)->Scale(Norm);
       h_RecoDRHtt_ttb->at(0)->at(i)->Scale(Norm);
       h_RecoDRHt->at(0)->at(i)->Scale(Norm);
       h_RecoDRHt_ttl->at(0)->at(i)->Scale(Norm);
       h_RecoDRHt_ttc->at(0)->at(i)->Scale(Norm);
       h_RecoDRHt_ttb->at(0)->at(i)->Scale(Norm);
       h_RecoDRHb->at(0)->at(i)->Scale(Norm);
       h_RecoDRHb_ttl->at(0)->at(i)->Scale(Norm);
       h_RecoDRHb_ttc->at(0)->at(i)->Scale(Norm);
       h_RecoDRHb_ttb->at(0)->at(i)->Scale(Norm);
       h_RecoMinDRHb->at(0)->at(i)->Scale(Norm);
       h_RecoMinDRHb_ttl->at(0)->at(i)->Scale(Norm);
       h_RecoMinDRHb_ttc->at(0)->at(i)->Scale(Norm);
       h_RecoMinDRHb_ttb->at(0)->at(i)->Scale(Norm);
       h_RecoMinDRHl->at(0)->at(i)->Scale(Norm);
       h_RecoMinDRHl_ttl->at(0)->at(i)->Scale(Norm);
       h_RecoMinDRHl_ttc->at(0)->at(i)->Scale(Norm);
       h_RecoMinDRHl_ttb->at(0)->at(i)->Scale(Norm);
     }  
       
     h_BDTincl->at(0)->at(i)->Write();
     if(m_channel == SL || m_allVars) h_HT->at(0)->at(i)->Write();
     if(m_channel == DL || m_allVars) h_HTall->at(0)->at(i)->Write();
     if(m_channel == SL) h_LHD->at(0)->at(i)->Write();
     if(doFlav){
       h_BDTincl_ttl->at(0)->at(i)->Write();
       h_BDTincl_ttc->at(0)->at(i)->Write();
       h_BDTincl_ttb->at(0)->at(i)->Write();
       if(m_channel == SL || m_allVars) h_HT_ttl->at(0)->at(i)->Write();
       if(m_channel == SL || m_allVars) h_HT_ttc->at(0)->at(i)->Write();
       if(m_channel == SL || m_allVars) h_HT_ttb->at(0)->at(i)->Write();
       if(m_channel == DL || m_allVars) h_HTall_ttl->at(0)->at(i)->Write();
       if(m_channel == DL || m_allVars) h_HTall_ttc->at(0)->at(i)->Write();
       if(m_channel == DL || m_allVars) h_HTall_ttb->at(0)->at(i)->Write();
       if(m_channel == SL) h_LHD_ttl->at(0)->at(i)->Write();
       if(m_channel == SL) h_LHD_ttc->at(0)->at(i)->Write();
       if(m_channel == SL) h_LHD_ttb->at(0)->at(i)->Write();       
     }
     if(m_allVars){
       h_nJets->at(0)->at(i)->Write();
       h_met->at(0)->at(i)->Write();
       h_jet1pt->at(0)->at(i)->Write();
       if(m_channel == SL) h_jet5pt->at(0)->at(i)->Write();
       h_jet3pt->at(0)->at(i)->Write();
       h_leppt->at(0)->at(i)->Write();
       if(m_channel== DL) h_lep2pt->at(0)->at(i)->Write();
       h_nHiggsjj->at(0)->at(i)->Write();
       h_nHiggsbb->at(0)->at(i)->Write();
       h_aplaj->at(0)->at(i)->Write();
       h_centrality->at(0)->at(i)->Write();
       h_mjjmindr->at(0)->at(i)->Write();
       h_mbbmin->at(0)->at(i)->Write();
       h_mbbmindr->at(0)->at(i)->Write();
       h_mbbmaxpt->at(0)->at(i)->Write();
       h_mjjmaxpt->at(0)->at(i)->Write();
       h_detabbAv->at(0)->at(i)->Write();
       h_maxdetajj->at(0)->at(i)->Write();
       h_drbbAv->at(0)->at(i)->Write();
       h_drbbMaxPt->at(0)->at(i)->Write();
       h_drLepbb->at(0)->at(i)->Write();
       h_H1->at(0)->at(i)->Write();
       h_RecoMbb->at(0)->at(i)->Write();
       h_RecoBDT->at(0)->at(i)->Write(); 
       h_RecoDRHtt->at(0)->at(i)->Write();
       h_RecoDRbb->at(0)->at(i)->Write();
       if(m_channel == SL) h_RecoPtH->at(0)->at(i)->Write();
       if(m_channel == SL) h_RecoMHb->at(0)->at(i)->Write();       
       if(m_channel == SL) h_RecoDRHt->at(0)->at(i)->Write();
       if(m_channel == SL) h_RecoDRHb->at(0)->at(i)->Write();
       if(m_channel == DL) h_RecoMinDRHb->at(0)->at(i)->Write();
       if(m_channel == DL) h_RecoMinDRHl->at(0)->at(i)->Write();
       if(m_channel == DL) h_RecoBDTnoH->at(0)->at(i)->Write();
       if(doFlav){
	 h_nJets_ttl->at(0)->at(i)->Write();
	 h_nJets_ttc->at(0)->at(i)->Write();
	 h_nJets_ttb->at(0)->at(i)->Write();
	 h_met_ttl->at(0)->at(i)->Write();
	 h_met_ttc->at(0)->at(i)->Write();
	 h_met_ttb->at(0)->at(i)->Write();
	 h_leppt_ttl->at(0)->at(i)->Write();
	 h_leppt_ttc->at(0)->at(i)->Write();
	 h_leppt_ttb->at(0)->at(i)->Write();
	 if(m_channel == DL) h_lep2pt_ttl->at(0)->at(i)->Write();
	 if(m_channel == DL) h_lep2pt_ttc->at(0)->at(i)->Write();
	 if(m_channel == DL) h_lep2pt_ttb->at(0)->at(i)->Write();
	 h_jet1pt_ttl->at(0)->at(i)->Write();
	 h_jet1pt_ttc->at(0)->at(i)->Write();
	 h_jet1pt_ttb->at(0)->at(i)->Write();	 
	 if(m_channel == SL) h_jet5pt_ttl->at(0)->at(i)->Write();
	 if(m_channel == SL) h_jet5pt_ttc->at(0)->at(i)->Write();
	 if(m_channel == SL) h_jet5pt_ttb->at(0)->at(i)->Write();
	 h_jet3pt_ttl->at(0)->at(i)->Write();
	 h_jet3pt_ttc->at(0)->at(i)->Write();
	 h_jet3pt_ttb->at(0)->at(i)->Write();
	 h_nHiggsjj_ttl->at(0)->at(i)->Write();
	 h_nHiggsjj_ttc->at(0)->at(i)->Write();
	 h_nHiggsjj_ttb->at(0)->at(i)->Write();
	 h_nHiggsbb_ttl->at(0)->at(i)->Write();
	 h_nHiggsbb_ttc->at(0)->at(i)->Write();
	 h_nHiggsbb_ttb->at(0)->at(i)->Write();
	 h_aplaj_ttl->at(0)->at(i)->Write();
	 h_aplaj_ttc->at(0)->at(i)->Write();
	 h_aplaj_ttb->at(0)->at(i)->Write();
	 h_centrality_ttl->at(0)->at(i)->Write();
	 h_centrality_ttc->at(0)->at(i)->Write();
	 h_centrality_ttb->at(0)->at(i)->Write();
	 h_mjjmindr_ttl->at(0)->at(i)->Write();
	 h_mjjmindr_ttc->at(0)->at(i)->Write();
	 h_mjjmindr_ttb->at(0)->at(i)->Write();
	 h_mbbmin_ttl->at(0)->at(i)->Write();
	 h_mbbmin_ttc->at(0)->at(i)->Write();
	 h_mbbmin_ttb->at(0)->at(i)->Write();
	 h_mbbmindr_ttl->at(0)->at(i)->Write();
	 h_mbbmindr_ttc->at(0)->at(i)->Write();
	 h_mbbmindr_ttb->at(0)->at(i)->Write();
	 h_mbbmaxpt_ttl->at(0)->at(i)->Write();
	 h_mbbmaxpt_ttc->at(0)->at(i)->Write();
	 h_mbbmaxpt_ttb->at(0)->at(i)->Write();
	 h_mjjmaxpt_ttl->at(0)->at(i)->Write();
	 h_mjjmaxpt_ttc->at(0)->at(i)->Write();
	 h_mjjmaxpt_ttb->at(0)->at(i)->Write();
	 h_detabbAv_ttl->at(0)->at(i)->Write();
	 h_detabbAv_ttc->at(0)->at(i)->Write();
	 h_detabbAv_ttb->at(0)->at(i)->Write();
	 h_maxdetajj_ttl->at(0)->at(i)->Write();
	 h_maxdetajj_ttc->at(0)->at(i)->Write();
	 h_maxdetajj_ttb->at(0)->at(i)->Write();
	 h_drbbAv_ttl->at(0)->at(i)->Write();
	 h_drbbAv_ttc->at(0)->at(i)->Write();
	 h_drbbAv_ttb->at(0)->at(i)->Write();
	 h_drbbMaxPt_ttl->at(0)->at(i)->Write();
	 h_drbbMaxPt_ttc->at(0)->at(i)->Write();
	 h_drbbMaxPt_ttb->at(0)->at(i)->Write();
	 h_drLepbb_ttl->at(0)->at(i)->Write();
	 h_drLepbb_ttc->at(0)->at(i)->Write();
	 h_drLepbb_ttb->at(0)->at(i)->Write();
	 h_H1_ttl->at(0)->at(i)->Write();
	 h_H1_ttc->at(0)->at(i)->Write();
	 h_H1_ttb->at(0)->at(i)->Write();
	 h_RecoMbb_ttl->at(0)->at(i)->Write();
	 h_RecoMbb_ttc->at(0)->at(i)->Write();
	 h_RecoMbb_ttb->at(0)->at(i)->Write();
	 h_RecoBDT_ttl->at(0)->at(i)->Write();
	 h_RecoBDT_ttc->at(0)->at(i)->Write(); 
	 h_RecoBDT_ttb->at(0)->at(i)->Write();
	 h_RecoDRbb_ttl->at(0)->at(i)->Write();
	 h_RecoDRbb_ttc->at(0)->at(i)->Write();
	 h_RecoDRbb_ttb->at(0)->at(i)->Write();
	 h_RecoDRHtt_ttl->at(0)->at(i)->Write();
	 h_RecoDRHtt_ttc->at(0)->at(i)->Write();
	 h_RecoDRHtt_ttb->at(0)->at(i)->Write(); 
	 if(m_channel == SL) h_RecoPtH_ttl->at(0)->at(i)->Write();
	 if(m_channel == SL) h_RecoPtH_ttc->at(0)->at(i)->Write();
	 if(m_channel == SL) h_RecoPtH_ttb->at(0)->at(i)->Write();
	 if(m_channel == SL) h_RecoMHb_ttl->at(0)->at(i)->Write();
	 if(m_channel == SL) h_RecoMHb_ttc->at(0)->at(i)->Write();
	 if(m_channel == SL) h_RecoMHb_ttb->at(0)->at(i)->Write();
	 if(m_channel == SL) h_RecoDRHt_ttl->at(0)->at(i)->Write();
	 if(m_channel == SL) h_RecoDRHt_ttc->at(0)->at(i)->Write();
	 if(m_channel == SL) h_RecoDRHt_ttb->at(0)->at(i)->Write();
	 if(m_channel == SL) h_RecoDRHb_ttl->at(0)->at(i)->Write();
	 if(m_channel == SL) h_RecoDRHb_ttc->at(0)->at(i)->Write();
	 if(m_channel == SL) h_RecoDRHb_ttb->at(0)->at(i)->Write();
	 if(m_channel == DL) h_RecoMinDRHb_ttl->at(0)->at(i)->Write();
	 if(m_channel == DL) h_RecoMinDRHb_ttc->at(0)->at(i)->Write();
	 if(m_channel == DL) h_RecoMinDRHb_ttb->at(0)->at(i)->Write();
	 if(m_channel == DL) h_RecoMinDRHl_ttl->at(0)->at(i)->Write();
	 if(m_channel == DL) h_RecoMinDRHl_ttc->at(0)->at(i)->Write();
	 if(m_channel == DL) h_RecoMinDRHl_ttb->at(0)->at(i)->Write();
	 if(m_channel == DL) h_RecoBDTnoH_ttl->at(0)->at(i)->Write();
	 if(m_channel == DL) h_RecoBDTnoH_ttc->at(0)->at(i)->Write();
	 if(m_channel == DL) h_RecoBDTnoH_ttb->at(0)->at(i)->Write();
       }
     }


     if( m_doSysts ){
       for(int j = 1; j < nSysts; j++){
         //h_BDTbonly->at(j)->at(i)->Scale(Norm);
         //h_BDTwbtag->at(j)->at(i)->Scale(Norm);
	 
         h_BDTincl->at(j)->at(i)->Scale(Norm);
         h_HT->at(j)->at(i)->Scale(Norm);
         h_HTall->at(j)->at(i)->Scale(Norm);
         h_LHD->at(j)->at(i)->Scale(Norm);
	 if(doFlav){
	   h_BDTincl_ttl->at(j)->at(i)->Scale(Norm);
	   h_BDTincl_ttc->at(j)->at(i)->Scale(Norm);
	   h_BDTincl_ttb->at(j)->at(i)->Scale(Norm);
	   h_HT_ttl->at(j)->at(i)->Scale(Norm);
	   h_HT_ttc->at(j)->at(i)->Scale(Norm);
	   h_HT_ttb->at(j)->at(i)->Scale(Norm);
	   h_HTall_ttl->at(j)->at(i)->Scale(Norm);
	   h_HTall_ttc->at(j)->at(i)->Scale(Norm);
	   h_HTall_ttb->at(j)->at(i)->Scale(Norm);
	   h_LHD_ttl->at(j)->at(i)->Scale(Norm);
	   h_LHD_ttc->at(j)->at(i)->Scale(Norm);
	   h_LHD_ttb->at(j)->at(i)->Scale(Norm);
	 }
	 if(m_allVars){
           h_nJets->at(j)->at(i)->Scale(Norm);
           h_nJets_ttl->at(j)->at(i)->Scale(Norm);
           h_nJets_ttc->at(j)->at(i)->Scale(Norm);
           h_nJets_ttb->at(j)->at(i)->Scale(Norm);
           h_met->at(j)->at(i)->Scale(Norm);
           h_met_ttl->at(j)->at(i)->Scale(Norm);
           h_met_ttc->at(j)->at(i)->Scale(Norm);
           h_met_ttb->at(j)->at(i)->Scale(Norm);
           h_jet1pt->at(j)->at(i)->Scale(Norm);
           h_jet1pt_ttl->at(j)->at(i)->Scale(Norm);
           h_jet1pt_ttc->at(j)->at(i)->Scale(Norm);
           h_jet1pt_ttb->at(j)->at(i)->Scale(Norm);
           h_jet5pt->at(j)->at(i)->Scale(Norm);
           h_jet5pt_ttl->at(j)->at(i)->Scale(Norm);
           h_jet5pt_ttc->at(j)->at(i)->Scale(Norm);
           h_jet5pt_ttb->at(j)->at(i)->Scale(Norm);
           h_jet3pt->at(j)->at(i)->Scale(Norm);
           h_jet3pt_ttl->at(j)->at(i)->Scale(Norm);
           h_jet3pt_ttc->at(j)->at(i)->Scale(Norm);
           h_jet3pt_ttb->at(j)->at(i)->Scale(Norm);
           h_leppt->at(j)->at(i)->Scale(Norm);
           h_leppt_ttl->at(j)->at(i)->Scale(Norm);
           h_leppt_ttc->at(j)->at(i)->Scale(Norm);
           h_leppt_ttb->at(j)->at(i)->Scale(Norm);
           h_lep2pt->at(j)->at(i)->Scale(Norm);
           h_lep2pt_ttl->at(j)->at(i)->Scale(Norm);
           h_lep2pt_ttc->at(j)->at(i)->Scale(Norm);
           h_lep2pt_ttb->at(j)->at(i)->Scale(Norm);
           h_nHiggsjj->at(j)->at(i)->Scale(Norm);
           h_nHiggsjj_ttl->at(j)->at(i)->Scale(Norm);
           h_nHiggsjj_ttc->at(j)->at(i)->Scale(Norm);
           h_nHiggsjj_ttb->at(j)->at(i)->Scale(Norm);
           h_nHiggsbb->at(j)->at(i)->Scale(Norm);
           h_nHiggsbb_ttl->at(j)->at(i)->Scale(Norm);
           h_nHiggsbb_ttc->at(j)->at(i)->Scale(Norm);
           h_nHiggsbb_ttb->at(j)->at(i)->Scale(Norm);
           h_aplaj->at(j)->at(i)->Scale(Norm);
           h_aplaj_ttl->at(j)->at(i)->Scale(Norm);
           h_aplaj_ttc->at(j)->at(i)->Scale(Norm);
           h_aplaj_ttb->at(j)->at(i)->Scale(Norm);
           h_centrality->at(j)->at(i)->Scale(Norm);
           h_centrality_ttl->at(j)->at(i)->Scale(Norm);
           h_centrality_ttc->at(j)->at(i)->Scale(Norm);
           h_centrality_ttb->at(j)->at(i)->Scale(Norm);
           h_mjjmindr->at(j)->at(i)->Scale(Norm);
           h_mjjmindr_ttl->at(j)->at(i)->Scale(Norm);
           h_mjjmindr_ttc->at(j)->at(i)->Scale(Norm);
           h_mjjmindr_ttb->at(j)->at(i)->Scale(Norm);
           h_mbbmin->at(j)->at(i)->Scale(Norm);
           h_mbbmin_ttl->at(j)->at(i)->Scale(Norm);
           h_mbbmin_ttc->at(j)->at(i)->Scale(Norm);
           h_mbbmin_ttb->at(j)->at(i)->Scale(Norm);
           h_mbbmindr->at(j)->at(i)->Scale(Norm);
           h_mbbmindr_ttl->at(j)->at(i)->Scale(Norm);
           h_mbbmindr_ttc->at(j)->at(i)->Scale(Norm);
           h_mbbmindr_ttb->at(j)->at(i)->Scale(Norm);
           h_mbbmaxpt->at(j)->at(i)->Scale(Norm);
           h_mbbmaxpt_ttl->at(j)->at(i)->Scale(Norm);
           h_mbbmaxpt_ttc->at(j)->at(i)->Scale(Norm);
           h_mbbmaxpt_ttb->at(j)->at(i)->Scale(Norm);
           h_mjjmaxpt->at(j)->at(i)->Scale(Norm);
           h_mjjmaxpt_ttl->at(j)->at(i)->Scale(Norm);
           h_mjjmaxpt_ttc->at(j)->at(i)->Scale(Norm);
           h_mjjmaxpt_ttb->at(j)->at(i)->Scale(Norm);
           h_detabbAv->at(j)->at(i)->Scale(Norm);
           h_detabbAv_ttl->at(j)->at(i)->Scale(Norm);
           h_detabbAv_ttc->at(j)->at(i)->Scale(Norm);
           h_detabbAv_ttb->at(j)->at(i)->Scale(Norm);
           h_maxdetajj->at(j)->at(i)->Scale(Norm);
           h_maxdetajj_ttl->at(j)->at(i)->Scale(Norm);
           h_maxdetajj_ttc->at(j)->at(i)->Scale(Norm);
           h_maxdetajj_ttb->at(j)->at(i)->Scale(Norm);
           h_drbbAv->at(j)->at(i)->Scale(Norm);
           h_drbbAv_ttl->at(j)->at(i)->Scale(Norm);
           h_drbbAv_ttc->at(j)->at(i)->Scale(Norm);
           h_drbbAv_ttb->at(j)->at(i)->Scale(Norm);
           h_drbbMaxPt->at(j)->at(i)->Scale(Norm);
           h_drbbMaxPt_ttl->at(j)->at(i)->Scale(Norm);
           h_drbbMaxPt_ttc->at(j)->at(i)->Scale(Norm);
           h_drbbMaxPt_ttb->at(j)->at(i)->Scale(Norm);
           h_drLepbb->at(j)->at(i)->Scale(Norm);
           h_drLepbb_ttl->at(j)->at(i)->Scale(Norm);
           h_drLepbb_ttc->at(j)->at(i)->Scale(Norm);
           h_drLepbb_ttb->at(j)->at(i)->Scale(Norm);
           h_H1->at(j)->at(i)->Scale(Norm);
           h_H1_ttl->at(j)->at(i)->Scale(Norm);
           h_H1_ttc->at(j)->at(i)->Scale(Norm);
           h_H1_ttb->at(j)->at(i)->Scale(Norm);
           h_RecoMbb->at(j)->at(i)->Scale(Norm);
           h_RecoMbb_ttl->at(j)->at(i)->Scale(Norm);
           h_RecoMbb_ttc->at(j)->at(i)->Scale(Norm);
           h_RecoMbb_ttb->at(j)->at(i)->Scale(Norm);
           h_RecoPtH->at(j)->at(i)->Scale(Norm);
           h_RecoPtH_ttl->at(j)->at(i)->Scale(Norm);
           h_RecoPtH_ttc->at(j)->at(i)->Scale(Norm);
           h_RecoPtH_ttb->at(j)->at(i)->Scale(Norm);
           h_RecoBDT->at(j)->at(i)->Scale(Norm);
           h_RecoBDT_ttl->at(j)->at(i)->Scale(Norm);
           h_RecoBDT_ttc->at(j)->at(i)->Scale(Norm);
           h_RecoBDT_ttb->at(j)->at(i)->Scale(Norm);
           h_RecoBDTnoH->at(j)->at(i)->Scale(Norm);
           h_RecoBDTnoH_ttl->at(j)->at(i)->Scale(Norm);
           h_RecoBDTnoH_ttc->at(j)->at(i)->Scale(Norm);
           h_RecoBDTnoH_ttb->at(j)->at(i)->Scale(Norm);
           h_RecoMHb->at(j)->at(i)->Scale(Norm);
           h_RecoMHb_ttl->at(j)->at(i)->Scale(Norm);
           h_RecoMHb_ttc->at(j)->at(i)->Scale(Norm);
           h_RecoMHb_ttb->at(j)->at(i)->Scale(Norm);
           h_RecoDRbb->at(j)->at(i)->Scale(Norm);
           h_RecoDRbb_ttl->at(j)->at(i)->Scale(Norm);
           h_RecoDRbb_ttc->at(j)->at(i)->Scale(Norm);
           h_RecoDRbb_ttb->at(j)->at(i)->Scale(Norm);
           h_RecoDRHtt->at(j)->at(i)->Scale(Norm);
           h_RecoDRHtt_ttl->at(j)->at(i)->Scale(Norm);
           h_RecoDRHtt_ttc->at(j)->at(i)->Scale(Norm);
           h_RecoDRHtt_ttb->at(j)->at(i)->Scale(Norm);
           h_RecoDRHt->at(j)->at(i)->Scale(Norm);
           h_RecoDRHt_ttl->at(j)->at(i)->Scale(Norm);
           h_RecoDRHt_ttc->at(j)->at(i)->Scale(Norm);
           h_RecoDRHt_ttb->at(j)->at(i)->Scale(Norm);
           h_RecoDRHb->at(j)->at(i)->Scale(Norm);
           h_RecoDRHb_ttl->at(j)->at(i)->Scale(Norm);
           h_RecoDRHb_ttc->at(j)->at(i)->Scale(Norm);
           h_RecoDRHb_ttb->at(j)->at(i)->Scale(Norm);
           h_RecoMinDRHb->at(j)->at(i)->Scale(Norm);
           h_RecoMinDRHb_ttl->at(j)->at(i)->Scale(Norm);
           h_RecoMinDRHb_ttc->at(j)->at(i)->Scale(Norm);
           h_RecoMinDRHb_ttb->at(j)->at(i)->Scale(Norm);
           h_RecoMinDRHl->at(j)->at(i)->Scale(Norm);
           h_RecoMinDRHl_ttl->at(j)->at(i)->Scale(Norm);
           h_RecoMinDRHl_ttc->at(j)->at(i)->Scale(Norm);
           h_RecoMinDRHl_ttb->at(j)->at(i)->Scale(Norm);
	 }
           
         h_BDTincl->at(j)->at(i)->Write();
         if(m_channel == SL || m_allVars) h_HT->at(j)->at(i)->Write();
         if(m_channel == DL || m_allVars) h_HTall->at(j)->at(i)->Write();
	 if(m_channel == SL) h_LHD->at(j)->at(i)->Write();
	 if(doFlav){
	   h_BDTincl_ttl->at(j)->at(i)->Write();
	   h_BDTincl_ttc->at(j)->at(i)->Write();
	   h_BDTincl_ttb->at(j)->at(i)->Write();
	   if(m_channel == SL || m_allVars) h_HT_ttl->at(j)->at(i)->Write();
	   if(m_channel == SL || m_allVars) h_HT_ttc->at(j)->at(i)->Write();
	   if(m_channel == SL || m_allVars) h_HT_ttb->at(j)->at(i)->Write();
	   if(m_channel == DL || m_allVars) h_HTall_ttl->at(j)->at(i)->Write();
	   if(m_channel == DL || m_allVars) h_HTall_ttc->at(j)->at(i)->Write();
	   if(m_channel == DL || m_allVars) h_HTall_ttb->at(j)->at(i)->Write();
	   if(m_channel == SL) h_LHD_ttl->at(j)->at(i)->Write();
	   if(m_channel == SL) h_LHD_ttc->at(j)->at(i)->Write();
	   if(m_channel == SL) h_LHD_ttb->at(j)->at(i)->Write();
	 }
         if(m_allVars){
           h_nJets->at(j)->at(i)->Write();
           h_met->at(j)->at(i)->Write();
           h_jet1pt->at(j)->at(i)->Write();
           if(m_channel == SL) h_jet5pt->at(j)->at(i)->Write();
           h_jet3pt->at(j)->at(i)->Write();
           h_leppt->at(j)->at(i)->Write();
           if(m_channel == DL) h_lep2pt->at(j)->at(i)->Write();
           h_nHiggsjj->at(j)->at(i)->Write();
           h_nHiggsbb->at(j)->at(i)->Write();
           h_aplaj->at(j)->at(i)->Write();
           h_centrality->at(j)->at(i)->Write();
           h_mjjmindr->at(j)->at(i)->Write();
           h_mbbmin->at(j)->at(i)->Write();
           h_mbbmindr->at(j)->at(i)->Write();
           h_mbbmaxpt->at(j)->at(i)->Write();
           h_mjjmaxpt->at(j)->at(i)->Write();
           h_detabbAv->at(j)->at(i)->Write();
           h_maxdetajj->at(j)->at(i)->Write();
           h_drbbAv->at(j)->at(i)->Write();
           h_drbbMaxPt->at(j)->at(i)->Write();
           h_drLepbb->at(j)->at(i)->Write();
           h_H1->at(j)->at(i)->Write();
           h_RecoMbb->at(j)->at(i)->Write();
	   h_RecoBDT->at(j)->at(i)->Write();
           h_RecoDRbb->at(j)->at(i)->Write();          
           if(m_channel == SL) h_RecoMHb->at(j)->at(i)->Write();
	   if(m_channel == SL) h_RecoPtH->at(j)->at(i)->Write();
           if(m_channel == SL) h_RecoDRHtt->at(j)->at(i)->Write();
           if(m_channel == SL) h_RecoDRHt->at(j)->at(i)->Write();
           if(m_channel == SL) h_RecoDRHb->at(j)->at(i)->Write();
           if(m_channel == DL) h_RecoMinDRHb->at(j)->at(i)->Write();
           if(m_channel == DL) h_RecoMinDRHl->at(j)->at(i)->Write();
           if(m_channel == DL) h_RecoBDTnoH->at(j)->at(i)->Write();
           if(doFlav){
             h_nJets_ttl->at(j)->at(i)->Write();
             h_nJets_ttc->at(j)->at(i)->Write();
             h_nJets_ttb->at(j)->at(i)->Write();
             h_met_ttl->at(j)->at(i)->Write();
             h_met_ttc->at(j)->at(i)->Write();
             h_met_ttb->at(j)->at(i)->Write();
             h_leppt_ttl->at(j)->at(i)->Write();
             h_leppt_ttc->at(j)->at(i)->Write();
             h_leppt_ttb->at(j)->at(i)->Write();
	     if(m_channel == DL) h_lep2pt_ttl->at(j)->at(i)->Write();
             if(m_channel == DL) h_lep2pt_ttc->at(j)->at(i)->Write();
             if(m_channel == DL) h_lep2pt_ttb->at(j)->at(i)->Write();
             h_jet1pt_ttl->at(j)->at(i)->Write();
             h_jet1pt_ttc->at(j)->at(i)->Write();
             h_jet1pt_ttb->at(j)->at(i)->Write();	 
             if(m_channel == SL) h_jet5pt_ttl->at(j)->at(i)->Write();
             if(m_channel == SL) h_jet5pt_ttc->at(j)->at(i)->Write();
             if(m_channel == SL) h_jet5pt_ttb->at(j)->at(i)->Write();
             h_jet3pt_ttl->at(j)->at(i)->Write();
             h_jet3pt_ttc->at(j)->at(i)->Write();
             h_jet3pt_ttb->at(j)->at(i)->Write();
             h_nHiggsjj_ttl->at(j)->at(i)->Write();
             h_nHiggsjj_ttc->at(j)->at(i)->Write();
             h_nHiggsjj_ttb->at(j)->at(i)->Write();
             h_nHiggsbb_ttl->at(j)->at(i)->Write();
             h_nHiggsbb_ttc->at(j)->at(i)->Write();
             h_nHiggsbb_ttb->at(j)->at(i)->Write();
             h_aplaj_ttl->at(j)->at(i)->Write();
             h_aplaj_ttc->at(j)->at(i)->Write();
             h_aplaj_ttb->at(j)->at(i)->Write();
             h_centrality_ttl->at(j)->at(i)->Write();
             h_centrality_ttc->at(j)->at(i)->Write();
             h_centrality_ttb->at(j)->at(i)->Write();
             h_mjjmindr_ttl->at(j)->at(i)->Write();
             h_mjjmindr_ttc->at(j)->at(i)->Write();
             h_mjjmindr_ttb->at(j)->at(i)->Write();
             h_mbbmin_ttl->at(j)->at(i)->Write();
             h_mbbmin_ttc->at(j)->at(i)->Write();
             h_mbbmin_ttb->at(j)->at(i)->Write();
             h_mbbmindr_ttl->at(j)->at(i)->Write();
             h_mbbmindr_ttc->at(j)->at(i)->Write();
             h_mbbmindr_ttb->at(j)->at(i)->Write();
             h_mbbmaxpt_ttl->at(j)->at(i)->Write();
             h_mbbmaxpt_ttc->at(j)->at(i)->Write();
             h_mbbmaxpt_ttb->at(j)->at(i)->Write();
             h_mjjmaxpt_ttl->at(j)->at(i)->Write();
             h_mjjmaxpt_ttc->at(j)->at(i)->Write();
             h_mjjmaxpt_ttb->at(j)->at(i)->Write();
             h_detabbAv_ttl->at(j)->at(i)->Write();
             h_detabbAv_ttc->at(j)->at(i)->Write();
             h_detabbAv_ttb->at(j)->at(i)->Write();
             h_maxdetajj_ttl->at(j)->at(i)->Write();
             h_maxdetajj_ttc->at(j)->at(i)->Write();
             h_maxdetajj_ttb->at(j)->at(i)->Write();
             h_drbbAv_ttl->at(j)->at(i)->Write();
             h_drbbAv_ttc->at(j)->at(i)->Write();
             h_drbbAv_ttb->at(j)->at(i)->Write();
             h_drbbMaxPt_ttl->at(j)->at(i)->Write();
             h_drbbMaxPt_ttc->at(j)->at(i)->Write();
             h_drbbMaxPt_ttb->at(j)->at(i)->Write();
             h_drLepbb_ttl->at(j)->at(i)->Write();
             h_drLepbb_ttc->at(j)->at(i)->Write();
             h_drLepbb_ttb->at(j)->at(i)->Write();
             h_H1_ttl->at(j)->at(i)->Write();
             h_H1_ttc->at(j)->at(i)->Write();
             h_H1_ttb->at(j)->at(i)->Write();
             h_RecoMbb_ttl->at(j)->at(i)->Write();
             h_RecoMbb_ttc->at(j)->at(i)->Write();
             h_RecoMbb_ttb->at(j)->at(i)->Write();
             h_RecoBDT_ttl->at(j)->at(i)->Write();
             h_RecoBDT_ttc->at(j)->at(i)->Write(); 
             h_RecoBDT_ttb->at(j)->at(i)->Write();
             h_RecoDRbb_ttl->at(j)->at(i)->Write();
             h_RecoDRbb_ttc->at(j)->at(i)->Write();
             h_RecoDRbb_ttb->at(j)->at(i)->Write();
             h_RecoDRHtt_ttl->at(j)->at(i)->Write();
             h_RecoDRHtt_ttc->at(j)->at(i)->Write();
             h_RecoDRHtt_ttb->at(j)->at(i)->Write(); 
             if(m_channel == SL) h_RecoPtH_ttl->at(j)->at(i)->Write();
             if(m_channel == SL) h_RecoPtH_ttc->at(j)->at(i)->Write();
             if(m_channel == SL) h_RecoPtH_ttb->at(j)->at(i)->Write();
             if(m_channel == SL) h_RecoMHb_ttl->at(j)->at(i)->Write();
             if(m_channel == SL) h_RecoMHb_ttc->at(j)->at(i)->Write();
             if(m_channel == SL) h_RecoMHb_ttb->at(j)->at(i)->Write();
             if(m_channel == SL) h_RecoDRHt_ttl->at(j)->at(i)->Write();
             if(m_channel == SL) h_RecoDRHt_ttc->at(j)->at(i)->Write();
             if(m_channel == SL) h_RecoDRHt_ttb->at(j)->at(i)->Write();
             if(m_channel == SL) h_RecoDRHb_ttl->at(j)->at(i)->Write();
             if(m_channel == SL) h_RecoDRHb_ttc->at(j)->at(i)->Write();
             if(m_channel == SL) h_RecoDRHb_ttb->at(j)->at(i)->Write();
             if(m_channel == DL) h_RecoMinDRHb_ttl->at(j)->at(i)->Write();
             if(m_channel == DL) h_RecoMinDRHb_ttc->at(j)->at(i)->Write();
             if(m_channel == DL) h_RecoMinDRHb_ttb->at(j)->at(i)->Write();
             if(m_channel == DL) h_RecoMinDRHl_ttl->at(j)->at(i)->Write();
             if(m_channel == DL) h_RecoMinDRHl_ttc->at(j)->at(i)->Write();
             if(m_channel == DL) h_RecoMinDRHl_ttb->at(j)->at(i)->Write();
             if(m_channel == DL) h_RecoBDTnoH_ttl->at(j)->at(i)->Write();
             if(m_channel == DL) h_RecoBDTnoH_ttc->at(j)->at(i)->Write();
             if(m_channel == DL) h_RecoBDTnoH_ttb->at(j)->at(i)->Write();
	   }	     
         }	 
       }
     }

   }

   //fnew->Close();   

}

vector<TH1F*>* DDbkg::GetHistVec2(TString name, int nBins, float low, float high, TString sys){

  vector<TH1F*>* vec = new vector<TH1F*>();

  if(m_channel == SL){
    TH1F* h_CR_6j = new TH1F("h_"+name+"_"+regNamesSL[CR_6j]+"_"+sys ,"",nBins,low,high);
    TH1F* h_SRA_6j = new TH1F("h_"+name+"_"+regNamesSL[SRA_6j]+"_"+sys,"",nBins,low,high);
    TH1F* h_SR0_6j = new TH1F("h_"+name+"_"+regNamesSL[SR0_6j]+"_"+sys,"",nBins,low,high);
    TH1F* h_SR1_6j = new TH1F("h_"+name+"_"+regNamesSL[SR1_6j]+"_"+sys,"",nBins,low,high);
    TH1F* h_SR2_6j = new TH1F("h_"+name+"_"+regNamesSL[SR2_6j]+"_"+sys,"",nBins,low,high);
    TH1F* h_CR_6j_lopt = new TH1F("h_"+name+"_"+regNamesSL[CR_6j_lopt]+"_"+sys ,"",nBins,low,high);
    TH1F* h_SRA_6j_lopt = new TH1F("h_"+name+"_"+regNamesSL[SRA_6j_lopt]+"_"+sys,"",nBins,low,high);
    TH1F* h_CR_6j_hipt = new TH1F("h_"+name+"_"+regNamesSL[CR_6j_hipt]+"_"+sys ,"",nBins,low,high);
    TH1F* h_SRA_6j_hipt = new TH1F("h_"+name+"_"+regNamesSL[SRA_6j_hipt]+"_"+sys,"",nBins,low,high);
    TH1F* h_CR_6j_lolhd = new TH1F("h_"+name+"_"+regNamesSL[CR_6j_lolhd]+"_"+sys,"",nBins,low,high);    
    TH1F* h_SR0_6j_lolhd = new TH1F("h_"+name+"_"+regNamesSL[SR0_6j_lolhd]+"_"+sys,"",nBins,low,high);    

    TH1F* h_CR_5j = new TH1F("h_"+name+"_"+regNamesSL[CR_5j]+"_"+sys ,"",nBins,low,high);
    TH1F* h_SRA_5j = new TH1F("h_"+name+"_"+regNamesSL[SRA_5j]+"_"+sys,"",nBins,low,high);
    TH1F* h_SR0_5j = new TH1F("h_"+name+"_"+regNamesSL[SR0_5j]+"_"+sys,"",nBins,low,high);
    TH1F* h_SR1_5j = new TH1F("h_"+name+"_"+regNamesSL[SR1_5j]+"_"+sys,"",nBins,low,high);
    TH1F* h_SR2_5j = new TH1F("h_"+name+"_"+regNamesSL[SR2_5j]+"_"+sys,"",nBins,low,high);
    TH1F* h_CR_5j_lolhd = new TH1F("h_"+name+"_"+regNamesSL[CR_5j_lolhd]+"_"+sys,"",nBins,low,high);
    TH1F* h_SR0_5j_lolhd = new TH1F("h_"+name+"_"+regNamesSL[SR0_5j_lolhd]+"_"+sys,"",nBins,low,high);
    
    TH1F* h = new TH1F("","",1,0,1);
    vec = new vector<TH1F*>( nRegsSL, h );
    
    if(whichRegs->at( CR_6j )) vec->at( CR_6j ) = h_CR_6j;
    if(whichRegs->at( SRA_6j )) vec->at( SRA_6j ) = h_SRA_6j;
    if(whichRegs->at( SR0_6j )) vec->at( SR0_6j ) = h_SR0_6j;
    if(whichRegs->at( SR1_6j )) vec->at( SR1_6j ) = h_SR1_6j;
    if(whichRegs->at( SR2_6j )) vec->at( SR2_6j ) = h_SR2_6j;
    if(whichRegs->at( CR_6j_lopt )) vec->at( CR_6j_lopt ) = h_CR_6j_lopt;
    if(whichRegs->at( SRA_6j_lopt )) vec->at( SRA_6j_lopt ) = h_SRA_6j_lopt;
    if(whichRegs->at( CR_6j_hipt )) vec->at( CR_6j_hipt ) = h_CR_6j_hipt;
    if(whichRegs->at( SRA_6j_hipt )) vec->at( SRA_6j_hipt ) = h_SRA_6j_hipt;
    if(whichRegs->at( CR_6j_lolhd )) vec->at( CR_6j_lolhd ) = h_CR_6j_lolhd;
    if(whichRegs->at( SR0_6j_lolhd )) vec->at( SR0_6j_lolhd ) = h_SR0_6j_lolhd;
    if(whichRegs->at( CR_5j )) vec->at( CR_5j ) = h_CR_5j;
    if(whichRegs->at( SRA_5j )) vec->at( SRA_5j ) = h_SRA_5j;
    if(whichRegs->at( SR0_5j )) vec->at( SR0_5j ) = h_SR0_5j;
    if(whichRegs->at( SR1_5j )) vec->at( SR1_5j ) = h_SR1_5j;
    if(whichRegs->at( SR2_5j )) vec->at( SR2_5j ) = h_SR2_5j;
    if(whichRegs->at( CR_5j_lolhd )) vec->at( CR_5j_lolhd ) = h_CR_5j_lolhd;
    if(whichRegs->at( SR0_5j_lolhd )) vec->at( SR0_5j_lolhd ) = h_SR0_5j_lolhd;
    
    return vec;
  }

  if(m_channel == DL){
    TH1F* h_all_4j = new TH1F("h_"+name+"_"+regNamesDL[all_4j]+"_"+sys,"",nBins,low,high);
    TH1F* h_CR_4j = new TH1F("h_"+name+"_"+regNamesDL[CR_4j]+"_"+sys ,"",nBins,low,high);
    TH1F* h_SRA_4j = new TH1F("h_"+name+"_"+regNamesDL[SRA_4j]+"_"+sys,"",nBins,low,high);
    TH1F* h_SR0_4j = new TH1F("h_"+name+"_"+regNamesDL[SR0_4j]+"_"+sys,"",nBins,low,high);
    TH1F* h_SR1_4j = new TH1F("h_"+name+"_"+regNamesDL[SR1_4j]+"_"+sys,"",nBins,low,high);
    TH1F* h_SR2_4j = new TH1F("h_"+name+"_"+regNamesDL[SR2_4j]+"_"+sys,"",nBins,low,high);
    TH1F* h_CR_4j_lopt = new TH1F("h_"+name+"_"+regNamesDL[CR_4j_lopt]+"_"+sys ,"",nBins,low,high);
    TH1F* h_SRA_4j_lopt = new TH1F("h_"+name+"_"+regNamesDL[SRA_4j_lopt]+"_"+sys,"",nBins,low,high);
    TH1F* h_CR_4j_hipt = new TH1F("h_"+name+"_"+regNamesDL[CR_4j_hipt]+"_"+sys ,"",nBins,low,high);
    TH1F* h_SRA_4j_hipt = new TH1F("h_"+name+"_"+regNamesDL[SRA_4j_hipt]+"_"+sys,"",nBins,low,high);
    TH1F* h_CR_4j_lobdt = new TH1F("h_"+name+"_"+regNamesDL[CR_4j_lobdt]+"_"+sys ,"",nBins,low,high);
    TH1F* h_SR0_4j_lobdt = new TH1F("h_"+name+"_"+regNamesDL[SR0_4j_lobdt]+"_"+sys,"",nBins,low,high);
    TH1F* h_SR1_4j_lobdt = new TH1F("h_"+name+"_"+regNamesDL[SR1_4j_lobdt]+"_"+sys,"",nBins,low,high);
    
    TH1F* h_all_3j = new TH1F("h_"+name+"_"+regNamesDL[all_3j]+"_"+sys,"",nBins,low,high);
    TH1F* h_CR_3j = new TH1F("h_"+name+"_"+regNamesDL[CR_3j]+"_"+sys ,"",nBins,low,high);
    TH1F* h_SR_3j = new TH1F("h_"+name+"_"+regNamesDL[SR_3j]+"_"+sys,"",nBins,low,high);
    
    
    TH1F* h = new TH1F("","",1,0,1);
    vec = new vector<TH1F*>( nRegsDL, h );
    
    if(whichRegs->at( all_4j )) vec->at( all_4j ) = h_all_4j;
    if(whichRegs->at( CR_4j )) vec->at( CR_4j ) = h_CR_4j;
    if(whichRegs->at( SRA_4j )) vec->at( SRA_4j ) = h_SRA_4j;
    if(whichRegs->at( SR0_4j )) vec->at( SR0_4j ) = h_SR0_4j;
    if(whichRegs->at( SR1_4j )) vec->at( SR1_4j ) = h_SR1_4j;
    if(whichRegs->at( SR2_4j )) vec->at( SR2_4j ) = h_SR2_4j;
    if(whichRegs->at( CR_4j_lopt )) vec->at( CR_4j_lopt ) = h_CR_4j_lopt;
    if(whichRegs->at( SRA_4j_lopt )) vec->at( SRA_4j_lopt ) = h_SRA_4j_lopt;
    if(whichRegs->at( CR_4j_hipt )) vec->at( CR_4j_hipt ) = h_CR_4j_hipt;
    if(whichRegs->at( SRA_4j_hipt )) vec->at( SRA_4j_hipt ) = h_SRA_4j_hipt;
    if(whichRegs->at( CR_4j_lobdt )) vec->at( CR_4j_lobdt ) = h_CR_4j_lobdt;
    if(whichRegs->at( SR0_4j_lobdt )) vec->at( SR0_4j_lobdt ) = h_SR0_4j_lobdt;
    if(whichRegs->at( SR1_4j_lobdt )) vec->at( SR1_4j_lobdt ) = h_SR1_4j_lobdt;
    if(whichRegs->at( all_3j )) vec->at( all_3j ) = h_all_3j;
    if(whichRegs->at( CR_3j )) vec->at( CR_3j ) = h_CR_3j;
    if(whichRegs->at( SR_3j )) vec->at( SR_3j ) = h_SR_3j;
    
    return vec;
  }

  return vec;

}


vector<vector<TH1F*>*>* DDbkg::GetHistVec(TString name, int nBins, float low, float high){

  
  TH1F* h = new TH1F("","",1,0,1);
  vector<TH1F*>* vec = new vector<TH1F*>();
  if(m_channel == SL) vec = new vector<TH1F*>( nRegsSL, h );
  if(m_channel == DL) vec = new vector<TH1F*>( nRegsDL, h );
 
  vector<vector<TH1F*>*>* vec2 = new vector<vector<TH1F*>*>( nSysts, vec );

  TString  nomStr = fChain->GetName();
  if( nomStr.Contains("nominal") ) nomStr = "";

  vec2->at( Nominal ) = GetHistVec2(name, nBins, low, high, nomStr);
  if(m_fullSysts && m_doSysts){
    vec2->at( BTAG0_UP ) = GetHistVec2(name, nBins, low, high, "BTAG0_UP");
    vec2->at( BTAG0_DOWN ) = GetHistVec2(name, nBins, low, high, "BTAG0_DOWN");
    vec2->at( BTAG1_UP ) = GetHistVec2(name, nBins, low, high, "BTAG1_UP");
    vec2->at( BTAG1_DOWN ) = GetHistVec2(name, nBins, low, high, "BTAG1_DOWN");
    vec2->at( BTAG2_UP ) = GetHistVec2(name, nBins, low, high, "BTAG2_UP");
    vec2->at( BTAG2_DOWN ) = GetHistVec2(name, nBins, low, high, "BTAG2_DOWN");
    vec2->at( BTAG3_UP ) = GetHistVec2(name, nBins, low, high, "BTAG3_UP");
    vec2->at( BTAG3_DOWN ) = GetHistVec2(name, nBins, low, high, "BTAG3_DOWN");
    vec2->at( BTAG4_UP ) = GetHistVec2(name, nBins, low, high, "BTAG4_UP");
    vec2->at( BTAG4_DOWN ) = GetHistVec2(name, nBins, low, high, "BTAG4_DOWN");
    vec2->at( BTAG5_UP ) = GetHistVec2(name, nBins, low, high, "BTAG5_UP");
    vec2->at( BTAG5_DOWN ) = GetHistVec2(name, nBins, low, high, "BTAG5_DOWN");
    vec2->at( BTAG6_UP ) = GetHistVec2(name, nBins, low, high, "BTAG6_UP");
    vec2->at( BTAG6_DOWN ) = GetHistVec2(name, nBins, low, high, "BTAG6_DOWN");
    vec2->at( BTAG7_UP ) = GetHistVec2(name, nBins, low, high, "BTAG7_UP");
    vec2->at( BTAG7_DOWN ) = GetHistVec2(name, nBins, low, high, "BTAG7_DOWN");
    vec2->at( BTAG8_UP ) = GetHistVec2(name, nBins, low, high, "BTAG8_UP");
    vec2->at( BTAG8_DOWN ) = GetHistVec2(name, nBins, low, high, "BTAG8_DOWN");
    vec2->at( BTAG9_UP ) = GetHistVec2(name, nBins, low, high, "BTAG9_UP");
    vec2->at( BTAG9_DOWN ) = GetHistVec2(name, nBins, low, high, "BTAG9_DOWN");
    vec2->at( BTAG10_UP ) = GetHistVec2(name, nBins, low, high, "BTAG10_UP");
    vec2->at( BTAG10_DOWN ) = GetHistVec2(name, nBins, low, high, "BTAG10_DOWN");
    vec2->at( BTAG11_UP ) = GetHistVec2(name, nBins, low, high, "BTAG11_UP");
    vec2->at( BTAG11_DOWN ) = GetHistVec2(name, nBins, low, high, "BTAG11_DOWN");
    vec2->at( BTAG12_UP ) = GetHistVec2(name, nBins, low, high, "BTAG12_UP");
    vec2->at( BTAG12_DOWN ) = GetHistVec2(name, nBins, low, high, "BTAG12_DOWN");
    vec2->at( BTAG13_UP ) = GetHistVec2(name, nBins, low, high, "BTAG13_UP");
    vec2->at( BTAG13_DOWN ) = GetHistVec2(name, nBins, low, high, "BTAG13_DOWN");
    vec2->at( BTAG14_UP ) = GetHistVec2(name, nBins, low, high, "BTAG14_UP");
    vec2->at( BTAG14_DOWN ) = GetHistVec2(name, nBins, low, high, "BTAG14_DOWN");
    vec2->at( BTAG15_UP ) = GetHistVec2(name, nBins, low, high, "BTAG15_UP");
    vec2->at( BTAG15_DOWN ) = GetHistVec2(name, nBins, low, high, "BTAG15_DOWN");
    vec2->at( BTAG16_UP ) = GetHistVec2(name, nBins, low, high, "BTAG16_UP");
    vec2->at( BTAG16_DOWN ) = GetHistVec2(name, nBins, low, high, "BTAG16_DOWN");
    vec2->at( BTAG17_UP ) = GetHistVec2(name, nBins, low, high, "BTAG17_UP");
    vec2->at( BTAG17_DOWN ) = GetHistVec2(name, nBins, low, high, "BTAG17_DOWN");
    vec2->at( BTAG18_UP ) = GetHistVec2(name, nBins, low, high, "BTAG18_UP");
    vec2->at( BTAG18_DOWN ) = GetHistVec2(name, nBins, low, high, "BTAG18_DOWN");
    vec2->at( BTAG19_UP ) = GetHistVec2(name, nBins, low, high, "BTAG19_UP");
    vec2->at( BTAG19_DOWN ) = GetHistVec2(name, nBins, low, high, "BTAG19_DOWN");
    vec2->at( BTAG20_UP ) = GetHistVec2(name, nBins, low, high, "BTAG20_UP");
    vec2->at( BTAG20_DOWN ) = GetHistVec2(name, nBins, low, high, "BTAG20_DOWN");
    vec2->at( BTAG21_UP ) = GetHistVec2(name, nBins, low, high, "BTAG21_UP");
    vec2->at( BTAG21_DOWN ) = GetHistVec2(name, nBins, low, high, "BTAG21_DOWN");
    vec2->at( BTAG22_UP ) = GetHistVec2(name, nBins, low, high, "BTAG22_UP");
    vec2->at( BTAG22_DOWN ) = GetHistVec2(name, nBins, low, high, "BTAG22_DOWN");
    vec2->at( BTAG23_UP ) = GetHistVec2(name, nBins, low, high, "BTAG23_UP");
    vec2->at( BTAG23_DOWN ) = GetHistVec2(name, nBins, low, high, "BTAG23_DOWN");
    vec2->at( BTAG24_UP ) = GetHistVec2(name, nBins, low, high, "BTAG24_UP");
    vec2->at( BTAG24_DOWN ) = GetHistVec2(name, nBins, low, high, "BTAG24_DOWN");
    vec2->at( BTAG25_UP ) = GetHistVec2(name, nBins, low, high, "BTAG25_UP");
    vec2->at( BTAG25_DOWN ) = GetHistVec2(name, nBins, low, high, "BTAG25_DOWN");
    vec2->at( BTAG26_UP ) = GetHistVec2(name, nBins, low, high, "BTAG26_UP");
    vec2->at( BTAG26_DOWN ) = GetHistVec2(name, nBins, low, high, "BTAG26_DOWN");
    vec2->at( BTAG27_UP ) = GetHistVec2(name, nBins, low, high, "BTAG27_UP");
    vec2->at( BTAG27_DOWN ) = GetHistVec2(name, nBins, low, high, "BTAG27_DOWN");
    vec2->at( BTAG28_UP ) = GetHistVec2(name, nBins, low, high, "BTAG28_UP");
    vec2->at( BTAG28_DOWN ) = GetHistVec2(name, nBins, low, high, "BTAG28_DOWN");
    vec2->at( BTAG29_UP ) = GetHistVec2(name, nBins, low, high, "BTAG29_UP");
    vec2->at( BTAG29_DOWN ) = GetHistVec2(name, nBins, low, high, "BTAG29_DOWN");
    vec2->at( BTAG30_UP ) = GetHistVec2(name, nBins, low, high, "BTAG30_UP");
    vec2->at( BTAG30_DOWN ) = GetHistVec2(name, nBins, low, high, "BTAG30_DOWN");
    vec2->at( BTAG31_UP ) = GetHistVec2(name, nBins, low, high, "BTAG31_UP");
    vec2->at( BTAG31_DOWN ) = GetHistVec2(name, nBins, low, high, "BTAG31_DOWN");
    vec2->at( BTAG32_UP ) = GetHistVec2(name, nBins, low, high, "BTAG32_UP");
    vec2->at( BTAG32_DOWN ) = GetHistVec2(name, nBins, low, high, "BTAG32_DOWN");
    vec2->at( BTAG33_UP ) = GetHistVec2(name, nBins, low, high, "BTAG33_UP");
    vec2->at( BTAG33_DOWN ) = GetHistVec2(name, nBins, low, high, "BTAG33_DOWN");
    vec2->at( BTAG34_UP ) = GetHistVec2(name, nBins, low, high, "BTAG34_UP");
    vec2->at( BTAG34_DOWN ) = GetHistVec2(name, nBins, low, high, "BTAG34_DOWN");
    vec2->at( BTAG35_UP ) = GetHistVec2(name, nBins, low, high, "BTAG35_UP");
    vec2->at( BTAG35_DOWN ) = GetHistVec2(name, nBins, low, high, "BTAG35_DOWN");
    vec2->at( BTAG36_UP ) = GetHistVec2(name, nBins, low, high, "BTAG36_UP");
    vec2->at( BTAG36_DOWN ) = GetHistVec2(name, nBins, low, high, "BTAG36_DOWN");
    vec2->at( BTAG37_UP ) = GetHistVec2(name, nBins, low, high, "BTAG37_UP");
    vec2->at( BTAG37_DOWN ) = GetHistVec2(name, nBins, low, high, "BTAG37_DOWN");
    vec2->at( BTAG38_UP ) = GetHistVec2(name, nBins, low, high, "BTAG38_UP");
    vec2->at( BTAG38_DOWN ) = GetHistVec2(name, nBins, low, high, "BTAG38_DOWN");
    vec2->at( BTAG39_UP ) = GetHistVec2(name, nBins, low, high, "BTAG39_UP");
    vec2->at( BTAG39_DOWN ) = GetHistVec2(name, nBins, low, high, "BTAG39_DOWN");
    vec2->at( BTAG40_UP ) = GetHistVec2(name, nBins, low, high, "BTAG40_UP");
    vec2->at( BTAG40_DOWN ) = GetHistVec2(name, nBins, low, high, "BTAG40_DOWN");
    vec2->at( BTAG41_UP ) = GetHistVec2(name, nBins, low, high, "BTAG41_UP");
    vec2->at( BTAG41_DOWN ) = GetHistVec2(name, nBins, low, high, "BTAG41_DOWN");
    vec2->at( BTAG42_UP ) = GetHistVec2(name, nBins, low, high, "BTAG42_UP");
    vec2->at( BTAG42_DOWN ) = GetHistVec2(name, nBins, low, high, "BTAG42_DOWN");
    vec2->at( BTAG43_UP ) = GetHistVec2(name, nBins, low, high, "BTAG43_UP");
    vec2->at( BTAG43_DOWN ) = GetHistVec2(name, nBins, low, high, "BTAG43_DOWN");
    vec2->at( BTAG44_UP ) = GetHistVec2(name, nBins, low, high, "BTAG44_UP");
    vec2->at( BTAG44_DOWN ) = GetHistVec2(name, nBins, low, high, "BTAG44_DOWN");
    vec2->at( CTAG0_UP ) = GetHistVec2(name, nBins, low, high, "CTAG0_UP");
    vec2->at( CTAG0_DOWN ) = GetHistVec2(name, nBins, low, high, "CTAG0_DOWN");
    vec2->at( CTAG1_UP ) = GetHistVec2(name, nBins, low, high, "CTAG1_UP");
    vec2->at( CTAG1_DOWN ) = GetHistVec2(name, nBins, low, high, "CTAG1_DOWN");
    vec2->at( CTAG2_UP ) = GetHistVec2(name, nBins, low, high, "CTAG2_UP");
    vec2->at( CTAG2_DOWN ) = GetHistVec2(name, nBins, low, high, "CTAG2_DOWN");
    vec2->at( CTAG3_UP ) = GetHistVec2(name, nBins, low, high, "CTAG3_UP");
    vec2->at( CTAG3_DOWN ) = GetHistVec2(name, nBins, low, high, "CTAG3_DOWN");
    vec2->at( CTAG4_UP ) = GetHistVec2(name, nBins, low, high, "CTAG4_UP");
    vec2->at( CTAG4_DOWN ) = GetHistVec2(name, nBins, low, high, "CTAG4_DOWN");
    vec2->at( CTAG5_UP ) = GetHistVec2(name, nBins, low, high, "CTAG5_UP");
    vec2->at( CTAG5_DOWN ) = GetHistVec2(name, nBins, low, high, "CTAG5_DOWN");
    vec2->at( CTAG6_UP ) = GetHistVec2(name, nBins, low, high, "CTAG6_UP");
    vec2->at( CTAG6_DOWN ) = GetHistVec2(name, nBins, low, high, "CTAG6_DOWN");
    vec2->at( CTAG7_UP ) = GetHistVec2(name, nBins, low, high, "CTAG7_UP");
    vec2->at( CTAG7_DOWN ) = GetHistVec2(name, nBins, low, high, "CTAG7_DOWN");
    vec2->at( CTAG8_UP ) = GetHistVec2(name, nBins, low, high, "CTAG8_UP");
    vec2->at( CTAG8_DOWN ) = GetHistVec2(name, nBins, low, high, "CTAG8_DOWN");
    vec2->at( CTAG9_UP ) = GetHistVec2(name, nBins, low, high, "CTAG9_UP");
    vec2->at( CTAG9_DOWN ) = GetHistVec2(name, nBins, low, high, "CTAG9_DOWN");
    vec2->at( CTAG10_UP ) = GetHistVec2(name, nBins, low, high, "CTAG10_UP");
    vec2->at( CTAG10_DOWN ) = GetHistVec2(name, nBins, low, high, "CTAG10_DOWN");
    vec2->at( CTAG11_UP ) = GetHistVec2(name, nBins, low, high, "CTAG11_UP");
    vec2->at( CTAG11_DOWN ) = GetHistVec2(name, nBins, low, high, "CTAG11_DOWN");
    vec2->at( CTAG12_UP ) = GetHistVec2(name, nBins, low, high, "CTAG12_UP");
    vec2->at( CTAG12_DOWN ) = GetHistVec2(name, nBins, low, high, "CTAG12_DOWN");
    vec2->at( CTAG13_UP ) = GetHistVec2(name, nBins, low, high, "CTAG13_UP");
    vec2->at( CTAG13_DOWN ) = GetHistVec2(name, nBins, low, high, "CTAG13_DOWN");
    vec2->at( CTAG14_UP ) = GetHistVec2(name, nBins, low, high, "CTAG14_UP");
    vec2->at( CTAG14_DOWN ) = GetHistVec2(name, nBins, low, high, "CTAG14_DOWN");
    vec2->at( CTAG15_UP ) = GetHistVec2(name, nBins, low, high, "CTAG15_UP");
    vec2->at( CTAG15_DOWN ) = GetHistVec2(name, nBins, low, high, "CTAG15_DOWN");
    vec2->at( CTAG16_UP ) = GetHistVec2(name, nBins, low, high, "CTAG16_UP");
    vec2->at( CTAG16_DOWN ) = GetHistVec2(name, nBins, low, high, "CTAG16_DOWN");
    vec2->at( CTAG17_UP ) = GetHistVec2(name, nBins, low, high, "CTAG17_UP");
    vec2->at( CTAG17_DOWN ) = GetHistVec2(name, nBins, low, high, "CTAG17_DOWN");
    vec2->at( CTAG18_UP ) = GetHistVec2(name, nBins, low, high, "CTAG18_UP");
    vec2->at( CTAG18_DOWN ) = GetHistVec2(name, nBins, low, high, "CTAG18_DOWN");
    vec2->at( CTAG19_UP ) = GetHistVec2(name, nBins, low, high, "CTAG19_UP");
    vec2->at( CTAG19_DOWN ) = GetHistVec2(name, nBins, low, high, "CTAG19_DOWN");
    vec2->at( LTAG0_UP ) = GetHistVec2(name, nBins, low, high, "LTAG0_UP");
    vec2->at( LTAG0_DOWN ) = GetHistVec2(name, nBins, low, high, "LTAG0_DOWN");
    vec2->at( LTAG1_UP ) = GetHistVec2(name, nBins, low, high, "LTAG1_UP");
    vec2->at( LTAG1_DOWN ) = GetHistVec2(name, nBins, low, high, "LTAG1_DOWN");
    vec2->at( LTAG2_UP ) = GetHistVec2(name, nBins, low, high, "LTAG2_UP");
    vec2->at( LTAG2_DOWN ) = GetHistVec2(name, nBins, low, high, "LTAG2_DOWN");
    vec2->at( LTAG3_UP ) = GetHistVec2(name, nBins, low, high, "LTAG3_UP");
    vec2->at( LTAG3_DOWN ) = GetHistVec2(name, nBins, low, high, "LTAG3_DOWN");
    vec2->at( LTAG4_UP ) = GetHistVec2(name, nBins, low, high, "LTAG4_UP");
    vec2->at( LTAG4_DOWN ) = GetHistVec2(name, nBins, low, high, "LTAG4_DOWN");
    vec2->at( LTAG5_UP ) = GetHistVec2(name, nBins, low, high, "LTAG5_UP");
    vec2->at( LTAG5_DOWN ) = GetHistVec2(name, nBins, low, high, "LTAG5_DOWN");
    vec2->at( LTAG6_UP ) = GetHistVec2(name, nBins, low, high, "LTAG6_UP");
    vec2->at( LTAG6_DOWN ) = GetHistVec2(name, nBins, low, high, "LTAG6_DOWN");
    vec2->at( LTAG7_UP ) = GetHistVec2(name, nBins, low, high, "LTAG7_UP");
    vec2->at( LTAG7_DOWN ) = GetHistVec2(name, nBins, low, high, "LTAG7_DOWN");
    vec2->at( LTAG8_UP ) = GetHistVec2(name, nBins, low, high, "LTAG8_UP");
    vec2->at( LTAG8_DOWN ) = GetHistVec2(name, nBins, low, high, "LTAG8_DOWN");
    vec2->at( LTAG9_UP ) = GetHistVec2(name, nBins, low, high, "LTAG9_UP");
    vec2->at( LTAG9_DOWN ) = GetHistVec2(name, nBins, low, high, "LTAG9_DOWN");
    vec2->at( LTAG10_UP ) = GetHistVec2(name, nBins, low, high, "LTAG10_UP");
    vec2->at( LTAG10_DOWN ) = GetHistVec2(name, nBins, low, high, "LTAG10_DOWN");
    vec2->at( LTAG11_UP ) = GetHistVec2(name, nBins, low, high, "LTAG11_UP");
    vec2->at( LTAG11_DOWN ) = GetHistVec2(name, nBins, low, high, "LTAG11_DOWN");
    vec2->at( LTAG12_UP ) = GetHistVec2(name, nBins, low, high, "LTAG12_UP");
    vec2->at( LTAG12_DOWN ) = GetHistVec2(name, nBins, low, high, "LTAG12_DOWN");
    vec2->at( LTAG13_UP ) = GetHistVec2(name, nBins, low, high, "LTAG13_UP");
    vec2->at( LTAG13_DOWN ) = GetHistVec2(name, nBins, low, high, "LTAG13_DOWN");
    vec2->at( LTAG14_UP ) = GetHistVec2(name, nBins, low, high, "LTAG14_UP");
    vec2->at( LTAG14_DOWN ) = GetHistVec2(name, nBins, low, high, "LTAG14_DOWN");
    vec2->at( PU_UP ) = GetHistVec2(name, nBins, low, high, "PU_UP");
    vec2->at( PU_DOWN ) = GetHistVec2(name, nBins, low, high, "PU_DOWN");
    vec2->at( JVT_UP ) = GetHistVec2(name, nBins, low, high, "JVT_UP");
    vec2->at( JVT_DOWN ) = GetHistVec2(name, nBins, low, high, "JVT_DOWN"); 
    vec2->at( ELTRIG_UP ) = GetHistVec2(name, nBins, low, high, "ELTRIG_UP");
    vec2->at( ELTRIG_DOWN ) = GetHistVec2(name, nBins, low, high, "ELTRIG_DOWN");
    vec2->at( ELRECO_UP ) = GetHistVec2(name, nBins, low, high, "ELRECO_UP");
    vec2->at( ELRECO_DOWN ) = GetHistVec2(name, nBins, low, high, "ELRECO_DOWN");
    vec2->at( ELID_UP ) = GetHistVec2(name, nBins, low, high, "ELID_UP");
    vec2->at( ELID_DOWN ) = GetHistVec2(name, nBins, low, high, "ELID_DOWN");
    vec2->at( ELISOL_UP ) = GetHistVec2(name, nBins, low, high, "ELISOL_UP");
    vec2->at( ELISOL_DOWN ) = GetHistVec2(name, nBins, low, high, "ELISOL_DOWN");
    vec2->at( MUTRIGSYST_UP ) = GetHistVec2(name, nBins, low, high, "MUTRIGSYST_UP");
    vec2->at( MUTRIGSYST_DOWN ) = GetHistVec2(name, nBins, low, high, "MUTRIGSYST_DOWN");
    vec2->at( MUIDSYST_UP ) = GetHistVec2(name, nBins, low, high, "MUIDSYST_UP");
    vec2->at( MUIDSYST_DOWN ) = GetHistVec2(name, nBins, low, high, "MUIDSYST_DOWN");
    vec2->at( MUISOLSYST_UP ) = GetHistVec2(name, nBins, low, high, "MUISOLSYST_UP");
    vec2->at( MUISOLSYST_DOWN ) = GetHistVec2(name, nBins, low, high, "MUISOLSYST_DOWN");
    vec2->at( MUTTVASYST_UP ) = GetHistVec2(name, nBins, low, high, "MUTTVASYST_UP");
    vec2->at( MUTTVASYST_DOWN ) = GetHistVec2(name, nBins, low, high, "MUTTVASYST_DOWN");
    vec2->at( MUTRIGSTAT_UP ) = GetHistVec2(name, nBins, low, high, "MUTRIGSTAT_UP");
    vec2->at( MUTRIGSTAT_DOWN ) = GetHistVec2(name, nBins, low, high, "MUTRIGSTAT_DOWN");
    vec2->at( MUIDSTAT_UP ) = GetHistVec2(name, nBins, low, high, "MUIDSTAT_UP");
    vec2->at( MUIDSTAT_DOWN ) = GetHistVec2(name, nBins, low, high, "MUIDSTAT_DOWN");
    vec2->at( MUISOLSTAT_UP ) = GetHistVec2(name, nBins, low, high, "MUISOLSTAT_UP");
    vec2->at( MUISOLSTAT_DOWN ) = GetHistVec2(name, nBins, low, high, "MUISOLSTAT_DOWN");
    vec2->at( MUTTVASTAT_UP ) = GetHistVec2(name, nBins, low, high, "MUTTVASTAT_UP");
    vec2->at( MUTTVASTAT_DOWN ) = GetHistVec2(name, nBins, low, high, "MUTTVASTAT_DOWN");

  }
 
  return vec2;

}

void DDbkg::FillHists(vector<TH1F*>* &vec, float val, float weight){

  //here is actually the definition of the CR and SRs
  if(m_channel == SL){
    if(nJets > 5){
      if(whichRegs->at(CR_6j) && nBTags_DL1r_70 == 3 && nBTags_DL1r_60 < 3) vec->at(CR_6j)->Fill( val, weight );
      if(whichRegs->at(SRA_6j) && ((nBTags_DL1r_70 == 3 && nBTags_DL1r_60 == 3) || (nBTags_DL1r_70 > 3))) vec->at(SRA_6j)->Fill( val, weight );
      if(whichRegs->at(SR2_6j) && nBTags_DL1r_70 == 3 && nBTags_DL1r_60 == 3) vec->at(SR2_6j)->Fill( val, weight );
      if(whichRegs->at(SR1_6j) && nBTags_DL1r_70 > 3 && nBTags_DL1r_60 < 4) vec->at(SR1_6j)->Fill( val, weight );       
      if(whichRegs->at(SR0_6j) && nBTags_DL1r_60 > 3) vec->at(SR0_6j)->Fill( val, weight ); 
      if(TTHReco_withH_best_Higgs_pt/1000. > 150){
	if(whichRegs->at(CR_6j_hipt) && nBTags_DL1r_70 == 3 && nBTags_DL1r_60 < 3) vec->at(CR_6j_hipt)->Fill( val, weight );
	if(whichRegs->at(SRA_6j_hipt) && ((nBTags_DL1r_70 == 3 && nBTags_DL1r_60 == 3) || (nBTags_DL1r_70 > 3))) vec->at(SRA_6j_hipt)->Fill( val, weight );
      }
      else {
	if(whichRegs->at(CR_6j_lopt) && nBTags_DL1r_70 == 3 && nBTags_DL1r_60 < 3) vec->at(CR_6j_lopt)->Fill( val, weight );
	if(whichRegs->at(SRA_6j_lopt) && ((nBTags_DL1r_70 == 3 && nBTags_DL1r_60 == 3) || (nBTags_DL1r_70 > 3))) vec->at(SRA_6j_lopt)->Fill( val, weight );
      }
      if(LHD_Discriminant < 0.5){ //cut on likelihood so SR0 is not totally blind
	if(whichRegs->at(CR_6j_lolhd) && nBTags_DL1r_70 == 3 && nBTags_DL1r_60 < 3) vec->at(CR_6j_lolhd)->Fill( val, weight );
	if(whichRegs->at(SR0_6j_lolhd) && nBTags_DL1r_60 > 3) vec->at(SR0_6j_lolhd)->Fill( val, weight );
      }
    }

    if(nJets == 5){
      if(whichRegs->at(CR_5j) && nBTags_DL1r_70 == 3 && nBTags_DL1r_60 < 3) vec->at(CR_5j)->Fill( val, weight );
      if(whichRegs->at(SRA_5j) && ((nBTags_DL1r_70 == 3 && nBTags_DL1r_60 == 3) || (nBTags_DL1r_70 > 3))) vec->at(SRA_5j)->Fill( val, weight );
      if(whichRegs->at(SR2_5j) && nBTags_DL1r_70 == 3 && nBTags_DL1r_60 == 3) vec->at(SR2_5j)->Fill( val, weight );
      if(whichRegs->at(SR1_5j) && nBTags_DL1r_70 > 3 && nBTags_DL1r_60 < 4) vec->at(SR1_5j)->Fill( val, weight );       
      if(whichRegs->at(SR0_5j) && nBTags_DL1r_60 > 3) vec->at(SR0_5j)->Fill( val, weight ); 
      if(LHD_Discriminant < 0.6){ //looser cut for 5j
	if(whichRegs->at(CR_5j_lolhd) && nBTags_DL1r_70 == 3 && nBTags_DL1r_60 < 3) vec->at(CR_5j_lolhd)->Fill( val, weight );
	if(whichRegs->at(SR0_5j_lolhd) && nBTags_DL1r_60 > 3) vec->at(SR0_5j_lolhd)->Fill( val, weight );
      }
    }

  }

  else if(m_channel == DL){

    if(nJets == 3){
      if(whichRegs->at(all_3j)) vec->at(all_3j)->Fill( val, weight );
      if(whichRegs->at(CR_3j) && nBTags_DL1r_60 < 3) vec->at(CR_3j)->Fill( val, weight );
      if(whichRegs->at(SR_3j) && nBTags_DL1r_60 >= 3) vec->at(SR_3j)->Fill( val, weight );
    }

    if(nJets > 3){
      if(whichRegs->at(all_4j)) vec->at(all_4j)->Fill( val, weight );
      if(whichRegs->at(CR_4j) && nBTags_DL1r_70 == 3 /*&& nBTags_DL1r_60 < 3*/) vec->at(CR_4j)->Fill( val, weight ); //jk include SR2 in CR
      if(whichRegs->at(SRA_4j) && ((nBTags_DL1r_70 == 3 && nBTags_DL1r_60 == 3) || (nBTags_DL1r_70 > 3)) ) vec->at(SRA_4j)->Fill( val, weight );
      if(whichRegs->at(SR2_4j) && nBTags_DL1r_70 == 3 && nBTags_DL1r_60 == 3) vec->at(SR2_4j)->Fill( val, weight );
      if(whichRegs->at(SR1_4j) && nBTags_DL1r_70 > 3 && nBTags_DL1r_60 < 4) vec->at(SR1_4j)->Fill( val, weight );
      if(whichRegs->at(SR0_4j) && nBTags_DL1r_60 > 3) vec->at(SR0_4j)->Fill( val, weight );
      if(TTHReco_withH_best_Higgs_pt/1000. > 150){
	if(whichRegs->at(CR_4j_hipt) && nBTags_DL1r_70 == 3 /*&& nBTags_DL1r_60 < 3*/) vec->at(CR_4j_hipt)->Fill( val, weight );
	if(whichRegs->at(SRA_4j_hipt) && ((nBTags_DL1r_70 == 3 && nBTags_DL1r_60 == 3) || (nBTags_DL1r_70 > 3))) vec->at(SRA_4j_hipt)->Fill( val, weight );
      }
      else {
	if(whichRegs->at(CR_4j_lopt) && nBTags_DL1r_70 == 3 /*&& nBTags_DL1r_60 < 3*/) vec->at(CR_4j_lopt)->Fill( val, weight );
	if(whichRegs->at(SRA_4j_lopt) && ((nBTags_DL1r_70 == 3 && nBTags_DL1r_60 == 3) || (nBTags_DL1r_70 > 3))) vec->at(SRA_4j_lopt)->Fill( val, weight );
      }
      if(dileptonClassifBDT_fourAt70 < 0.1){ //cut on BDT so SR0 is not totally blind
	if(whichRegs->at(CR_4j_lobdt) && nBTags_DL1r_70 == 3 /*&& nBTags_DL1r_60 < 3*/) vec->at(CR_4j_lobdt)->Fill( val, weight );
	if(whichRegs->at(SR0_4j_lobdt) && nBTags_DL1r_60 > 3) vec->at(SR0_4j_lobdt)->Fill( val, weight );
	if(whichRegs->at(SR1_4j_lobdt) && nBTags_DL1r_70 > 3 && nBTags_DL1r_60 < 4) vec->at(SR1_4j_lobdt)->Fill( val, weight );
      }


    }
  }

  return;

}

void DDbkg::FillHistVec(vector<vector<TH1F*>*>* &vec2, float val, float weight){

  FillHists(vec2->at( Nominal ), val, weight);

  if(!m_sample.Contains("data") && m_sample != "fakes" && m_doSysts ){
    if( weight_bTagSF_DL1r_Continuous != 0){
      FillHists(vec2->at( BTAG0_UP ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_B_up->at(0)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( BTAG0_DOWN ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_B_down->at(0)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( BTAG1_UP ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_B_up->at(1)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( BTAG1_DOWN ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_B_down->at(1)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( BTAG2_UP ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_B_up->at(2)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( BTAG2_DOWN ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_B_down->at(2)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( BTAG3_UP ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_B_up->at(3)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( BTAG3_DOWN ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_B_down->at(3)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( BTAG4_UP ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_B_up->at(4)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( BTAG4_DOWN ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_B_down->at(4)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( BTAG5_UP ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_B_up->at(5)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( BTAG5_DOWN ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_B_down->at(5)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( BTAG6_UP ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_B_up->at(6)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( BTAG6_DOWN ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_B_down->at(6)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( BTAG7_UP ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_B_up->at(7)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( BTAG7_DOWN ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_B_down->at(7)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( BTAG8_UP ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_B_up->at(8)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( BTAG8_DOWN ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_B_down->at(8)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( BTAG9_UP ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_B_up->at(9)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( BTAG9_DOWN ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_B_down->at(9)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( BTAG10_UP ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_B_up->at(10)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( BTAG10_DOWN ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_B_down->at(10)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( BTAG11_UP ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_B_up->at(11)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( BTAG11_DOWN ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_B_down->at(11)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( BTAG12_UP ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_B_up->at(12)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( BTAG12_DOWN ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_B_down->at(12)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( BTAG13_UP ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_B_up->at(13)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( BTAG13_DOWN ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_B_down->at(13)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( BTAG14_UP ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_B_up->at(14)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( BTAG14_DOWN ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_B_down->at(14)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( BTAG15_UP ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_B_up->at(15)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( BTAG15_DOWN ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_B_down->at(15)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( BTAG16_UP ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_B_up->at(16)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( BTAG16_DOWN ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_B_down->at(16)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( BTAG17_UP ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_B_up->at(17)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( BTAG17_DOWN ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_B_down->at(17)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( BTAG18_UP ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_B_up->at(18)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( BTAG18_DOWN ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_B_down->at(18)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( BTAG19_UP ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_B_up->at(19)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( BTAG19_DOWN ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_B_down->at(19)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( BTAG20_UP ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_B_up->at(20)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( BTAG20_DOWN ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_B_down->at(20)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( BTAG21_UP ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_B_up->at(21)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( BTAG21_DOWN ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_B_down->at(21)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( BTAG22_UP ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_B_up->at(22)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( BTAG22_DOWN ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_B_down->at(22)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( BTAG23_UP ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_B_up->at(23)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( BTAG23_DOWN ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_B_down->at(23)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( BTAG24_UP ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_B_up->at(24)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( BTAG24_DOWN ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_B_down->at(24)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( BTAG25_UP ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_B_up->at(25)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( BTAG25_DOWN ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_B_down->at(25)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( BTAG26_UP ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_B_up->at(26)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( BTAG26_DOWN ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_B_down->at(26)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( BTAG27_UP ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_B_up->at(27)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( BTAG27_DOWN ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_B_down->at(27)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( BTAG28_UP ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_B_up->at(28)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( BTAG28_DOWN ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_B_down->at(28)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( BTAG29_UP ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_B_up->at(29)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( BTAG29_DOWN ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_B_down->at(29)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( BTAG30_UP ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_B_up->at(30)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( BTAG30_DOWN ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_B_down->at(30)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( BTAG31_UP ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_B_up->at(31)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( BTAG31_DOWN ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_B_down->at(31)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( BTAG32_UP ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_B_up->at(32)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( BTAG32_DOWN ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_B_down->at(32)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( BTAG33_UP ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_B_up->at(33)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( BTAG33_DOWN ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_B_down->at(33)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( BTAG34_UP ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_B_up->at(34)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( BTAG34_DOWN ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_B_down->at(34)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( BTAG35_UP ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_B_up->at(35)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( BTAG35_DOWN ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_B_down->at(35)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( BTAG36_UP ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_B_up->at(36)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( BTAG36_DOWN ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_B_down->at(36)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( BTAG37_UP ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_B_up->at(37)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( BTAG37_DOWN ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_B_down->at(37)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( BTAG38_UP ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_B_up->at(38)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( BTAG38_DOWN ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_B_down->at(38)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( BTAG39_UP ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_B_up->at(39)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( BTAG39_DOWN ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_B_down->at(39)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( BTAG40_UP ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_B_up->at(40)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( BTAG40_DOWN ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_B_down->at(40)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( BTAG41_UP ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_B_up->at(41)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( BTAG41_DOWN ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_B_down->at(41)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( BTAG42_UP ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_B_up->at(42)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( BTAG42_DOWN ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_B_down->at(42)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( BTAG43_UP ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_B_up->at(43)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( BTAG43_DOWN ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_B_down->at(43)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( BTAG44_UP ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_B_up->at(44)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( BTAG44_DOWN ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_B_down->at(44)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( CTAG0_UP ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_C_up->at(0)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( CTAG0_DOWN ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_C_down->at(0)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( CTAG1_UP ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_C_up->at(1)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( CTAG1_DOWN ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_C_down->at(1)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( CTAG2_UP ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_C_up->at(2)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( CTAG2_DOWN ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_C_down->at(2)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( CTAG3_UP ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_C_up->at(3)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( CTAG3_DOWN ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_C_down->at(3)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( CTAG4_UP ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_C_up->at(4)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( CTAG4_DOWN ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_C_down->at(4)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( CTAG5_UP ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_C_up->at(5)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( CTAG5_DOWN ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_C_down->at(5)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( CTAG6_UP ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_C_up->at(6)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( CTAG6_DOWN ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_C_down->at(6)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( CTAG7_UP ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_C_up->at(7)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( CTAG7_DOWN ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_C_down->at(7)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( CTAG8_UP ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_C_up->at(8)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( CTAG8_DOWN ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_C_down->at(8)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( CTAG9_UP ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_C_up->at(9)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( CTAG9_DOWN ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_C_down->at(9)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( CTAG10_UP ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_C_up->at(10)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( CTAG10_DOWN ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_C_down->at(10)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( CTAG11_UP ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_C_up->at(11)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( CTAG11_DOWN ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_C_down->at(11)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( CTAG12_UP ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_C_up->at(12)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( CTAG12_DOWN ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_C_down->at(12)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( CTAG13_UP ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_C_up->at(13)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( CTAG13_DOWN ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_C_down->at(13)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( CTAG14_UP ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_C_up->at(14)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( CTAG14_DOWN ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_C_down->at(14)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( CTAG15_UP ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_C_up->at(15)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( CTAG15_DOWN ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_C_down->at(15)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( CTAG16_UP ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_C_up->at(16)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( CTAG16_DOWN ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_C_down->at(16)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( CTAG17_UP ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_C_up->at(17)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( CTAG17_DOWN ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_C_down->at(17)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( CTAG18_UP ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_C_up->at(18)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( CTAG18_DOWN ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_C_down->at(18)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( CTAG19_UP ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_C_up->at(19)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( CTAG19_DOWN ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_C_down->at(19)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( LTAG0_UP ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_Light_up->at(0)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( LTAG0_DOWN ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_Light_down->at(0)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( LTAG1_UP ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_Light_up->at(1)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( LTAG1_DOWN ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_Light_down->at(1)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( LTAG2_UP ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_Light_up->at(2)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( LTAG2_DOWN ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_Light_down->at(2)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( LTAG3_UP ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_Light_up->at(3)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( LTAG3_DOWN ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_Light_down->at(3)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( LTAG4_UP ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_Light_up->at(4)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( LTAG4_DOWN ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_Light_down->at(4)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( LTAG5_UP ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_Light_up->at(5)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( LTAG5_DOWN ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_Light_down->at(5)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( LTAG6_UP ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_Light_up->at(6)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( LTAG6_DOWN ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_Light_down->at(6)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( LTAG7_UP ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_Light_up->at(7)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( LTAG7_DOWN ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_Light_down->at(7)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( LTAG8_UP ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_Light_up->at(8)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( LTAG8_DOWN ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_Light_down->at(8)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( LTAG9_UP ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_Light_up->at(9)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( LTAG9_DOWN ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_Light_down->at(9)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( LTAG10_UP ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_Light_up->at(10)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( LTAG10_DOWN ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_Light_down->at(10)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( LTAG11_UP ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_Light_up->at(11)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( LTAG11_DOWN ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_Light_down->at(11)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( LTAG12_UP ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_Light_up->at(12)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( LTAG12_DOWN ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_Light_down->at(12)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( LTAG13_UP ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_Light_up->at(13)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( LTAG13_DOWN ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_Light_down->at(13)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( LTAG14_UP ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_Light_up->at(14)/weight_bTagSF_DL1r_Continuous );
      FillHists(vec2->at( LTAG14_DOWN ), val, weight*weight_bTagSF_DL1r_Continuous_eigenvars_Light_down->at(14)/weight_bTagSF_DL1r_Continuous );
    }
    if(weight_pileup != 0){
      FillHists(vec2->at( PU_UP ), val, weight*weight_pileup_UP/weight_pileup );
      FillHists(vec2->at( PU_DOWN ), val, weight*weight_pileup_DOWN/weight_pileup );
    }
    if(weight_jvt != 0){
      FillHists(vec2->at( JVT_UP ), val, weight*weight_jvt_UP/weight_jvt );
      FillHists(vec2->at( JVT_DOWN ), val, weight*weight_jvt_DOWN/weight_jvt );
    }
    if(weight_leptonSF != 0){
      FillHists(vec2->at( ELID_UP ), val, weight*weight_leptonSF_EL_SF_ID_UP/weight_leptonSF );
      FillHists(vec2->at( ELID_DOWN ), val, weight*weight_leptonSF_EL_SF_ID_DOWN/weight_leptonSF );
      FillHists(vec2->at( ELTRIG_UP ), val, weight*weight_leptonSF_EL_SF_Trigger_UP/weight_leptonSF );
      FillHists(vec2->at( ELTRIG_DOWN ), val, weight*weight_leptonSF_EL_SF_Trigger_DOWN/weight_leptonSF );
      FillHists(vec2->at( ELRECO_UP ), val, weight*weight_leptonSF_EL_SF_Reco_UP/weight_leptonSF );
      FillHists(vec2->at( ELRECO_DOWN ), val, weight*weight_leptonSF_EL_SF_Reco_DOWN/weight_leptonSF );
      FillHists(vec2->at( ELISOL_UP ), val, weight*weight_leptonSF_EL_SF_Isol_UP/weight_leptonSF );
      FillHists(vec2->at( ELISOL_DOWN ), val, weight*weight_leptonSF_EL_SF_Isol_DOWN/weight_leptonSF );
      FillHists(vec2->at( MUTRIGSYST_UP ), val, weight*weight_leptonSF_MU_SF_Trigger_SYST_UP/weight_leptonSF );
      FillHists(vec2->at( MUTRIGSYST_DOWN ), val, weight*weight_leptonSF_MU_SF_Trigger_SYST_DOWN/weight_leptonSF );
      FillHists(vec2->at( MUIDSYST_UP ), val, weight*weight_leptonSF_MU_SF_ID_SYST_UP/weight_leptonSF );
      FillHists(vec2->at( MUIDSYST_DOWN ), val, weight*weight_leptonSF_MU_SF_ID_SYST_DOWN/weight_leptonSF );
      FillHists(vec2->at( MUISOLSYST_UP ), val, weight*weight_leptonSF_MU_SF_Isol_SYST_UP/weight_leptonSF );
      FillHists(vec2->at( MUISOLSYST_DOWN ), val, weight*weight_leptonSF_MU_SF_Isol_SYST_DOWN/weight_leptonSF );
      FillHists(vec2->at( MUTTVASYST_UP ), val, weight*weight_leptonSF_MU_SF_TTVA_SYST_UP/weight_leptonSF );
      FillHists(vec2->at( MUTTVASYST_DOWN ), val, weight*weight_leptonSF_MU_SF_TTVA_SYST_DOWN/weight_leptonSF );
      FillHists(vec2->at( MUTRIGSTAT_UP ), val, weight*weight_leptonSF_MU_SF_Trigger_STAT_UP/weight_leptonSF );
      FillHists(vec2->at( MUTRIGSTAT_DOWN ), val, weight*weight_leptonSF_MU_SF_Trigger_STAT_DOWN/weight_leptonSF );
      FillHists(vec2->at( MUIDSTAT_UP ), val, weight*weight_leptonSF_MU_SF_ID_STAT_UP/weight_leptonSF );
      FillHists(vec2->at( MUIDSTAT_DOWN ), val, weight*weight_leptonSF_MU_SF_ID_STAT_DOWN/weight_leptonSF );
      FillHists(vec2->at( MUISOLSTAT_UP ), val, weight*weight_leptonSF_MU_SF_Isol_STAT_UP/weight_leptonSF );
      FillHists(vec2->at( MUISOLSTAT_DOWN ), val, weight*weight_leptonSF_MU_SF_Isol_STAT_DOWN/weight_leptonSF );
      FillHists(vec2->at( MUTTVASTAT_UP ), val, weight*weight_leptonSF_MU_SF_TTVA_STAT_UP/weight_leptonSF );
      FillHists(vec2->at( MUTTVASTAT_DOWN ), val, weight*weight_leptonSF_MU_SF_TTVA_STAT_DOWN/weight_leptonSF );
    }

  }
  if(m_sample == "fakes" && m_doSysts ){
    for(int j =1; j < nSysts; j++){
      FillHists( vec2->at(j), val, weight);
    }
  }
    
  return;
  
}
