//////////////////////////////////////////////////////////
// This class has been automatically generated on
// Wed May 10 14:37:38 2017 by ROOT version 5.34/19
// from TTree nominal_Loose/tree
// found on file: ../NTuples/NTuples00-03-02/hadded/ttbfilt.root
//////////////////////////////////////////////////////////

#ifndef DDbkg_h
#define DDbkg_h

#include <TROOT.h>
#include <TChain.h>
#include <TFile.h>
#include <TH1.h>
#include <iostream>

// Header file for the classes stored in the TTree if any.
#include <vector>
#include <vector>
#include <vector>
#include <vector>

// Fixed size dimensions of array or collections stored in the TTree if any.

using namespace std;

enum {SL, DL};
enum {ejets, mujets, ee, emu, mumu};

enum systs{Nominal, 
	   BTAG0_UP, BTAG0_DOWN, 
	   BTAG1_UP, BTAG1_DOWN, 
	   BTAG2_UP, BTAG2_DOWN, 
	   BTAG3_UP, BTAG3_DOWN, 
	   BTAG4_UP, BTAG4_DOWN, 
	   BTAG5_UP, BTAG5_DOWN, 
	   BTAG6_UP, BTAG6_DOWN, 
	   BTAG7_UP, BTAG7_DOWN, 
	   BTAG8_UP, BTAG8_DOWN, 
	   BTAG9_UP, BTAG9_DOWN, 
	   BTAG10_UP, BTAG10_DOWN,
	   BTAG11_UP, BTAG11_DOWN,
	   BTAG12_UP, BTAG12_DOWN,
	   BTAG13_UP, BTAG13_DOWN,
	   BTAG14_UP, BTAG14_DOWN,
	   BTAG15_UP, BTAG15_DOWN,
	   BTAG16_UP, BTAG16_DOWN,
	   BTAG17_UP, BTAG17_DOWN,
	   BTAG18_UP, BTAG18_DOWN,
	   BTAG19_UP, BTAG19_DOWN,
	   BTAG20_UP, BTAG20_DOWN,
	   BTAG21_UP, BTAG21_DOWN,
	   BTAG22_UP, BTAG22_DOWN,
	   BTAG23_UP, BTAG23_DOWN,
	   BTAG24_UP, BTAG24_DOWN,
	   BTAG25_UP, BTAG25_DOWN,
	   BTAG26_UP, BTAG26_DOWN,
	   BTAG27_UP, BTAG27_DOWN,
	   BTAG28_UP, BTAG28_DOWN,
	   BTAG29_UP, BTAG29_DOWN,  
	   BTAG30_UP, BTAG30_DOWN,
	   BTAG31_UP, BTAG31_DOWN,
	   BTAG32_UP, BTAG32_DOWN,
	   BTAG33_UP, BTAG33_DOWN,
	   BTAG34_UP, BTAG34_DOWN,
	   BTAG35_UP, BTAG35_DOWN,
	   BTAG36_UP, BTAG36_DOWN,
	   BTAG37_UP, BTAG37_DOWN,
	   BTAG38_UP, BTAG38_DOWN,
	   BTAG39_UP, BTAG39_DOWN, 
	   BTAG40_UP, BTAG40_DOWN,
	   BTAG41_UP, BTAG41_DOWN,
	   BTAG42_UP, BTAG42_DOWN,
	   BTAG43_UP, BTAG43_DOWN,
	   BTAG44_UP, BTAG44_DOWN,
	   CTAG0_UP, CTAG0_DOWN, 
	   CTAG1_UP, CTAG1_DOWN, 
	   CTAG2_UP, CTAG2_DOWN, 
	   CTAG3_UP, CTAG3_DOWN, 
	   CTAG4_UP, CTAG4_DOWN, 
	   CTAG5_UP, CTAG5_DOWN, 
	   CTAG6_UP, CTAG6_DOWN, 
	   CTAG7_UP, CTAG7_DOWN, 
	   CTAG8_UP, CTAG8_DOWN, 
	   CTAG9_UP, CTAG9_DOWN, 
	   CTAG10_UP, CTAG10_DOWN,
	   CTAG11_UP, CTAG11_DOWN,
	   CTAG12_UP, CTAG12_DOWN,
	   CTAG13_UP, CTAG13_DOWN,
	   CTAG14_UP, CTAG14_DOWN,
	   CTAG15_UP, CTAG15_DOWN,
	   CTAG16_UP, CTAG16_DOWN,
	   CTAG17_UP, CTAG17_DOWN,
	   CTAG18_UP, CTAG18_DOWN,
	   CTAG19_UP, CTAG19_DOWN,
	   LTAG0_UP, LTAG0_DOWN, 
	   LTAG1_UP, LTAG1_DOWN, 
	   LTAG2_UP, LTAG2_DOWN, 
	   LTAG3_UP, LTAG3_DOWN, 
	   LTAG4_UP, LTAG4_DOWN, 
	   LTAG5_UP, LTAG5_DOWN, 
	   LTAG6_UP, LTAG6_DOWN, 
	   LTAG7_UP, LTAG7_DOWN, 
	   LTAG8_UP, LTAG8_DOWN, 
	   LTAG9_UP, LTAG9_DOWN, 
	   LTAG10_UP, LTAG10_DOWN,
	   LTAG11_UP, LTAG11_DOWN,
	   LTAG12_UP, LTAG12_DOWN,
	   LTAG13_UP, LTAG13_DOWN,
	   LTAG14_UP, LTAG14_DOWN,
	   PU_UP, PU_DOWN, 
	   JVT_UP, JVT_DOWN, 
	   ELTRIG_UP, ELTRIG_DOWN, 
	   ELRECO_UP, ELRECO_DOWN, 
	   ELID_UP, ELID_DOWN, 
	   ELISOL_UP, ELISOL_DOWN, 
	   MUTRIGSYST_UP, MUTRIGSYST_DOWN, 
	   MUIDSYST_UP, MUIDSYST_DOWN, 
	   MUISOLSYST_UP, MUISOLSYST_DOWN, 
	   MUTTVASYST_UP, MUTTVASYST_DOWN, 
	   MUTRIGSTAT_UP, MUTRIGSTAT_DOWN, 
	   MUIDSTAT_UP, MUIDSTAT_DOWN, 
	   MUISOLSTAT_UP, MUISOLSTAT_DOWN, 
	   MUTTVASTAT_UP, MUTTVASTAT_DOWN, 
	   nSysts};


/* #ifdef __MAKECINT__  */
/* #pragma link C++ class vector<vector<TH1F*>* >+;  */
/* #endif */


class DDbkg {
public :
   TTree          *fChain;   //!pointer to the analyzed TTree or TChain
   Int_t           fCurrent; //!current Tree number in a TChain


   // Declaration of leaf types
   Float_t         weight_mc;
   Float_t         weight_pileup;
   Float_t         weight_leptonSF;
   Float_t         weight_bTagSF_DL1r_60;
   Float_t         weight_bTagSF_DL1r_70;
   Float_t         weight_bTagSF_DL1r_77;
   Float_t         weight_bTagSF_DL1r_85;
   Float_t         weight_bTagSF_DL1r_Continuous;
   Float_t         weight_jvt;
   ULong64_t       eventNumber;
   UInt_t          runNumber;
   UInt_t          randomRunNumber;
   UInt_t          mcChannelNumber;
   Float_t         mu;
   vector<float>   *el_pt;
   vector<float>   *el_eta;
   vector<char>    *el_isTight;
   vector<char>    *el_CF;
   vector<float>   *el_d0sig;
   vector<float>   *el_delta_z0_sintheta;
   vector<float>   *mu_pt;
   vector<float>   *mu_eta;
   vector<char>    *mu_isTight;
   vector<float>   *mu_d0sig;
   vector<float>   *mu_delta_z0_sintheta;
   vector<float>   *jet_pt;
   vector<int>     *jet_tagWeightBin_DL1r_Continuous;
   vector<int>     *jet_tagWeightBin_DL1_Continuous;
   Float_t         met_met;
   Int_t           ejets_2015_DL1r;
   Int_t           ejets_2015_DL1;
   Int_t           mujets_2015_DL1r;
   Int_t           mujets_2015_DL1;
   Int_t           boosted_ljets_ejets_2015_DL1r;
   Int_t           boosted_ljets_ejets_2015_DL1;
   Int_t           boosted_ljets_mujets_2015_DL1r;
   Int_t           boosted_ljets_mujets_2015_DL1;
   Int_t           boosted_rcjets_ejets_2015_DL1r;
   Int_t           boosted_rcjets_ejets_2015_DL1;
   Int_t           boosted_rcjets_mujets_2015_DL1r;
   Int_t           boosted_rcjets_mujets_2015_DL1;
   Int_t           ejets_presel_2015_DL1r;
   Int_t           ejets_presel_2015_DL1;
   Int_t           mujets_presel_2015_DL1r;
   Int_t           mujets_presel_2015_DL1;
   Int_t           ee_2015_DL1r;
   Int_t           ee_2015_DL1;
   Int_t           emu_2015_DL1r;
   Int_t           emu_2015_DL1;
   Int_t           mumu_2015_DL1r;
   Int_t           mumu_2015_DL1;
   Int_t           ejets_2016_DL1r;
   Int_t           ejets_2016_DL1;
   Int_t           mujets_2016_DL1r;
   Int_t           mujets_2016_DL1;
   Int_t           boosted_ljets_ejets_2016_DL1r;
   Int_t           boosted_ljets_ejets_2016_DL1;
   Int_t           boosted_ljets_mujets_2016_DL1r;
   Int_t           boosted_ljets_mujets_2016_DL1;
   Int_t           boosted_rcjets_ejets_2016_DL1r;
   Int_t           boosted_rcjets_ejets_2016_DL1;
   Int_t           boosted_rcjets_mujets_2016_DL1r;
   Int_t           boosted_rcjets_mujets_2016_DL1;
   Int_t           ejets_presel_2016_DL1r;
   Int_t           ejets_presel_2016_DL1;
   Int_t           mujets_presel_2016_DL1r;
   Int_t           mujets_presel_2016_DL1;
   Int_t           ee_2016_DL1r;
   Int_t           ee_2016_DL1;
   Int_t           emu_2016_DL1r;
   Int_t           emu_2016_DL1;
   Int_t           mumu_2016_DL1r;
   Int_t           mumu_2016_DL1;
   Int_t           ejets_2017_DL1r;
   Int_t           ejets_2017_DL1;
   Int_t           mujets_2017_DL1r;
   Int_t           mujets_2017_DL1;
   Int_t           boosted_ljets_ejets_2017_DL1r;
   Int_t           boosted_ljets_ejets_2017_DL1;
   Int_t           boosted_ljets_mujets_2017_DL1r;
   Int_t           boosted_ljets_mujets_2017_DL1;
   Int_t           boosted_rcjets_ejets_2017_DL1r;
   Int_t           boosted_rcjets_ejets_2017_DL1;
   Int_t           boosted_rcjets_mujets_2017_DL1r;
   Int_t           boosted_rcjets_mujets_2017_DL1;
   Int_t           ejets_presel_2017_DL1r;
   Int_t           ejets_presel_2017_DL1;
   Int_t           mujets_presel_2017_DL1r;
   Int_t           mujets_presel_2017_DL1;
   Int_t           ee_2017_DL1r;
   Int_t           ee_2017_DL1;
   Int_t           emu_2017_DL1r;
   Int_t           emu_2017_DL1;
   Int_t           mumu_2017_DL1r;
   Int_t           mumu_2017_DL1;
   Int_t           ejets_2018_DL1r;
   Int_t           ejets_2018_DL1;
   Int_t           mujets_2018_DL1r;
   Int_t           mujets_2018_DL1;
   Int_t           boosted_ljets_ejets_2018_DL1r;
   Int_t           boosted_ljets_ejets_2018_DL1;
   Int_t           boosted_ljets_mujets_2018_DL1r;
   Int_t           boosted_ljets_mujets_2018_DL1;
   Int_t           boosted_rcjets_ejets_2018_DL1r;
   Int_t           boosted_rcjets_ejets_2018_DL1;
   Int_t           boosted_rcjets_mujets_2018_DL1r;
   Int_t           boosted_rcjets_mujets_2018_DL1;
   Int_t           ejets_presel_2018_DL1r;
   Int_t           ejets_presel_2018_DL1;
   Int_t           mujets_presel_2018_DL1r;
   Int_t           mujets_presel_2018_DL1;
   Int_t           ee_2018_DL1r;
   Int_t           ee_2018_DL1;
   Int_t           emu_2018_DL1r;
   Int_t           emu_2018_DL1;
   Int_t           mumu_2018_DL1r;
   Int_t           mumu_2018_DL1;
   vector<char>    *el_isPrompt;
   vector<char>    *el_isoFCLoose;
   vector<char>    *el_isoFCTight;
   vector<char>    *el_isoGradient;
   vector<int>     *el_true_pdg;
   vector<char>    *mu_Tight;
   vector<char>    *mu_isPrompt;
   vector<char>    *mu_isoFCLoose;
   vector<char>    *mu_isoFCTight;
   vector<char>    *mu_isoFCTightTrackOnly;
   vector<char>    *mu_isoGradient;
   vector<int>     *mu_true_pdg;
   Int_t           HF_Classification;
   Int_t           HF_SimpleClassification;
   Int_t           MCFakes_hasFakeLepton;
   Int_t           TopHeavyFlavorFilterFlag;
   Int_t           leptonType;
   Int_t           nBTags_DL1_60;
   Int_t           nBTags_DL1_70;
   Int_t           nBTags_DL1_77;
   Int_t           nBTags_DL1_85;
   Int_t           nBTags_DL1r_60;
   Int_t           nBTags_DL1r_70;
   Int_t           nBTags_DL1r_77;
   Int_t           nBTags_DL1r_85;
   Int_t           nHFJets;
   Int_t           nHiggsbb30_Sort4;
   Int_t           nHiggsjj30;
   Int_t           nJets;
   Int_t           nJets_Pt40;
   Int_t           nPrimaryVtx;
   Int_t           nTaus;
   Int_t           truth_HDecay;
   Int_t           truth_top_dilep_filter;
   Int_t           ttbb_categories;
   Float_t         Aplanarity_jets;
   Float_t         Centrality_all;
   Float_t         H0_all;
   Float_t         H1_all;
   Float_t         HT_all;
   Float_t         HT_jets;
   Float_t         Mbb_MindR_Sort4;
   Float_t         Mjj_MindR;
   Float_t         dEtajj_MaxdEta;
   Float_t         dRbb_avg_Sort4;
   Float_t         dRbb_MaxPt_Sort4;
   Float_t         dRlepbb_MindR_Sort4;
   vector<float>   *mc_generator_weights;
   Float_t         weight_pileup_UP;
   Float_t         weight_pileup_DOWN;
   Float_t         weight_leptonSF_EL_SF_Trigger_UP;
   Float_t         weight_leptonSF_EL_SF_Trigger_DOWN;
   Float_t         weight_leptonSF_EL_SF_Reco_UP;
   Float_t         weight_leptonSF_EL_SF_Reco_DOWN;
   Float_t         weight_leptonSF_EL_SF_ID_UP;
   Float_t         weight_leptonSF_EL_SF_ID_DOWN;
   Float_t         weight_leptonSF_EL_SF_Isol_UP;
   Float_t         weight_leptonSF_EL_SF_Isol_DOWN;
   Float_t         weight_leptonSF_MU_SF_Trigger_STAT_UP;
   Float_t         weight_leptonSF_MU_SF_Trigger_STAT_DOWN;
   Float_t         weight_leptonSF_MU_SF_Trigger_SYST_UP;
   Float_t         weight_leptonSF_MU_SF_Trigger_SYST_DOWN;
   Float_t         weight_leptonSF_MU_SF_ID_STAT_UP;
   Float_t         weight_leptonSF_MU_SF_ID_STAT_DOWN;
   Float_t         weight_leptonSF_MU_SF_ID_SYST_UP;
   Float_t         weight_leptonSF_MU_SF_ID_SYST_DOWN;
   Float_t         weight_leptonSF_MU_SF_ID_STAT_LOWPT_UP;
   Float_t         weight_leptonSF_MU_SF_ID_STAT_LOWPT_DOWN;
   Float_t         weight_leptonSF_MU_SF_ID_SYST_LOWPT_UP;
   Float_t         weight_leptonSF_MU_SF_ID_SYST_LOWPT_DOWN;
   Float_t         weight_leptonSF_MU_SF_Isol_STAT_UP;
   Float_t         weight_leptonSF_MU_SF_Isol_STAT_DOWN;
   Float_t         weight_leptonSF_MU_SF_Isol_SYST_UP;
   Float_t         weight_leptonSF_MU_SF_Isol_SYST_DOWN;
   Float_t         weight_leptonSF_MU_SF_TTVA_STAT_UP;
   Float_t         weight_leptonSF_MU_SF_TTVA_STAT_DOWN;
   Float_t         weight_leptonSF_MU_SF_TTVA_SYST_UP;
   Float_t         weight_leptonSF_MU_SF_TTVA_SYST_DOWN;
   Float_t         weight_indiv_SF_EL_Reco;
   Float_t         weight_indiv_SF_EL_Reco_UP;
   Float_t         weight_indiv_SF_EL_Reco_DOWN;
   Float_t         weight_indiv_SF_EL_ID;
   Float_t         weight_indiv_SF_EL_ID_UP;
   Float_t         weight_indiv_SF_EL_ID_DOWN;
   Float_t         weight_indiv_SF_EL_Isol;
   Float_t         weight_indiv_SF_EL_Isol_UP;
   Float_t         weight_indiv_SF_EL_Isol_DOWN;
   Float_t         weight_indiv_SF_EL_ChargeID;
   Float_t         weight_indiv_SF_EL_ChargeID_UP;
   Float_t         weight_indiv_SF_EL_ChargeID_DOWN;
   Float_t         weight_indiv_SF_EL_ChargeMisID;
   Float_t         weight_indiv_SF_EL_ChargeMisID_STAT_UP;
   Float_t         weight_indiv_SF_EL_ChargeMisID_STAT_DOWN;
   Float_t         weight_indiv_SF_EL_ChargeMisID_SYST_UP;
   Float_t         weight_indiv_SF_EL_ChargeMisID_SYST_DOWN;
   Float_t         weight_indiv_SF_MU_ID;
   Float_t         weight_indiv_SF_MU_ID_STAT_UP;
   Float_t         weight_indiv_SF_MU_ID_STAT_DOWN;
   Float_t         weight_indiv_SF_MU_ID_SYST_UP;
   Float_t         weight_indiv_SF_MU_ID_SYST_DOWN;
   Float_t         weight_indiv_SF_MU_ID_STAT_LOWPT_UP;
   Float_t         weight_indiv_SF_MU_ID_STAT_LOWPT_DOWN;
   Float_t         weight_indiv_SF_MU_ID_SYST_LOWPT_UP;
   Float_t         weight_indiv_SF_MU_ID_SYST_LOWPT_DOWN;
   Float_t         weight_indiv_SF_MU_Isol;
   Float_t         weight_indiv_SF_MU_Isol_STAT_UP;
   Float_t         weight_indiv_SF_MU_Isol_STAT_DOWN;
   Float_t         weight_indiv_SF_MU_Isol_SYST_UP;
   Float_t         weight_indiv_SF_MU_Isol_SYST_DOWN;
   Float_t         weight_indiv_SF_MU_TTVA;
   Float_t         weight_indiv_SF_MU_TTVA_STAT_UP;
   Float_t         weight_indiv_SF_MU_TTVA_STAT_DOWN;
   Float_t         weight_indiv_SF_MU_TTVA_SYST_UP;
   Float_t         weight_indiv_SF_MU_TTVA_SYST_DOWN;
   Float_t         weight_jvt_UP;
   Float_t         weight_jvt_DOWN;
   vector<float>   *weight_bTagSF_DL1r_Continuous_eigenvars_B_up;
   vector<float>   *weight_bTagSF_DL1r_Continuous_eigenvars_C_up;
   vector<float>   *weight_bTagSF_DL1r_Continuous_eigenvars_Light_up;
   vector<float>   *weight_bTagSF_DL1r_Continuous_eigenvars_B_down;
   vector<float>   *weight_bTagSF_DL1r_Continuous_eigenvars_C_down;
   vector<float>   *weight_bTagSF_DL1r_Continuous_eigenvars_Light_down;
   vector<float>   *weight_bTagSF_DL1_Continuous_eigenvars_B_up;
   vector<float>   *weight_bTagSF_DL1_Continuous_eigenvars_C_up;
   vector<float>   *weight_bTagSF_DL1_Continuous_eigenvars_Light_up;
   vector<float>   *weight_bTagSF_DL1_Continuous_eigenvars_B_down;
   vector<float>   *weight_bTagSF_DL1_Continuous_eigenvars_C_down;
   vector<float>   *weight_bTagSF_DL1_Continuous_eigenvars_Light_down;
   vector<float>   *el_charge;
   vector<float>   *mu_charge;
   vector<char>    *el_true_isPrompt;
   vector<char>    *mu_true_isPrompt;
   vector<float>   *el_cl_eta;
   Float_t         met_phi;
   vector<int>     *jet_truthPartonLabel;
   vector<char>    *jet_isTrueHS;
   vector<float>   *jet_phi;
   vector<float>   *jet_e;
   vector<float>   *jet_eta;
   vector<float>   *jet_DL1r;
   vector<float>   *jet_DL1;
   Int_t           nHiggsbb30_70;
   Int_t           nHiggsbb30_85;
   Float_t         Aplanarity_bjets_70;
   Float_t         Aplanarity_bjets_85;
   Float_t         Aplanarity_bjets_Sort4;
   Float_t         Mbb_HiggsMass_70;
   Float_t         Mbb_HiggsMass_85;
   Float_t         Mbb_HiggsMass_Sort4;
   Float_t         Mbb_MaxM_70;
   Float_t         Mbb_MaxM_85;
   Float_t         Mbb_MaxM_Sort4;
   Float_t         Mbb_MaxPt_70;
   Float_t         Mbb_MaxPt_85;
   Float_t         Mbb_MaxPt_Sort4;
   Float_t         Mbb_MinM_70;
   Float_t         Mbb_MinM_85;
   Float_t         Mbb_MinM_Sort4;
   Float_t         Mbb_MindR_70;
   Float_t         Mbb_MindR_85;
   Float_t         Mbj_MaxPt_70;
   Float_t         Mbj_MaxPt_85;
   Float_t         Mbj_MaxPt_Sort4;
   Float_t         Mbj_MindR_70;
   Float_t         Mbj_MindR_85;
   Float_t         Mbj_MindR_Sort4;
   Float_t         Mbj_Wmass_70;
   Float_t         Mbj_Wmass_85;
   Float_t         Mbj_Wmass_Sort4;
   Float_t         Mjj_HiggsMass;
   Float_t         Mjj_MaxPt;
   Float_t         Mjj_MinM;
   Float_t         Mjjj_MaxPt;
   Float_t         Muu_MindR_70;
   Float_t         Muu_MindR_85;
   Float_t         Muu_MindR_Sort4;
   Float_t         H2_jets;
   Float_t         H4_all;
   Float_t         dEtabb_Avg_70;
   Float_t         dEtabb_Avg_85;
   Float_t         dEtabb_Avg_Sort4;
   Float_t         dEtabb_MaxdEta_70;
   Float_t         dEtabb_MaxdEta_85;
   Float_t         dEtabb_MaxdEta_Sort4;
   Float_t         dEtajj_Avg;
   Float_t         dEtajl_MaxdEta;
   Float_t         dRbb_HiggsMass_70;
   Float_t         dRbb_HiggsMass_85;
   Float_t         dRbb_HiggsMass_Sort4;
   Float_t         dRbb_MaxM_70;
   Float_t         dRbb_MaxM_85;
   Float_t         dRbb_MaxM_Sort4;
   Float_t         dRbb_MaxPt_70;
   Float_t         dRbb_MaxPt_85;
   Float_t         dRbb_MindR_70;
   Float_t         dRbb_MindR_85;
   Float_t         dRbb_MindR_Sort4;
   Float_t         dRbb_avg_70;
   Float_t         dRbb_avg_85;
   Float_t         dRbj_Wmass_70;
   Float_t         dRbj_Wmass_85;
   Float_t         dRbj_Wmass_Sort4;
   Float_t         dRlepbb_MindR_70;
   Float_t         dRlepbb_MindR_85;
   Float_t         dRlj_MindR;
   Float_t         dRuu_MindR_70;
   Float_t         dRuu_MindR_85;
   Float_t         dRuu_MindR_Sort4;
   Float_t         pT_jet3;
   Float_t         pT_jet5;
   Float_t         pTbb_MindR_70;
   Float_t         pTbb_MindR_85;
   Float_t         pTbb_MindR_Sort4;
   Float_t         pTuu_MindR_70;
   Float_t         pTuu_MindR_85;
   Float_t         pTuu_MindR_Sort4;
   Int_t           TTHReco_best_truthMatchPattern;
   Int_t           TTHReco_withH_best_truthMatchPattern;
   Int_t           boosted_passes1T1H;
   Int_t           boosted_passes3211;
   Int_t           boosted_passes3311;
   Int_t           boosted_passes3311_1b1nb;
   Int_t           boosted_passesAny;
   Int_t           boosted_passesRc1T1H;
   Float_t         LHD_Discriminant;
   Float_t         LHD_Discriminant_allmatched;
   Float_t         LHD_Discriminant_missingparton;
   Float_t         TTHClassBDTOutput_2017paper;
   Float_t         TTHReco_best_Higgs_mass;
   Float_t         TTHReco_best_Higgs_pt;
   Float_t         TTHReco_withH_best_TTHReco_withH;
   Float_t         TTHReco_best_TTHReco;
   Float_t         TTHReco_best_Higgsbleptop_mass;
   Float_t         TTHReco_best_bbHiggs_dR;
   Float_t         TTHReco_withH_best_Higgsttbar_dR;
   Float_t         TTHReco_best_Higgsleptop_dR;
   Float_t         TTHReco_withH_best_Higgsbhadtop_dR;
   Int_t           SemilepRegions_baseline;
   Int_t           SemilepRegions_optionE;
   Int_t           SemilepRegions_optionH;
   Float_t         LHD_log10ProbBkg;
   Float_t         LHD_log10ProbBkg_allmatched;
   Float_t         LHD_log10ProbBkg_missingparton;
   Float_t         LHD_log10ProbSig;
   Float_t         LHD_log10ProbSig_allmatched;
   Float_t         LHD_log10ProbSig_missingparton;
   Float_t         TTHBOOSTEDBDTOutput_RC;
   Float_t         TTHReco_best_Higgshadtop_dR;
   Float_t         TTHReco_best_Higgslep_dR;
   Float_t         TTHReco_best_Higgsq1hadW_mass;
   Float_t         TTHReco_best_TTHReco_withH;
   Float_t         TTHReco_best_b1Higgsbhadtop_dR;
   Float_t         TTHReco_best_b1Higgsbleptop_dR;
   Float_t         TTHReco_best_bhadTopq1hadW_dR;
   Float_t         TTHReco_best_bhadTopq2hadW_dR;
   Float_t         TTHReco_best_blepTopbhadTop_dR;
   Float_t         TTHReco_best_diff_mindRbhadTopqhadW_dRlepblepTop;
   Float_t         TTHReco_best_hadW_mass;
   Float_t         TTHReco_best_hadWb1Higgs_mass;
   Float_t         TTHReco_best_hadWbhadTop_dR;
   Float_t         TTHReco_best_hadWblepTop_dR;
   Float_t         TTHReco_best_hadWblepTop_mass;
   Float_t         TTHReco_best_hadtop_mass;
   Float_t         TTHReco_best_hadtop_pt;
   Float_t         TTHReco_best_lepTophadTop_dR;
   Float_t         TTHReco_best_lepWbhadTop_mass;
   Float_t         TTHReco_best_lepb1Higgs_dR;
   Float_t         TTHReco_best_lepbhadTop_dR;
   Float_t         TTHReco_best_lepblepTop_dR;
   Float_t         TTHReco_best_leptop_mass;
   Float_t         TTHReco_best_leptop_pt;
   Float_t         TTHReco_best_minbhadTopqhadW_dR;
   Float_t         TTHReco_best_nu_eta;
   Float_t         TTHReco_best_nu_phi;
   Float_t         TTHReco_best_nu_pt;
   Float_t         TTHReco_best_qqhadW_dR;
   Float_t         TTHReco_withH_best_Higgs_mass;
   Float_t         TTHReco_withH_best_Higgs_pt;
   Float_t         TTHReco_withH_best_Higgsbleptop_dR;
   Float_t         TTHReco_withH_best_Higgsbleptop_mass;
   Float_t         TTHReco_withH_best_Higgslep_dR;
   Float_t         TTHReco_withH_best_Higgsleptop_dR;
   Float_t         TTHReco_withH_best_Higgsq1hadW_mass;
   Float_t         TTHReco_withH_best_TTHReco;
   Float_t         TTHReco_withH_best_b1Higgsbhadtop_dR;
   Float_t         TTHReco_withH_best_b1Higgsbleptop_dR;
   Float_t         TTHReco_withH_best_bbHiggs_dR;
   Float_t         TTHReco_withH_best_bhadTopq1hadW_dR;
   Float_t         TTHReco_withH_best_bhadTopq2hadW_dR;
   Float_t         TTHReco_withH_best_blepTopbhadTop_dR;
   Float_t         TTHReco_withH_best_diff_mindRbhadTopqhadW_dRlepblepTop;
   Float_t         TTHReco_withH_best_hadW_mass;
   Float_t         TTHReco_withH_best_hadWb1Higgs_mass;
   Float_t         TTHReco_withH_best_hadWbhadTop_dR;
   Float_t         TTHReco_withH_best_hadWblepTop_dR;
   Float_t         TTHReco_withH_best_hadWblepTop_mass;
   Float_t         TTHReco_withH_best_hadtop_mass;
   Float_t         TTHReco_withH_best_hadtop_pt;
   Float_t         TTHReco_withH_best_lepTophadTop_dR;
   Float_t         TTHReco_withH_best_lepWbhadTop_mass;
   Float_t         TTHReco_withH_best_lepb1Higgs_dR;
   Float_t         TTHReco_withH_best_lepbhadTop_dR;
   Float_t         TTHReco_withH_best_lepblepTop_dR;
   Float_t         TTHReco_withH_best_leptop_mass;
   Float_t         TTHReco_withH_best_leptop_pt;
   Float_t         TTHReco_withH_best_minbhadTopqhadW_dR;
   Float_t         TTHReco_withH_best_nu_eta;
   Float_t         TTHReco_withH_best_nu_phi;
   Float_t         TTHReco_withH_best_nu_pt;
   Float_t         TTHReco_withH_best_qqhadW_dR;
   Float_t         TTHReco_withH_best_ttH_Ht;
   Int_t           TTHReco_4b_best_truthMatchPattern;
   Int_t           TTHReco_4b_withH_best_truthMatchPattern;
   Float_t         TTHReco_4b_best_Higgs_mass;
   Float_t         TTHReco_4b_withH_best_TTHReco_4b_withH;
   Float_t         TTHReco_4b_best_TTHReco_4b;
   Float_t         TTHReco_4b_best_bbHiggs_dR;
   Float_t         TTHReco_4b_withH_best_Higgsttbar_dR;
   Float_t         TTHReco_4b_best_Higgsbtop_dRmin;
   Float_t         TTHReco_4b_best_Higgsleptop_dRmin;
   Float_t         dileptonClassifBDT_fourAt70;
   Float_t         TTHReco_4b_best_Higgsleptop_dRmax;
   Float_t         TTHReco_4b_best_Higgsbtop_dRmax;
   Float_t         TTHReco_4b_best_b1_pT;
   Float_t         TTHReco_4b_best_b2_pT;
   Float_t         TTHReco_4b_best_blepTop1lepTop2_dPhi;
   Float_t         TTHReco_4b_best_diff_lepblepTop_mass;
   Float_t         TTHReco_4b_best_lepblepTop1_dR;
   Float_t         TTHReco_4b_best_lepblepTop2_dR;
   Float_t         TTHReco_4b_best_lepblepTop_diff;
   Float_t         TTHReco_4b_best_leptop1_mass;
   Float_t         TTHReco_4b_best_leptop2_mass;
   Float_t         dileptonClassifBDT_4jA3;
   Float_t         dileptonClassifBDT_fourAt85;
   Float_t         dileptonClassifBDT_threetag;
   Float_t         dileptonClassifBDT_twoAt77;
   

   // List of branches
   TBranch        *b_weight_mc;   //!
   TBranch        *b_weight_pileup;   //!
   TBranch        *b_weight_leptonSF;   //!
   TBranch        *b_weight_bTagSF_DL1r_60;   //!
   TBranch        *b_weight_bTagSF_DL1r_70;   //!
   TBranch        *b_weight_bTagSF_DL1r_77;   //!
   TBranch        *b_weight_bTagSF_DL1r_85;   //!
   TBranch        *b_weight_bTagSF_DL1r_Continuous;   //!
   TBranch        *b_weight_bTagSF_DL1_60;   //!
   TBranch        *b_weight_bTagSF_DL1_70;   //!
   TBranch        *b_weight_bTagSF_DL1_77;   //!
   TBranch        *b_weight_bTagSF_DL1_85;   //!
   TBranch        *b_weight_bTagSF_DL1_Continuous;   //!
   TBranch        *b_weight_jvt;   //!
   TBranch        *b_eventNumber;   //!
   TBranch        *b_runNumber;   //!
   TBranch        *b_randomRunNumber;   //!
   TBranch        *b_mcChannelNumber;   //!
   TBranch        *b_mu;   //!
   TBranch        *b_el_pt;   //!
   TBranch        *b_el_eta;   //!
   TBranch        *b_el_isTight;   //!
   TBranch        *b_el_CF;   //!
   TBranch        *b_el_d0sig;   //!
   TBranch        *b_el_delta_z0_sintheta;   //!
   TBranch        *b_mu_pt;   //!
   TBranch        *b_mu_eta;   //!
   TBranch        *b_mu_isTight;   //!
   TBranch        *b_mu_d0sig;   //!
   TBranch        *b_mu_delta_z0_sintheta;   //!
   TBranch        *b_jet_pt;   //!
   TBranch        *b_jet_tagWeightBin_DL1r_Continuous;   //!
   TBranch        *b_jet_tagWeightBin_DL1_Continuous;   //!
   TBranch        *b_met_met;   //!
   TBranch        *b_ejets_2015_DL1r;   //!
   TBranch        *b_ejets_2015_DL1;   //!
   TBranch        *b_mujets_2015_DL1r;   //!
   TBranch        *b_mujets_2015_DL1;   //!
   TBranch        *b_ee_2015_DL1r;   //!
   TBranch        *b_ee_2015_DL1;   //!
   TBranch        *b_emu_2015_DL1r;   //!
   TBranch        *b_emu_2015_DL1;   //!
   TBranch        *b_mumu_2015_DL1r;   //!
   TBranch        *b_mumu_2015_DL1;   //!
   TBranch        *b_boosted_ljets_ejets_2015_DL1r;   //!
   TBranch        *b_boosted_ljets_ejets_2015_DL1;   //!
   TBranch        *b_boosted_ljets_mujets_2015_DL1r;   //!
   TBranch        *b_boosted_ljets_mujets_2015_DL1;   //!
   TBranch        *b_boosted_rcjets_ejets_2015_DL1r;   //!
   TBranch        *b_boosted_rcjets_ejets_2015_DL1;   //!
   TBranch        *b_boosted_rcjets_mujets_2015_DL1r;   //!
   TBranch        *b_boosted_rcjets_mujets_2015_DL1;   //!
   TBranch        *b_ejets_presel_2015_DL1r;   //!
   TBranch        *b_ejets_presel_2015_DL1;   //!
   TBranch        *b_mujets_presel_2015_DL1r;   //!
   TBranch        *b_mujets_presel_2015_DL1;   //!
   TBranch        *b_ejets_2016_DL1r;   //!
   TBranch        *b_ejets_2016_DL1;   //!
   TBranch        *b_mujets_2016_DL1r;   //!
   TBranch        *b_mujets_2016_DL1;   //!
   TBranch        *b_boosted_ljets_ejets_2016_DL1r;   //!
   TBranch        *b_boosted_ljets_ejets_2016_DL1;   //!
   TBranch        *b_boosted_ljets_mujets_2016_DL1r;   //!
   TBranch        *b_boosted_ljets_mujets_2016_DL1;   //!
   TBranch        *b_boosted_rcjets_ejets_2016_DL1r;   //!
   TBranch        *b_boosted_rcjets_ejets_2016_DL1;   //!
   TBranch        *b_boosted_rcjets_mujets_2016_DL1r;   //!
   TBranch        *b_boosted_rcjets_mujets_2016_DL1;   //!
   TBranch        *b_ejets_presel_2016_DL1r;   //!
   TBranch        *b_ejets_presel_2016_DL1;   //!
   TBranch        *b_mujets_presel_2016_DL1r;   //!
   TBranch        *b_mujets_presel_2016_DL1;   //!
   TBranch        *b_ee_2016_DL1r;   //!
   TBranch        *b_ee_2016_DL1;   //!
   TBranch        *b_emu_2016_DL1r;   //!
   TBranch        *b_emu_2016_DL1;   //!
   TBranch        *b_mumu_2016_DL1r;   //!
   TBranch        *b_mumu_2016_DL1;   //!
   TBranch        *b_ejets_2017_DL1r;   //!
   TBranch        *b_ejets_2017_DL1;   //!
   TBranch        *b_mujets_2017_DL1r;   //!
   TBranch        *b_mujets_2017_DL1;   //!
   TBranch        *b_boosted_ljets_ejets_2017_DL1r;   //!
   TBranch        *b_boosted_ljets_ejets_2017_DL1;   //!
   TBranch        *b_boosted_ljets_mujets_2017_DL1r;   //!
   TBranch        *b_boosted_ljets_mujets_2017_DL1;   //!
   TBranch        *b_boosted_rcjets_ejets_2017_DL1r;   //!
   TBranch        *b_boosted_rcjets_ejets_2017_DL1;   //!
   TBranch        *b_boosted_rcjets_mujets_2017_DL1r;   //!
   TBranch        *b_boosted_rcjets_mujets_2017_DL1;   //!
   TBranch        *b_ejets_presel_2017_DL1r;   //!
   TBranch        *b_ejets_presel_2017_DL1;   //!
   TBranch        *b_mujets_presel_2017_DL1r;   //!
   TBranch        *b_mujets_presel_2017_DL1;   //!
   TBranch        *b_ee_2017_DL1r;   //!
   TBranch        *b_ee_2017_DL1;   //!
   TBranch        *b_emu_2017_DL1r;   //!
   TBranch        *b_emu_2017_DL1;   //!
   TBranch        *b_mumu_2017_DL1r;   //!
   TBranch        *b_mumu_2017_DL1;   //!
   TBranch        *b_ejets_2018_DL1r;   //!
   TBranch        *b_ejets_2018_DL1;   //!
   TBranch        *b_mujets_2018_DL1r;   //!
   TBranch        *b_mujets_2018_DL1;   //!
   TBranch        *b_boosted_ljets_ejets_2018_DL1r;   //!
   TBranch        *b_boosted_ljets_ejets_2018_DL1;   //!
   TBranch        *b_boosted_ljets_mujets_2018_DL1r;   //!
   TBranch        *b_boosted_ljets_mujets_2018_DL1;   //!
   TBranch        *b_boosted_rcjets_ejets_2018_DL1r;   //!
   TBranch        *b_boosted_rcjets_ejets_2018_DL1;   //!
   TBranch        *b_boosted_rcjets_mujets_2018_DL1r;   //!
   TBranch        *b_boosted_rcjets_mujets_2018_DL1;   //!
   TBranch        *b_ejets_presel_2018_DL1r;   //!
   TBranch        *b_ejets_presel_2018_DL1;   //!
   TBranch        *b_mujets_presel_2018_DL1r;   //!
   TBranch        *b_mujets_presel_2018_DL1;   //!
   TBranch        *b_ee_2018_DL1r;   //!
   TBranch        *b_ee_2018_DL1;   //!
   TBranch        *b_emu_2018_DL1r;   //!
   TBranch        *b_emu_2018_DL1;   //!
   TBranch        *b_mumu_2018_DL1r;   //!
   TBranch        *b_mumu_2018_DL1;   //!
   TBranch        *b_el_isPrompt;   //!
   TBranch        *b_el_isoFCLoose;   //!
   TBranch        *b_el_isoFCTight;   //!
   TBranch        *b_el_isoGradient;   //!
   TBranch        *b_el_true_pdg;   //!
   TBranch        *b_mu_Tight;   //!
   TBranch        *b_mu_isPrompt;   //!
   TBranch        *b_mu_isoFCLoose;   //!
   TBranch        *b_mu_isoFCTight;   //!
   TBranch        *b_mu_isoFCTightTrackOnly;   //!
   TBranch        *b_mu_isoGradient;   //!
   TBranch        *b_mu_true_pdg;   //!
   TBranch        *b_HF_Classification;   //!
   TBranch        *b_HF_SimpleClassification;   //!
   TBranch        *b_MCFakes_hasFakeLepton;   //!
   TBranch        *b_TopHeavyFlavorFilterFlag;   //!
   TBranch        *b_leptonType;   //!
   TBranch        *b_nBTags_DL1_60;   //!
   TBranch        *b_nBTags_DL1_70;   //!
   TBranch        *b_nBTags_DL1_77;   //!
   TBranch        *b_nBTags_DL1_85;   //!
   TBranch        *b_nBTags_DL1r_60;   //!
   TBranch        *b_nBTags_DL1r_70;   //!
   TBranch        *b_nBTags_DL1r_77;   //!
   TBranch        *b_nBTags_DL1r_85;   //!
   TBranch        *b_nHFJets;   //!
   TBranch        *b_nHiggsbb30_Sort4;   //!
   TBranch        *b_nHiggsjj30;   //!
   TBranch        *b_nJets;   //!
   TBranch        *b_nJets_Pt40;   //!
   TBranch        *b_nPrimaryVtx;   //!
   TBranch        *b_nTaus;   //!
   TBranch        *b_truth_HDecay;   //!
   TBranch        *b_truth_top_dilep_filter;   //!
   TBranch        *b_ttbb_categories;   //!
   TBranch        *b_Aplanarity_jets;   //!
   TBranch        *b_Centrality_all;   //!
   TBranch        *b_H0_all;   //!
   TBranch        *b_H1_all;   //!
   TBranch        *b_HT_all;   //!
   TBranch        *b_HT_jets;   //!
   TBranch        *b_Mbb_MindR_Sort4;   //!
   TBranch        *b_Mjj_MindR;   //!
   TBranch        *b_dEtajj_MaxdEta;   //!
   TBranch        *b_dRbb_avg_Sort4;   //!
   TBranch        *b_dRbb_MaxPt_Sort4;   //!
   TBranch        *b_dRlepbb_MindR_Sort4;   //!
   TBranch        *b_mc_generator_weights;   //!
   TBranch        *b_weight_pileup_UP;   //!
   TBranch        *b_weight_pileup_DOWN;   //!
   TBranch        *b_weight_leptonSF_EL_SF_Trigger_UP;   //!
   TBranch        *b_weight_leptonSF_EL_SF_Trigger_DOWN;   //!
   TBranch        *b_weight_leptonSF_EL_SF_Reco_UP;   //!
   TBranch        *b_weight_leptonSF_EL_SF_Reco_DOWN;   //!
   TBranch        *b_weight_leptonSF_EL_SF_ID_UP;   //!
   TBranch        *b_weight_leptonSF_EL_SF_ID_DOWN;   //!
   TBranch        *b_weight_leptonSF_EL_SF_Isol_UP;   //!
   TBranch        *b_weight_leptonSF_EL_SF_Isol_DOWN;   //!
   TBranch        *b_weight_leptonSF_MU_SF_Trigger_STAT_UP;   //!
   TBranch        *b_weight_leptonSF_MU_SF_Trigger_STAT_DOWN;   //!
   TBranch        *b_weight_leptonSF_MU_SF_Trigger_SYST_UP;   //!
   TBranch        *b_weight_leptonSF_MU_SF_Trigger_SYST_DOWN;   //!
   TBranch        *b_weight_leptonSF_MU_SF_ID_STAT_UP;   //!
   TBranch        *b_weight_leptonSF_MU_SF_ID_STAT_DOWN;   //!
   TBranch        *b_weight_leptonSF_MU_SF_ID_SYST_UP;   //!
   TBranch        *b_weight_leptonSF_MU_SF_ID_SYST_DOWN;   //!
   TBranch        *b_weight_leptonSF_MU_SF_ID_STAT_LOWPT_UP;   //!
   TBranch        *b_weight_leptonSF_MU_SF_ID_STAT_LOWPT_DOWN;   //!
   TBranch        *b_weight_leptonSF_MU_SF_ID_SYST_LOWPT_UP;   //!
   TBranch        *b_weight_leptonSF_MU_SF_ID_SYST_LOWPT_DOWN;   //!
   TBranch        *b_weight_leptonSF_MU_SF_Isol_STAT_UP;   //!
   TBranch        *b_weight_leptonSF_MU_SF_Isol_STAT_DOWN;   //!
   TBranch        *b_weight_leptonSF_MU_SF_Isol_SYST_UP;   //!
   TBranch        *b_weight_leptonSF_MU_SF_Isol_SYST_DOWN;   //!
   TBranch        *b_weight_leptonSF_MU_SF_TTVA_STAT_UP;   //!
   TBranch        *b_weight_leptonSF_MU_SF_TTVA_STAT_DOWN;   //!
   TBranch        *b_weight_leptonSF_MU_SF_TTVA_SYST_UP;   //!
   TBranch        *b_weight_leptonSF_MU_SF_TTVA_SYST_DOWN;   //!
   TBranch        *b_weight_indiv_SF_EL_Reco;   //!
   TBranch        *b_weight_indiv_SF_EL_Reco_UP;   //!
   TBranch        *b_weight_indiv_SF_EL_Reco_DOWN;   //!
   TBranch        *b_weight_indiv_SF_EL_ID;   //!
   TBranch        *b_weight_indiv_SF_EL_ID_UP;   //!
   TBranch        *b_weight_indiv_SF_EL_ID_DOWN;   //!
   TBranch        *b_weight_indiv_SF_EL_Isol;   //!
   TBranch        *b_weight_indiv_SF_EL_Isol_UP;   //!
   TBranch        *b_weight_indiv_SF_EL_Isol_DOWN;   //!
   TBranch        *b_weight_indiv_SF_EL_ChargeID;   //!
   TBranch        *b_weight_indiv_SF_EL_ChargeID_UP;   //!
   TBranch        *b_weight_indiv_SF_EL_ChargeID_DOWN;   //!
   TBranch        *b_weight_indiv_SF_EL_ChargeMisID;   //!
   TBranch        *b_weight_indiv_SF_EL_ChargeMisID_STAT_UP;   //!
   TBranch        *b_weight_indiv_SF_EL_ChargeMisID_STAT_DOWN;   //!
   TBranch        *b_weight_indiv_SF_EL_ChargeMisID_SYST_UP;   //!
   TBranch        *b_weight_indiv_SF_EL_ChargeMisID_SYST_DOWN;   //!
   TBranch        *b_weight_indiv_SF_MU_ID;   //!
   TBranch        *b_weight_indiv_SF_MU_ID_STAT_UP;   //!
   TBranch        *b_weight_indiv_SF_MU_ID_STAT_DOWN;   //!
   TBranch        *b_weight_indiv_SF_MU_ID_SYST_UP;   //!
   TBranch        *b_weight_indiv_SF_MU_ID_SYST_DOWN;   //!
   TBranch        *b_weight_indiv_SF_MU_ID_STAT_LOWPT_UP;   //!
   TBranch        *b_weight_indiv_SF_MU_ID_STAT_LOWPT_DOWN;   //!
   TBranch        *b_weight_indiv_SF_MU_ID_SYST_LOWPT_UP;   //!
   TBranch        *b_weight_indiv_SF_MU_ID_SYST_LOWPT_DOWN;   //!
   TBranch        *b_weight_indiv_SF_MU_Isol;   //!
   TBranch        *b_weight_indiv_SF_MU_Isol_STAT_UP;   //!
   TBranch        *b_weight_indiv_SF_MU_Isol_STAT_DOWN;   //!
   TBranch        *b_weight_indiv_SF_MU_Isol_SYST_UP;   //!
   TBranch        *b_weight_indiv_SF_MU_Isol_SYST_DOWN;   //!
   TBranch        *b_weight_indiv_SF_MU_TTVA;   //!
   TBranch        *b_weight_indiv_SF_MU_TTVA_STAT_UP;   //!
   TBranch        *b_weight_indiv_SF_MU_TTVA_STAT_DOWN;   //!
   TBranch        *b_weight_indiv_SF_MU_TTVA_SYST_UP;   //!
   TBranch        *b_weight_indiv_SF_MU_TTVA_SYST_DOWN;   //!
   TBranch        *b_weight_jvt_UP;   //!
   TBranch        *b_weight_jvt_DOWN;   //!
   TBranch        *b_weight_bTagSF_DL1r_Continuous_eigenvars_B_up;   //!
   TBranch        *b_weight_bTagSF_DL1r_Continuous_eigenvars_C_up;   //!
   TBranch        *b_weight_bTagSF_DL1r_Continuous_eigenvars_Light_up;   //!
   TBranch        *b_weight_bTagSF_DL1r_Continuous_eigenvars_B_down;   //!
   TBranch        *b_weight_bTagSF_DL1r_Continuous_eigenvars_C_down;   //!
   TBranch        *b_weight_bTagSF_DL1r_Continuous_eigenvars_Light_down;   //!
   TBranch        *b_weight_bTagSF_DL1_Continuous_eigenvars_B_up;   //!
   TBranch        *b_weight_bTagSF_DL1_Continuous_eigenvars_C_up;   //!
   TBranch        *b_weight_bTagSF_DL1_Continuous_eigenvars_Light_up;   //!
   TBranch        *b_weight_bTagSF_DL1_Continuous_eigenvars_B_down;   //!
   TBranch        *b_weight_bTagSF_DL1_Continuous_eigenvars_C_down;   //!
   TBranch        *b_weight_bTagSF_DL1_Continuous_eigenvars_Light_down;   //!
   TBranch        *b_el_charge;   //!
   TBranch        *b_mu_charge;   //!
   TBranch        *b_el_true_isPrompt;   //!
   TBranch        *b_mu_true_isPrompt;   //!
   TBranch        *b_el_cl_eta;   //!
   TBranch        *b_met_phi;   //!
   TBranch        *b_jet_truthPartonLabel;   //!
   TBranch        *b_jet_isTrueHS;   //!
   TBranch        *b_jet_phi;   //!
   TBranch        *b_jet_e;   //!
   TBranch        *b_jet_eta;   //!
   TBranch        *b_jet_DL1r;   //!
   TBranch        *b_jet_DL1;   //!
   TBranch        *b_nHiggsbb30_70;   //!
   TBranch        *b_nHiggsbb30_85;   //!
   TBranch        *b_Aplanarity_bjets_70;   //!
   TBranch        *b_Aplanarity_bjets_85;   //!
   TBranch        *b_Aplanarity_bjets_Sort4;   //!
   TBranch        *b_Mbb_HiggsMass_70;   //!
   TBranch        *b_Mbb_HiggsMass_85;   //!
   TBranch        *b_Mbb_HiggsMass_Sort4;   //!
   TBranch        *b_Mbb_MaxM_70;   //!
   TBranch        *b_Mbb_MaxM_85;   //!
   TBranch        *b_Mbb_MaxM_Sort4;   //!
   TBranch        *b_Mbb_MaxPt_70;   //!
   TBranch        *b_Mbb_MaxPt_85;   //!
   TBranch        *b_Mbb_MaxPt_Sort4;   //!
   TBranch        *b_Mbb_MinM_70;   //!
   TBranch        *b_Mbb_MinM_85;   //!
   TBranch        *b_Mbb_MinM_Sort4;   //!
   TBranch        *b_Mbb_MindR_70;   //!
   TBranch        *b_Mbb_MindR_85;   //!
   TBranch        *b_Mbj_MaxPt_70;   //!
   TBranch        *b_Mbj_MaxPt_85;   //!
   TBranch        *b_Mbj_MaxPt_Sort4;   //!
   TBranch        *b_Mbj_MindR_70;   //!
   TBranch        *b_Mbj_MindR_85;   //!
   TBranch        *b_Mbj_MindR_Sort4;   //!
   TBranch        *b_Mbj_Wmass_70;   //!
   TBranch        *b_Mbj_Wmass_85;   //!
   TBranch        *b_Mbj_Wmass_Sort4;   //!
   TBranch        *b_Mjj_HiggsMass;   //!
   TBranch        *b_Mjj_MaxPt;   //!
   TBranch        *b_Mjj_MinM;   //!
   TBranch        *b_Mjjj_MaxPt;   //!
   TBranch        *b_Muu_MindR_70;   //!
   TBranch        *b_Muu_MindR_85;   //!
   TBranch        *b_Muu_MindR_Sort4;   //!
   TBranch        *b_H2_jets;   //!
   TBranch        *b_H4_all;   //!
   TBranch        *b_dEtabb_Avg_70;   //!
   TBranch        *b_dEtabb_Avg_85;   //!
   TBranch        *b_dEtabb_Avg_Sort4;   //!
   TBranch        *b_dEtabb_MaxdEta_70;   //!
   TBranch        *b_dEtabb_MaxdEta_85;   //!
   TBranch        *b_dEtabb_MaxdEta_Sort4;   //!
   TBranch        *b_dEtajj_Avg;   //!
   TBranch        *b_dEtajl_MaxdEta;   //!
   TBranch        *b_dRbb_HiggsMass_70;   //!
   TBranch        *b_dRbb_HiggsMass_85;   //!
   TBranch        *b_dRbb_HiggsMass_Sort4;   //!
   TBranch        *b_dRbb_MaxM_70;   //!
   TBranch        *b_dRbb_MaxM_85;   //!
   TBranch        *b_dRbb_MaxM_Sort4;   //!
   TBranch        *b_dRbb_MaxPt_70;   //!
   TBranch        *b_dRbb_MaxPt_85;   //!
   TBranch        *b_dRbb_MindR_70;   //!
   TBranch        *b_dRbb_MindR_85;   //!
   TBranch        *b_dRbb_MindR_Sort4;   //!
   TBranch        *b_dRbb_avg_70;   //!
   TBranch        *b_dRbb_avg_85;   //!
   TBranch        *b_dRbj_Wmass_70;   //!
   TBranch        *b_dRbj_Wmass_85;   //!
   TBranch        *b_dRbj_Wmass_Sort4;   //!
   TBranch        *b_dRlepbb_MindR_70;   //!
   TBranch        *b_dRlepbb_MindR_85;   //!
   TBranch        *b_dRlj_MindR;   //!
   TBranch        *b_dRuu_MindR_70;   //!
   TBranch        *b_dRuu_MindR_85;   //!
   TBranch        *b_dRuu_MindR_Sort4;   //!
   TBranch        *b_pT_jet3;   //!
   TBranch        *b_pT_jet5;   //!
   TBranch        *b_pTbb_MindR_70;   //!
   TBranch        *b_pTbb_MindR_85;   //!
   TBranch        *b_pTbb_MindR_Sort4;   //!
   TBranch        *b_pTuu_MindR_70;   //!
   TBranch        *b_pTuu_MindR_85;   //!
   TBranch        *b_pTuu_MindR_Sort4;   //!
   TBranch        *b_TTHReco_best_truthMatchPattern;   //!
   TBranch        *b_TTHReco_withH_best_truthMatchPattern;   //!
   TBranch        *b_boosted_passes1T1H;   //!
   TBranch        *b_boosted_passes3211;   //!
   TBranch        *b_boosted_passes3311;   //!
   TBranch        *b_boosted_passes3311_1b1nb;   //!
   TBranch        *b_boosted_passesAny;   //!
   TBranch        *b_boosted_passesRc1T1H;   //!
   TBranch        *b_LHD_Discriminant;   //!
   TBranch        *b_LHD_Discriminant_allmatched;   //!
   TBranch        *b_LHD_Discriminant_missingparton;   //!
   TBranch        *b_TTHClassBDTOutput_2017paper;   //!
   TBranch        *b_TTHReco_best_Higgs_mass;   //!
   TBranch        *b_TTHReco_best_Higgs_pt;   //!
   TBranch        *b_TTHReco_withH_best_TTHReco_withH;   //!
   TBranch        *b_TTHReco_best_TTHReco;   //!
   TBranch        *b_TTHReco_best_Higgsbleptop_mass;   //!
   TBranch        *b_TTHReco_best_bbHiggs_dR;   //!
   TBranch        *b_TTHReco_withH_best_Higgsttbar_dR;   //!
   TBranch        *b_TTHReco_best_Higgsleptop_dR;   //!
   TBranch        *b_TTHReco_withH_best_Higgsbhadtop_dR;   //!
   TBranch        *b_SemilepRegions_baseline;   //!
   TBranch        *b_SemilepRegions_optionE;   //!
   TBranch        *b_SemilepRegions_optionH;   //!
   TBranch        *b_LHD_log10ProbBkg;   //!
   TBranch        *b_LHD_log10ProbBkg_allmatched;   //!
   TBranch        *b_LHD_log10ProbBkg_missingparton;   //!
   TBranch        *b_LHD_log10ProbSig;   //!
   TBranch        *b_LHD_log10ProbSig_allmatched;   //!
   TBranch        *b_LHD_log10ProbSig_missingparton;   //!
   TBranch        *b_TTHBOOSTEDBDTOutput_RC;   //!
   TBranch        *b_TTHReco_best_Higgshadtop_dR;   //!
   TBranch        *b_TTHReco_best_Higgslep_dR;   //!
   TBranch        *b_TTHReco_best_Higgsq1hadW_mass;   //!
   TBranch        *b_TTHReco_best_TTHReco_withH;   //!
   TBranch        *b_TTHReco_best_b1Higgsbhadtop_dR;   //!
   TBranch        *b_TTHReco_best_b1Higgsbleptop_dR;   //!
   TBranch        *b_TTHReco_best_bhadTopq1hadW_dR;   //!
   TBranch        *b_TTHReco_best_bhadTopq2hadW_dR;   //!
   TBranch        *b_TTHReco_best_blepTopbhadTop_dR;   //!
   TBranch        *b_TTHReco_best_diff_mindRbhadTopqhadW_dRlepblepTop;   //!
   TBranch        *b_TTHReco_best_hadW_mass;   //!
   TBranch        *b_TTHReco_best_hadWb1Higgs_mass;   //!
   TBranch        *b_TTHReco_best_hadWbhadTop_dR;   //!
   TBranch        *b_TTHReco_best_hadWblepTop_dR;   //!
   TBranch        *b_TTHReco_best_hadWblepTop_mass;   //!
   TBranch        *b_TTHReco_best_hadtop_mass;   //!
   TBranch        *b_TTHReco_best_hadtop_pt;   //!
   TBranch        *b_TTHReco_best_lepTophadTop_dR;   //!
   TBranch        *b_TTHReco_best_lepWbhadTop_mass;   //!
   TBranch        *b_TTHReco_best_lepb1Higgs_dR;   //!
   TBranch        *b_TTHReco_best_lepbhadTop_dR;   //!
   TBranch        *b_TTHReco_best_lepblepTop_dR;   //!
   TBranch        *b_TTHReco_best_leptop_mass;   //!
   TBranch        *b_TTHReco_best_leptop_pt;   //!
   TBranch        *b_TTHReco_best_minbhadTopqhadW_dR;   //!
   TBranch        *b_TTHReco_best_nu_eta;   //!
   TBranch        *b_TTHReco_best_nu_phi;   //!
   TBranch        *b_TTHReco_best_nu_pt;   //!
   TBranch        *b_TTHReco_best_qqhadW_dR;   //!
   TBranch        *b_TTHReco_withH_best_Higgs_mass;   //!
   TBranch        *b_TTHReco_withH_best_Higgs_pt;   //!
   TBranch        *b_TTHReco_withH_best_Higgsbleptop_dR;   //!
   TBranch        *b_TTHReco_withH_best_Higgsbleptop_mass;   //!
   TBranch        *b_TTHReco_withH_best_Higgslep_dR;   //!
   TBranch        *b_TTHReco_withH_best_Higgsleptop_dR;   //!
   TBranch        *b_TTHReco_withH_best_Higgsq1hadW_mass;   //!
   TBranch        *b_TTHReco_withH_best_TTHReco;   //!
   TBranch        *b_TTHReco_withH_best_b1Higgsbhadtop_dR;   //!
   TBranch        *b_TTHReco_withH_best_b1Higgsbleptop_dR;   //!
   TBranch        *b_TTHReco_withH_best_bbHiggs_dR;   //!
   TBranch        *b_TTHReco_withH_best_bhadTopq1hadW_dR;   //!
   TBranch        *b_TTHReco_withH_best_bhadTopq2hadW_dR;   //!
   TBranch        *b_TTHReco_withH_best_blepTopbhadTop_dR;   //!
   TBranch        *b_TTHReco_withH_best_diff_mindRbhadTopqhadW_dRlepblepTop;   //!
   TBranch        *b_TTHReco_withH_best_hadW_mass;   //!
   TBranch        *b_TTHReco_withH_best_hadWb1Higgs_mass;   //!
   TBranch        *b_TTHReco_withH_best_hadWbhadTop_dR;   //!
   TBranch        *b_TTHReco_withH_best_hadWblepTop_dR;   //!
   TBranch        *b_TTHReco_withH_best_hadWblepTop_mass;   //!
   TBranch        *b_TTHReco_withH_best_hadtop_mass;   //!
   TBranch        *b_TTHReco_withH_best_hadtop_pt;   //!
   TBranch        *b_TTHReco_withH_best_lepTophadTop_dR;   //!
   TBranch        *b_TTHReco_withH_best_lepWbhadTop_mass;   //!
   TBranch        *b_TTHReco_withH_best_lepb1Higgs_dR;   //!
   TBranch        *b_TTHReco_withH_best_lepbhadTop_dR;   //!
   TBranch        *b_TTHReco_withH_best_lepblepTop_dR;   //!
   TBranch        *b_TTHReco_withH_best_leptop_mass;   //!
   TBranch        *b_TTHReco_withH_best_leptop_pt;   //!
   TBranch        *b_TTHReco_withH_best_minbhadTopqhadW_dR;   //!
   TBranch        *b_TTHReco_withH_best_nu_eta;   //!
   TBranch        *b_TTHReco_withH_best_nu_phi;   //!
   TBranch        *b_TTHReco_withH_best_nu_pt;   //!
   TBranch        *b_TTHReco_withH_best_qqhadW_dR;   //!
   TBranch        *b_TTHReco_withH_best_ttH_Ht;   //!
   TBranch        *b_TTHReco_4b_best_truthMatchPattern;   //!
   TBranch        *b_TTHReco_4b_withH_best_truthMatchPattern;   //!
   TBranch        *b_TTHReco_4b_best_Higgs_mass;   //!
   TBranch        *b_TTHReco_4b_withH_best_TTHReco_4b_withH;   //!
   TBranch        *b_TTHReco_4b_best_TTHReco_4b;   //!
   TBranch        *b_TTHReco_4b_best_bbHiggs_dR;   //!
   TBranch        *b_TTHReco_4b_withH_best_Higgsttbar_dR;   //!
   TBranch        *b_TTHReco_4b_best_Higgsbtop_dRmin;   //!
   TBranch        *b_TTHReco_4b_best_Higgsleptop_dRmin;   //!
   TBranch        *b_dileptonClassifBDT_fourAt70;   //!
   TBranch        *b_TTHReco_4b_best_Higgsleptop_dRmax;   //!
   TBranch        *b_TTHReco_4b_best_Higgsbtop_dRmax;   //!
   TBranch        *b_TTHReco_4b_best_b1_pT;   //!
   TBranch        *b_TTHReco_4b_best_b2_pT;   //!
   TBranch        *b_TTHReco_4b_best_blepTop1lepTop2_dPhi;   //!
   TBranch        *b_TTHReco_4b_best_diff_lepblepTop_mass;   //!
   TBranch        *b_TTHReco_4b_best_lepblepTop1_dR;   //!
   TBranch        *b_TTHReco_4b_best_lepblepTop2_dR;   //!
   TBranch        *b_TTHReco_4b_best_lepblepTop_diff;   //!
   TBranch        *b_TTHReco_4b_best_leptop1_mass;   //!
   TBranch        *b_TTHReco_4b_best_leptop2_mass;   //!
   TBranch        *b_dileptonClassifBDT_4jA3;   //!
   TBranch        *b_dileptonClassifBDT_fourAt85;   //!
   TBranch        *b_dileptonClassifBDT_threetag;   //!
   TBranch        *b_dileptonClassifBDT_twoAt77;   //!


   DDbkg(TString sample = "ttbar410470A", TString channel = "SL", bool fullSysts = false);
   virtual ~DDbkg();
   virtual Int_t    Cut(Long64_t entry);
   virtual Int_t    GetEntry(Long64_t entry);
   virtual Long64_t LoadTree(Long64_t entry);
   virtual void     Init(TChain *tree);
   virtual void     InitSys(TChain *tree);
   virtual void     Loop(TFile* &fnew);
   virtual Bool_t   Notify();
   virtual void     Show(Long64_t entry = -1);
   float            GetEffLumi(TString sample);
   float            GetHFWeight(TString sample, int flav, int dilep);
   vector<vector<TH1F*>*>*   GetHistVec(TString name, int nBins, float low, float high);
   vector<TH1F*>*   GetHistVec2(TString name, int nBins, float low, float high, TString sys);
   void             FillHists(vector<TH1F*>* &hvec, float val, float weight);
   void             FillHistVec(vector<vector<TH1F*>*>* &vec, float val, float weight);

   TString m_sample;
   bool mc16a;
   bool mc16d;
   bool mc16e;
   int m_channel;
   bool m_allVars;
   
   bool m_fullSysts;
   bool m_doSysts;

   vector<bool>* whichRegs;

};

#endif

#ifdef DDbkg_cxx
DDbkg::DDbkg(TString sample, TString channel, bool fullSysts) : fChain(0) 
{

  m_sample = sample;
  mc16a = false;
  mc16d = false;
  mc16e = false;
  if(m_sample.Contains("A") || m_sample.Contains("data15") || m_sample.Contains("data16")) mc16a = true;
  else if(m_sample.Contains("D") || m_sample.Contains("data17")) mc16d = true;
  else if(m_sample.Contains("E") || m_sample.Contains("data18")) mc16e = true;

  if(channel == "DL" || channel == "dl" || channel == "dilepton") m_channel = DL;
  else m_channel = SL;

  m_fullSysts = fullSysts;
  m_allVars = !m_fullSysts;
  if(sample.Contains("rad") || sample.Contains("fsr") || sample.Contains("loscale")){
    m_fullSysts = false;
    //m_allVars = false;
  }

  m_doSysts = m_fullSysts;

  TString prefix = "../NTuples/NTuplesAndreaSlim/user.jkeller.SlimNutplesAndrea.";
  TString suffix = "_1L.v1_sample/*.root";
  if(m_channel == DL){
    prefix = "../NTuples/NTuplesV3/DL/user.jkeller.SlimNutples212860.";
    suffix = "_2L.v3_sample/*.root";
  }

  TFile* fnew;
  TFile* fnewSys;
  if(!fullSysts) fnew = new TFile("hists_"+m_sample+".root","RECREATE");
  else{
    fnew = new TFile("hists_"+m_sample+"_norm.root","RECREATE");
    fnewSys = new TFile("hists_"+m_sample+"_sys.root","RECREATE");
  }

  TChain* ch;
  ch = new TChain("nominal_Loose");
  
  TString shortname = m_sample;
  if(!(m_sample.Contains("data"))){
    string ssample = (string)m_sample;
    string shortsample = ssample.substr( ssample.find_first_of("0123456789"), 7);
    shortname = (TString)shortsample;
    if(m_sample.Contains("fsr") || m_sample.Contains("rad") || m_sample.Contains("loscale")){
      shortsample = ssample.substr( ssample.find_first_of("0123456789"), 6);
      shortname = (TString)shortsample + m_sample[17];
      if(m_sample.Contains("loscale")) shortname = (TString)shortsample + m_sample[19];
    }
  }

  ch->Add(prefix+shortname+suffix);
  Init(ch);
  cout<<"jk num entries: "<<ch->GetEntries()<<" and trees "<<ch->GetNtrees()<<endl;
  fnew->cd();
  Loop(fnew);

  /* TTree* tree; */
  /* TFile *f = (TFile*)gROOT->GetListOfFiles()->FindObject(prefix+sample+".root"); */
  /* if (!f || !f->IsOpen()) { */
  /*   if(sample == "ttHFOR") f = new TFile(prefix+"ttbar.root"); */
  /*   else if(sample == "ttbar410470A_noFilt") f = new TFile(prefix+"ttbar410470A.root"); */
  /*   else if(sample == "ttbar410470D_noFilt") f = new TFile(prefix+"ttbar410470D.root"); */
  /*   else if(sample == "ttbar410470E_noFilt") f = new TFile(prefix+"ttbar410470E.root"); */
  /*   else if(sample == "ttbar410472A_noFilt") f = new TFile(prefix+"ttbar410472A.root"); */
  /*   else if(sample == "ttbar410472D_noFilt") f = new TFile(prefix+"ttbar410472D.root"); */
  /*   else if(sample == "ttbar410472E_noFilt") f = new TFile(prefix+"ttbar410472E.root"); */
  /*   else f = new TFile(prefix+sample+".root"); */
  /* } */
  /* f->GetObject("nominal_Loose",tree); */
  /* Init(tree); */
  /* fnew->cd(); */
  /* Loop(fnew); */

  if(fullSysts){
    fnew->Close();

    ch = new TChain("EG_RESOLUTION_ALL__1up_Loose");
    ch->Add(prefix+shortname+suffix);
    InitSys(ch);
    Loop(fnewSys);
    ch = new TChain("EG_RESOLUTION_ALL__1down_Loose");
    ch->Add(prefix+shortname+suffix);
    InitSys(ch);
    Loop(fnewSys);
    ch = new TChain("CategoryReduction_JET_BJES_Response__1up_Loose");
    ch->Add(prefix+shortname+suffix);
    InitSys(ch);
    Loop(fnewSys);
    ch = new TChain("CategoryReduction_JET_BJES_Response__1down_Loose");
    ch->Add(prefix+shortname+suffix);
    InitSys(ch);
    Loop(fnewSys);
    ch = new TChain("EG_SCALE_AF2__1down_Loose");
    ch->Add(prefix+shortname+suffix);
    InitSys(ch);
    Loop(fnewSys);
    ch = new TChain("EG_SCALE_AF2__1up_Loose");
    ch->Add(prefix+shortname+suffix);
    InitSys(ch);
    Loop(fnewSys);
    ch = new TChain("EG_SCALE_ALL__1down_Loose");
    ch->Add(prefix+shortname+suffix);
    InitSys(ch);
    Loop(fnewSys);
    ch = new TChain("EG_SCALE_ALL__1up_Loose");
    ch->Add(prefix+shortname+suffix);
    InitSys(ch);
    Loop(fnewSys);
    ch = new TChain("CategoryReduction_JET_EffectiveNP_Detector1__1down_Loose");
    ch->Add(prefix+shortname+suffix);
    InitSys(ch);
    Loop(fnewSys);
    ch = new TChain("CategoryReduction_JET_EffectiveNP_Detector1__1up_Loose");
    ch->Add(prefix+shortname+suffix);
    InitSys(ch);
    Loop(fnewSys);
    ch = new TChain("CategoryReduction_JET_EffectiveNP_Detector2__1down_Loose");
    ch->Add(prefix+shortname+suffix);
    InitSys(ch);
    Loop(fnewSys);
    ch = new TChain("CategoryReduction_JET_EffectiveNP_Detector2__1up_Loose");
    ch->Add(prefix+shortname+suffix);
    InitSys(ch);
    Loop(fnewSys);
    ch = new TChain("CategoryReduction_JET_EffectiveNP_Mixed1__1down_Loose");
    ch->Add(prefix+shortname+suffix);
    InitSys(ch);
    Loop(fnewSys);
    ch = new TChain("CategoryReduction_JET_EffectiveNP_Mixed1__1up_Loose");
    ch->Add(prefix+shortname+suffix);
    InitSys(ch);
    Loop(fnewSys);
    ch = new TChain("CategoryReduction_JET_EffectiveNP_Mixed2__1down_Loose");
    ch->Add(prefix+shortname+suffix);
    InitSys(ch);
    Loop(fnewSys);
    ch = new TChain("CategoryReduction_JET_EffectiveNP_Mixed2__1up_Loose");
    ch->Add(prefix+shortname+suffix);
    InitSys(ch);
    Loop(fnewSys);
    ch = new TChain("CategoryReduction_JET_EffectiveNP_Mixed3__1down_Loose");
    ch->Add(prefix+shortname+suffix);
    InitSys(ch);
    Loop(fnewSys);
    ch = new TChain("CategoryReduction_JET_EffectiveNP_Mixed3__1up_Loose");
    ch->Add(prefix+shortname+suffix);
    InitSys(ch);
    Loop(fnewSys);
    ch = new TChain("CategoryReduction_JET_EffectiveNP_Modelling1__1down_Loose");
    ch->Add(prefix+shortname+suffix);
    InitSys(ch);
    Loop(fnewSys);
    ch = new TChain("CategoryReduction_JET_EffectiveNP_Modelling1__1up_Loose");
    ch->Add(prefix+shortname+suffix);
    InitSys(ch);
    Loop(fnewSys);
    ch = new TChain("CategoryReduction_JET_EffectiveNP_Modelling2__1down_Loose");
    ch->Add(prefix+shortname+suffix);
    InitSys(ch);
    Loop(fnewSys);
    ch = new TChain("CategoryReduction_JET_EffectiveNP_Modelling2__1up_Loose");
    ch->Add(prefix+shortname+suffix);
    InitSys(ch);
    Loop(fnewSys);
    ch = new TChain("CategoryReduction_JET_EffectiveNP_Modelling3__1down_Loose");
    ch->Add(prefix+shortname+suffix);
    InitSys(ch);
    Loop(fnewSys);
    ch = new TChain("CategoryReduction_JET_EffectiveNP_Modelling3__1up_Loose");
    ch->Add(prefix+shortname+suffix);
    InitSys(ch);
    Loop(fnewSys);
    ch = new TChain("CategoryReduction_JET_EffectiveNP_Modelling4__1down_Loose");
    ch->Add(prefix+shortname+suffix);
    InitSys(ch);
    Loop(fnewSys);
    ch = new TChain("CategoryReduction_JET_EffectiveNP_Modelling4__1up_Loose");
    ch->Add(prefix+shortname+suffix);
    InitSys(ch);
    Loop(fnewSys);
    ch = new TChain("CategoryReduction_JET_EffectiveNP_Statistical1__1down_Loose");
    ch->Add(prefix+shortname+suffix);
    InitSys(ch);
    Loop(fnewSys);
    ch = new TChain("CategoryReduction_JET_EffectiveNP_Statistical1__1up_Loose");
    ch->Add(prefix+shortname+suffix);
    InitSys(ch);
    Loop(fnewSys);
    ch = new TChain("CategoryReduction_JET_EffectiveNP_Statistical2__1down_Loose");
    ch->Add(prefix+shortname+suffix);
    InitSys(ch);
    Loop(fnewSys);
    ch = new TChain("CategoryReduction_JET_EffectiveNP_Statistical2__1up_Loose");
    ch->Add(prefix+shortname+suffix);
    InitSys(ch);
    Loop(fnewSys);
    ch = new TChain("CategoryReduction_JET_EffectiveNP_Statistical3__1down_Loose");
    ch->Add(prefix+shortname+suffix);
    InitSys(ch);
    Loop(fnewSys);
    ch = new TChain("CategoryReduction_JET_EffectiveNP_Statistical3__1up_Loose");
    ch->Add(prefix+shortname+suffix);
    InitSys(ch);
    Loop(fnewSys);
    ch = new TChain("CategoryReduction_JET_EffectiveNP_Statistical4__1down_Loose");
    ch->Add(prefix+shortname+suffix);
    InitSys(ch);
    Loop(fnewSys);
    ch = new TChain("CategoryReduction_JET_EffectiveNP_Statistical4__1up_Loose");
    ch->Add(prefix+shortname+suffix);
    InitSys(ch);
    Loop(fnewSys);
    ch = new TChain("CategoryReduction_JET_EffectiveNP_Statistical5__1down_Loose");
    ch->Add(prefix+shortname+suffix);
    InitSys(ch);
    Loop(fnewSys);
    ch = new TChain("CategoryReduction_JET_EffectiveNP_Statistical5__1up_Loose");
    ch->Add(prefix+shortname+suffix);
    InitSys(ch);
    Loop(fnewSys);
    ch = new TChain("CategoryReduction_JET_EffectiveNP_Statistical6__1down_Loose");
    ch->Add(prefix+shortname+suffix);
    InitSys(ch);
    Loop(fnewSys);
    ch = new TChain("CategoryReduction_JET_EffectiveNP_Statistical6__1up_Loose");
    ch->Add(prefix+shortname+suffix);
    InitSys(ch);
    Loop(fnewSys);
    ch = new TChain("CategoryReduction_JET_EtaIntercalibration_Modelling__1down_Loose");
    ch->Add(prefix+shortname+suffix);
    InitSys(ch);
    Loop(fnewSys);
    ch = new TChain("CategoryReduction_JET_EtaIntercalibration_Modelling__1up_Loose");
    ch->Add(prefix+shortname+suffix);
    InitSys(ch);
    Loop(fnewSys);
    ch = new TChain("CategoryReduction_JET_EtaIntercalibration_NonClosure_highE__1down_Loose");
    ch->Add(prefix+shortname+suffix);
    InitSys(ch);
    Loop(fnewSys);
    ch = new TChain("CategoryReduction_JET_EtaIntercalibration_NonClosure_highE__1up_Loose");
    ch->Add(prefix+shortname+suffix);
    InitSys(ch);
    Loop(fnewSys);
    ch = new TChain("CategoryReduction_JET_EtaIntercalibration_NonClosure_negEta__1down_Loose");
    ch->Add(prefix+shortname+suffix);
    InitSys(ch);
    Loop(fnewSys);
    ch = new TChain("CategoryReduction_JET_EtaIntercalibration_NonClosure_negEta__1up_Loose");
    ch->Add(prefix+shortname+suffix);
    InitSys(ch);
    Loop(fnewSys);
    ch = new TChain("CategoryReduction_JET_EtaIntercalibration_NonClosure_posEta__1down_Loose");
    ch->Add(prefix+shortname+suffix);
    InitSys(ch);
    Loop(fnewSys);
    ch = new TChain("CategoryReduction_JET_EtaIntercalibration_NonClosure_posEta__1up_Loose");
    ch->Add(prefix+shortname+suffix);
    InitSys(ch);
    Loop(fnewSys);
    ch = new TChain("CategoryReduction_JET_EtaIntercalibration_TotalStat__1down_Loose");
    ch->Add(prefix+shortname+suffix);
    InitSys(ch);
    Loop(fnewSys);
    ch = new TChain("CategoryReduction_JET_EtaIntercalibration_TotalStat__1up_Loose");
    ch->Add(prefix+shortname+suffix);
    InitSys(ch);
    Loop(fnewSys);
    ch = new TChain("CategoryReduction_JET_Flavor_Composition__1down_Loose");
    ch->Add(prefix+shortname+suffix);
    InitSys(ch);
    Loop(fnewSys);
    ch = new TChain("CategoryReduction_JET_Flavor_Composition__1up_Loose");
    ch->Add(prefix+shortname+suffix);
    InitSys(ch);
    Loop(fnewSys);
    ch = new TChain("CategoryReduction_JET_Flavor_Response__1down_Loose");
    ch->Add(prefix+shortname+suffix);
    InitSys(ch);
    Loop(fnewSys);
    ch = new TChain("CategoryReduction_JET_Flavor_Response__1up_Loose");
    ch->Add(prefix+shortname+suffix);
    InitSys(ch);
    Loop(fnewSys);
    ch = new TChain("CategoryReduction_JET_JER_DataVsMC__1down_Loose");
    ch->Add(prefix+shortname+suffix);
    InitSys(ch);
    Loop(fnewSys);
    ch = new TChain("CategoryReduction_JET_JER_DataVsMC__1up_Loose");
    ch->Add(prefix+shortname+suffix);
    InitSys(ch);
    Loop(fnewSys);
    ch = new TChain("CategoryReduction_JET_JER_EffectiveNP_1__1down_Loose");
    ch->Add(prefix+shortname+suffix);
    InitSys(ch);
    Loop(fnewSys);
    ch = new TChain("CategoryReduction_JET_JER_EffectiveNP_1__1up_Loose");
    ch->Add(prefix+shortname+suffix);
    InitSys(ch);
    Loop(fnewSys);
    ch = new TChain("CategoryReduction_JET_JER_EffectiveNP_2__1down_Loose");
    ch->Add(prefix+shortname+suffix);
    InitSys(ch);
    Loop(fnewSys);
    ch = new TChain("CategoryReduction_JET_JER_EffectiveNP_2__1up_Loose");
    ch->Add(prefix+shortname+suffix);
    InitSys(ch);
    Loop(fnewSys);
    ch = new TChain("CategoryReduction_JET_JER_EffectiveNP_3__1down_Loose");
    ch->Add(prefix+shortname+suffix);
    InitSys(ch);
    Loop(fnewSys);
    ch = new TChain("CategoryReduction_JET_JER_EffectiveNP_3__1up_Loose");
    ch->Add(prefix+shortname+suffix);
    InitSys(ch);
    Loop(fnewSys);
    ch = new TChain("CategoryReduction_JET_JER_EffectiveNP_4__1down_Loose");
    ch->Add(prefix+shortname+suffix);
    InitSys(ch);
    Loop(fnewSys);
    ch = new TChain("CategoryReduction_JET_JER_EffectiveNP_4__1up_Loose");
    ch->Add(prefix+shortname+suffix);
    InitSys(ch);
    Loop(fnewSys);
    ch = new TChain("CategoryReduction_JET_JER_EffectiveNP_5__1down_Loose");
    ch->Add(prefix+shortname+suffix);
    InitSys(ch);
    Loop(fnewSys);
    ch = new TChain("CategoryReduction_JET_JER_EffectiveNP_5__1up_Loose");
    ch->Add(prefix+shortname+suffix);
    InitSys(ch);
    Loop(fnewSys);
    ch = new TChain("CategoryReduction_JET_JER_EffectiveNP_6__1down_Loose");
    ch->Add(prefix+shortname+suffix);
    InitSys(ch);
    Loop(fnewSys);
    ch = new TChain("CategoryReduction_JET_JER_EffectiveNP_6__1up_Loose");
    ch->Add(prefix+shortname+suffix);
    InitSys(ch);
    Loop(fnewSys);
    ch = new TChain("CategoryReduction_JET_JER_EffectiveNP_7restTerm__1down_Loose");
    ch->Add(prefix+shortname+suffix);
    InitSys(ch);
    Loop(fnewSys);
    ch = new TChain("CategoryReduction_JET_JER_EffectiveNP_7restTerm__1up_Loose");
    ch->Add(prefix+shortname+suffix);
    InitSys(ch);
    Loop(fnewSys);
    ch = new TChain("CategoryReduction_JET_Pileup_OffsetMu__1down_Loose");
    ch->Add(prefix+shortname+suffix);
    InitSys(ch);
    Loop(fnewSys);
    ch = new TChain("CategoryReduction_JET_Pileup_OffsetMu__1up_Loose");
    ch->Add(prefix+shortname+suffix);
    InitSys(ch);
    Loop(fnewSys);
    ch = new TChain("CategoryReduction_JET_Pileup_OffsetNPV__1down_Loose");
    ch->Add(prefix+shortname+suffix);
    InitSys(ch);
    Loop(fnewSys);
    ch = new TChain("CategoryReduction_JET_Pileup_OffsetNPV__1up_Loose");
    ch->Add(prefix+shortname+suffix);
    InitSys(ch);
    Loop(fnewSys);
    ch = new TChain("CategoryReduction_JET_Pileup_PtTerm__1down_Loose");
    ch->Add(prefix+shortname+suffix);
    InitSys(ch);
    Loop(fnewSys);
    ch = new TChain("CategoryReduction_JET_Pileup_PtTerm__1up_Loose");
    ch->Add(prefix+shortname+suffix);
    InitSys(ch);
    Loop(fnewSys);
    ch = new TChain("CategoryReduction_JET_Pileup_RhoTopology__1down_Loose");
    ch->Add(prefix+shortname+suffix);
    InitSys(ch);
    Loop(fnewSys);
    ch = new TChain("CategoryReduction_JET_Pileup_RhoTopology__1up_Loose");
    ch->Add(prefix+shortname+suffix);
    InitSys(ch);
    Loop(fnewSys);
    ch = new TChain("CategoryReduction_JET_PunchThrough_AFII__1down_Loose");
    ch->Add(prefix+shortname+suffix);
    InitSys(ch);
    Loop(fnewSys);
    ch = new TChain("CategoryReduction_JET_PunchThrough_AFII__1up_Loose");
    ch->Add(prefix+shortname+suffix);
    InitSys(ch);
    Loop(fnewSys);
    ch = new TChain("CategoryReduction_JET_RelativeNonClosure_AFII__1down_Loose");
    ch->Add(prefix+shortname+suffix);
    InitSys(ch);
    Loop(fnewSys);
    ch = new TChain("CategoryReduction_JET_RelativeNonClosure_AFII__1up_Loose");
    ch->Add(prefix+shortname+suffix);
    InitSys(ch);
    Loop(fnewSys);
    ch = new TChain("CategoryReduction_JET_SingleParticle_HighPt__1down_Loose");
    ch->Add(prefix+shortname+suffix);
    InitSys(ch);
    Loop(fnewSys);
    ch = new TChain("CategoryReduction_JET_SingleParticle_HighPt__1up_Loose");
    ch->Add(prefix+shortname+suffix);
    InitSys(ch);
    Loop(fnewSys);
    ch = new TChain("MET_SoftTrk_ResoPara_Loose");
    ch->Add(prefix+shortname+suffix);
    InitSys(ch);
    Loop(fnewSys);
    ch = new TChain("MET_SoftTrk_ResoPerp_Loose");
    ch->Add(prefix+shortname+suffix);
    InitSys(ch);
    Loop(fnewSys);
    ch = new TChain("MET_SoftTrk_ScaleDown_Loose");
    ch->Add(prefix+shortname+suffix);
    InitSys(ch);
    Loop(fnewSys);
    ch = new TChain("MET_SoftTrk_ScaleUp_Loose");
    ch->Add(prefix+shortname+suffix);
    InitSys(ch);
    Loop(fnewSys);
    ch = new TChain("MUON_ID__1down_Loose");
    ch->Add(prefix+shortname+suffix);
    InitSys(ch);
    Loop(fnewSys);
    ch = new TChain("MUON_ID__1up_Loose");
    ch->Add(prefix+shortname+suffix);
    InitSys(ch);
    Loop(fnewSys);
    ch = new TChain("MUON_MS__1down_Loose");
    ch->Add(prefix+shortname+suffix);
    InitSys(ch);
    Loop(fnewSys);
    ch = new TChain("MUON_MS__1up_Loose");
    ch->Add(prefix+shortname+suffix);
    InitSys(ch);
    Loop(fnewSys);
    ch = new TChain("MUON_SAGITTA_RESBIAS__1down_Loose");
    ch->Add(prefix+shortname+suffix);
    InitSys(ch);
    Loop(fnewSys);
    ch = new TChain("MUON_SAGITTA_RESBIAS__1up_Loose");
    ch->Add(prefix+shortname+suffix);
    InitSys(ch);
    Loop(fnewSys);
    ch = new TChain("MUON_SAGITTA_RHO__1down_Loose");
    ch->Add(prefix+shortname+suffix);
    InitSys(ch);
    Loop(fnewSys);
    ch = new TChain("MUON_SAGITTA_RHO__1up_Loose");
    ch->Add(prefix+shortname+suffix);
    InitSys(ch);
    Loop(fnewSys);
    ch = new TChain("MUON_SCALE__1down_Loose");
    ch->Add(prefix+shortname+suffix);
    InitSys(ch);
    Loop(fnewSys);
    ch = new TChain("MUON_SCALE__1up_Loose");
    ch->Add(prefix+shortname+suffix);
    InitSys(ch);
    Loop(fnewSys);

    cout<<"jk finished"<<endl;
  }


}

DDbkg::~DDbkg()
{
   if (!fChain) return;
   delete fChain->GetCurrentFile();
}

Int_t DDbkg::GetEntry(Long64_t entry)
{
// Read contents of entry.
   if (!fChain) return 0;
   return fChain->GetEntry(entry);
}
Long64_t DDbkg::LoadTree(Long64_t entry)
{
// Set the environment to read one entry
   if (!fChain) return -5;
   Long64_t centry = fChain->LoadTree(entry);
   if (centry < 0) return centry;
   if (fChain->GetTreeNumber() != fCurrent) {
      fCurrent = fChain->GetTreeNumber();
      Notify();
   }
   return centry;
}

void DDbkg::Init(TChain *tree)
{
   // The Init() function is called when the selector needs to initialize
   // a new tree or chain. Typically here the branch addresses and branch
   // pointers of the tree will be set.
   // It is normally not necessary to make changes to the generated
   // code, but the routine can be extended by the user if needed.
   // Init() will be called many times when running on PROOF
   // (once per file to be processed).

   // Set object pointer
   el_pt = 0;
   el_eta = 0;
   el_isTight = 0;
   el_CF = 0;
   el_d0sig = 0;
   el_delta_z0_sintheta = 0;
   mu_pt = 0;
   mu_eta = 0;
   mu_isTight = 0;
   mu_d0sig = 0;
   mu_delta_z0_sintheta = 0;
   jet_pt = 0;
   jet_tagWeightBin_DL1r_Continuous = 0;
   jet_tagWeightBin_DL1_Continuous = 0;
   el_isPrompt = 0;
   el_isoFCLoose = 0;
   el_isoFCTight = 0;
   el_isoGradient = 0;
   el_true_pdg = 0;
   mu_Tight = 0;
   mu_isPrompt = 0;
   mu_isoFCLoose = 0;
   mu_isoFCTight = 0;
   mu_isoFCTightTrackOnly = 0;
   mu_isoGradient = 0;
   mu_true_pdg = 0;
   mc_generator_weights = 0;
   weight_bTagSF_DL1r_Continuous_eigenvars_B_up = 0;
   weight_bTagSF_DL1r_Continuous_eigenvars_C_up = 0;
   weight_bTagSF_DL1r_Continuous_eigenvars_Light_up = 0;
   weight_bTagSF_DL1r_Continuous_eigenvars_B_down = 0;
   weight_bTagSF_DL1r_Continuous_eigenvars_C_down = 0;
   weight_bTagSF_DL1r_Continuous_eigenvars_Light_down = 0;
   weight_bTagSF_DL1_Continuous_eigenvars_B_up = 0;
   weight_bTagSF_DL1_Continuous_eigenvars_C_up = 0;
   weight_bTagSF_DL1_Continuous_eigenvars_Light_up = 0;
   weight_bTagSF_DL1_Continuous_eigenvars_B_down = 0;
   weight_bTagSF_DL1_Continuous_eigenvars_C_down = 0;
   weight_bTagSF_DL1_Continuous_eigenvars_Light_down = 0;
   el_charge = 0;
   mu_charge = 0;
   el_true_isPrompt = 0;
   mu_true_isPrompt = 0;
   el_cl_eta = 0;
   jet_truthPartonLabel = 0;
   jet_isTrueHS = 0;
   jet_phi = 0;
   jet_e = 0;
   jet_eta = 0;
   jet_DL1r = 0;
   jet_DL1 = 0;
   // Set branch addresses and branch pointers
   if (!tree) return;
   fChain = tree;
   fCurrent = -1;
   fChain->SetMakeClass(1);

   fChain->SetBranchAddress("weight_mc", &weight_mc, &b_weight_mc);
   fChain->SetBranchAddress("weight_pileup", &weight_pileup, &b_weight_pileup);
   fChain->SetBranchAddress("weight_leptonSF", &weight_leptonSF, &b_weight_leptonSF);
   fChain->SetBranchAddress("weight_bTagSF_DL1r_60", &weight_bTagSF_DL1r_60, &b_weight_bTagSF_DL1r_60);
   fChain->SetBranchAddress("weight_bTagSF_DL1r_70", &weight_bTagSF_DL1r_70, &b_weight_bTagSF_DL1r_70);
   fChain->SetBranchAddress("weight_bTagSF_DL1r_77", &weight_bTagSF_DL1r_77, &b_weight_bTagSF_DL1r_77);
   fChain->SetBranchAddress("weight_bTagSF_DL1r_85", &weight_bTagSF_DL1r_85, &b_weight_bTagSF_DL1r_85);
   fChain->SetBranchAddress("weight_bTagSF_DL1r_Continuous", &weight_bTagSF_DL1r_Continuous, &b_weight_bTagSF_DL1r_Continuous);
   fChain->SetBranchAddress("weight_jvt", &weight_jvt, &b_weight_jvt);
   fChain->SetBranchAddress("eventNumber", &eventNumber, &b_eventNumber);
   fChain->SetBranchAddress("runNumber", &runNumber, &b_runNumber);
   fChain->SetBranchAddress("randomRunNumber", &randomRunNumber, &b_randomRunNumber);
   fChain->SetBranchAddress("mcChannelNumber", &mcChannelNumber, &b_mcChannelNumber);
   fChain->SetBranchAddress("mu", &mu, &b_mu);
   fChain->SetBranchAddress("el_pt", &el_pt, &b_el_pt);
   fChain->SetBranchAddress("el_eta", &el_eta, &b_el_eta);
   fChain->SetBranchAddress("el_isTight", &el_isTight, &b_el_isTight);
   fChain->SetBranchAddress("mu_pt", &mu_pt, &b_mu_pt);
   fChain->SetBranchAddress("mu_eta", &mu_eta, &b_mu_eta);
   fChain->SetBranchAddress("mu_isTight", &mu_isTight, &b_mu_isTight);
   fChain->SetBranchAddress("jet_pt", &jet_pt, &b_jet_pt);
   fChain->SetBranchAddress("jet_tagWeightBin_DL1r_Continuous", &jet_tagWeightBin_DL1r_Continuous, &b_jet_tagWeightBin_DL1r_Continuous);
   fChain->SetBranchAddress("met_met", &met_met, &b_met_met);

   fChain->SetBranchAddress("el_isPrompt", &el_isPrompt, &b_el_isPrompt);
   fChain->SetBranchAddress("el_true_pdg", &el_true_pdg, &b_el_true_pdg);
   fChain->SetBranchAddress("mu_Tight", &mu_Tight, &b_mu_Tight);
   fChain->SetBranchAddress("mu_isPrompt", &mu_isPrompt, &b_mu_isPrompt);
   fChain->SetBranchAddress("mu_true_pdg", &mu_true_pdg, &b_mu_true_pdg);
   fChain->SetBranchAddress("HF_Classification", &HF_Classification, &b_HF_Classification);
   fChain->SetBranchAddress("HF_SimpleClassification", &HF_SimpleClassification, &b_HF_SimpleClassification);
   fChain->SetBranchAddress("TopHeavyFlavorFilterFlag", &TopHeavyFlavorFilterFlag, &b_TopHeavyFlavorFilterFlag);
   fChain->SetBranchAddress("leptonType", &leptonType, &b_leptonType);
   fChain->SetBranchAddress("nBTags_DL1r_60", &nBTags_DL1r_60, &b_nBTags_DL1r_60);
   fChain->SetBranchAddress("nBTags_DL1r_70", &nBTags_DL1r_70, &b_nBTags_DL1r_70);
   fChain->SetBranchAddress("nBTags_DL1r_77", &nBTags_DL1r_77, &b_nBTags_DL1r_77);
   fChain->SetBranchAddress("nBTags_DL1r_85", &nBTags_DL1r_85, &b_nBTags_DL1r_85);
   fChain->SetBranchAddress("nHFJets", &nHFJets, &b_nHFJets);
   fChain->SetBranchAddress("nHiggsbb30_Sort4", &nHiggsbb30_Sort4, &b_nHiggsbb30_Sort4);
   fChain->SetBranchAddress("nHiggsjj30", &nHiggsjj30, &b_nHiggsjj30);
   fChain->SetBranchAddress("nJets", &nJets, &b_nJets);
   fChain->SetBranchAddress("nJets_Pt40", &nJets_Pt40, &b_nJets_Pt40);
   fChain->SetBranchAddress("nPrimaryVtx", &nPrimaryVtx, &b_nPrimaryVtx);
   fChain->SetBranchAddress("nTaus", &nTaus, &b_nTaus);
   fChain->SetBranchAddress("truth_HDecay", &truth_HDecay, &b_truth_HDecay);
   fChain->SetBranchAddress("truth_top_dilep_filter", &truth_top_dilep_filter, &b_truth_top_dilep_filter);
   fChain->SetBranchAddress("ttbb_categories", &ttbb_categories, &b_ttbb_categories);
   fChain->SetBranchAddress("Aplanarity_jets", &Aplanarity_jets, &b_Aplanarity_jets);
   fChain->SetBranchAddress("Centrality_all", &Centrality_all, &b_Centrality_all);
   fChain->SetBranchAddress("H0_all", &H0_all, &b_H0_all);
   fChain->SetBranchAddress("H1_all", &H1_all, &b_H1_all);
   fChain->SetBranchAddress("HT_all", &HT_all, &b_HT_all);
   fChain->SetBranchAddress("HT_jets", &HT_jets, &b_HT_jets);
   fChain->SetBranchAddress("Mbb_MindR_Sort4", &Mbb_MindR_Sort4, &b_Mbb_MindR_Sort4);
   fChain->SetBranchAddress("Mjj_MindR", &Mjj_MindR, &b_Mjj_MindR);
   fChain->SetBranchAddress("dEtajj_MaxdEta", &dEtajj_MaxdEta, &b_dEtajj_MaxdEta);
   fChain->SetBranchAddress("dRbb_avg_Sort4", &dRbb_avg_Sort4, &b_dRbb_avg_Sort4);
   fChain->SetBranchAddress("dRbb_MaxPt_Sort4", &dRbb_MaxPt_Sort4, &b_dRbb_MaxPt_Sort4);
   fChain->SetBranchAddress("dRlepbb_MindR_Sort4", &dRlepbb_MindR_Sort4, &b_dRlepbb_MindR_Sort4);
   fChain->SetBranchAddress("mc_generator_weights", &mc_generator_weights, &b_mc_generator_weights);

   if(m_doSysts){
     fChain->SetBranchAddress("weight_pileup_UP", &weight_pileup_UP, &b_weight_pileup_UP);
     fChain->SetBranchAddress("weight_pileup_DOWN", &weight_pileup_DOWN, &b_weight_pileup_DOWN);
     fChain->SetBranchAddress("weight_leptonSF_EL_SF_Trigger_UP", &weight_leptonSF_EL_SF_Trigger_UP, &b_weight_leptonSF_EL_SF_Trigger_UP);
     fChain->SetBranchAddress("weight_leptonSF_EL_SF_Trigger_DOWN", &weight_leptonSF_EL_SF_Trigger_DOWN, &b_weight_leptonSF_EL_SF_Trigger_DOWN);
     fChain->SetBranchAddress("weight_leptonSF_EL_SF_Reco_UP", &weight_leptonSF_EL_SF_Reco_UP, &b_weight_leptonSF_EL_SF_Reco_UP);
     fChain->SetBranchAddress("weight_leptonSF_EL_SF_Reco_DOWN", &weight_leptonSF_EL_SF_Reco_DOWN, &b_weight_leptonSF_EL_SF_Reco_DOWN);
     fChain->SetBranchAddress("weight_leptonSF_EL_SF_ID_UP", &weight_leptonSF_EL_SF_ID_UP, &b_weight_leptonSF_EL_SF_ID_UP);
     fChain->SetBranchAddress("weight_leptonSF_EL_SF_ID_DOWN", &weight_leptonSF_EL_SF_ID_DOWN, &b_weight_leptonSF_EL_SF_ID_DOWN);
     fChain->SetBranchAddress("weight_leptonSF_EL_SF_Isol_UP", &weight_leptonSF_EL_SF_Isol_UP, &b_weight_leptonSF_EL_SF_Isol_UP);
     fChain->SetBranchAddress("weight_leptonSF_EL_SF_Isol_DOWN", &weight_leptonSF_EL_SF_Isol_DOWN, &b_weight_leptonSF_EL_SF_Isol_DOWN);
     fChain->SetBranchAddress("weight_leptonSF_MU_SF_Trigger_STAT_UP", &weight_leptonSF_MU_SF_Trigger_STAT_UP, &b_weight_leptonSF_MU_SF_Trigger_STAT_UP);
     fChain->SetBranchAddress("weight_leptonSF_MU_SF_Trigger_STAT_DOWN", &weight_leptonSF_MU_SF_Trigger_STAT_DOWN, &b_weight_leptonSF_MU_SF_Trigger_STAT_DOWN);
     fChain->SetBranchAddress("weight_leptonSF_MU_SF_Trigger_SYST_UP", &weight_leptonSF_MU_SF_Trigger_SYST_UP, &b_weight_leptonSF_MU_SF_Trigger_SYST_UP);
     fChain->SetBranchAddress("weight_leptonSF_MU_SF_Trigger_SYST_DOWN", &weight_leptonSF_MU_SF_Trigger_SYST_DOWN, &b_weight_leptonSF_MU_SF_Trigger_SYST_DOWN);
     fChain->SetBranchAddress("weight_leptonSF_MU_SF_ID_STAT_UP", &weight_leptonSF_MU_SF_ID_STAT_UP, &b_weight_leptonSF_MU_SF_ID_STAT_UP);
     fChain->SetBranchAddress("weight_leptonSF_MU_SF_ID_STAT_DOWN", &weight_leptonSF_MU_SF_ID_STAT_DOWN, &b_weight_leptonSF_MU_SF_ID_STAT_DOWN);
     fChain->SetBranchAddress("weight_leptonSF_MU_SF_ID_SYST_UP", &weight_leptonSF_MU_SF_ID_SYST_UP, &b_weight_leptonSF_MU_SF_ID_SYST_UP);
     fChain->SetBranchAddress("weight_leptonSF_MU_SF_ID_SYST_DOWN", &weight_leptonSF_MU_SF_ID_SYST_DOWN, &b_weight_leptonSF_MU_SF_ID_SYST_DOWN);
     fChain->SetBranchAddress("weight_leptonSF_MU_SF_ID_STAT_LOWPT_UP", &weight_leptonSF_MU_SF_ID_STAT_LOWPT_UP, &b_weight_leptonSF_MU_SF_ID_STAT_LOWPT_UP);
     fChain->SetBranchAddress("weight_leptonSF_MU_SF_ID_STAT_LOWPT_DOWN", &weight_leptonSF_MU_SF_ID_STAT_LOWPT_DOWN, &b_weight_leptonSF_MU_SF_ID_STAT_LOWPT_DOWN);
     fChain->SetBranchAddress("weight_leptonSF_MU_SF_ID_SYST_LOWPT_UP", &weight_leptonSF_MU_SF_ID_SYST_LOWPT_UP, &b_weight_leptonSF_MU_SF_ID_SYST_LOWPT_UP);
     fChain->SetBranchAddress("weight_leptonSF_MU_SF_ID_SYST_LOWPT_DOWN", &weight_leptonSF_MU_SF_ID_SYST_LOWPT_DOWN, &b_weight_leptonSF_MU_SF_ID_SYST_LOWPT_DOWN);
     fChain->SetBranchAddress("weight_leptonSF_MU_SF_Isol_STAT_UP", &weight_leptonSF_MU_SF_Isol_STAT_UP, &b_weight_leptonSF_MU_SF_Isol_STAT_UP);
     fChain->SetBranchAddress("weight_leptonSF_MU_SF_Isol_STAT_DOWN", &weight_leptonSF_MU_SF_Isol_STAT_DOWN, &b_weight_leptonSF_MU_SF_Isol_STAT_DOWN);
     fChain->SetBranchAddress("weight_leptonSF_MU_SF_Isol_SYST_UP", &weight_leptonSF_MU_SF_Isol_SYST_UP, &b_weight_leptonSF_MU_SF_Isol_SYST_UP);
     fChain->SetBranchAddress("weight_leptonSF_MU_SF_Isol_SYST_DOWN", &weight_leptonSF_MU_SF_Isol_SYST_DOWN, &b_weight_leptonSF_MU_SF_Isol_SYST_DOWN);
     fChain->SetBranchAddress("weight_leptonSF_MU_SF_TTVA_STAT_UP", &weight_leptonSF_MU_SF_TTVA_STAT_UP, &b_weight_leptonSF_MU_SF_TTVA_STAT_UP);
     fChain->SetBranchAddress("weight_leptonSF_MU_SF_TTVA_STAT_DOWN", &weight_leptonSF_MU_SF_TTVA_STAT_DOWN, &b_weight_leptonSF_MU_SF_TTVA_STAT_DOWN);
     fChain->SetBranchAddress("weight_leptonSF_MU_SF_TTVA_SYST_UP", &weight_leptonSF_MU_SF_TTVA_SYST_UP, &b_weight_leptonSF_MU_SF_TTVA_SYST_UP);
     fChain->SetBranchAddress("weight_leptonSF_MU_SF_TTVA_SYST_DOWN", &weight_leptonSF_MU_SF_TTVA_SYST_DOWN, &b_weight_leptonSF_MU_SF_TTVA_SYST_DOWN);
     /* fChain->SetBranchAddress("weight_indiv_SF_EL_Reco", &weight_indiv_SF_EL_Reco, &b_weight_indiv_SF_EL_Reco); */
     /* fChain->SetBranchAddress("weight_indiv_SF_EL_Reco_UP", &weight_indiv_SF_EL_Reco_UP, &b_weight_indiv_SF_EL_Reco_UP); */
     /* fChain->SetBranchAddress("weight_indiv_SF_EL_Reco_DOWN", &weight_indiv_SF_EL_Reco_DOWN, &b_weight_indiv_SF_EL_Reco_DOWN); */
     /* fChain->SetBranchAddress("weight_indiv_SF_EL_ID", &weight_indiv_SF_EL_ID, &b_weight_indiv_SF_EL_ID); */
     /* fChain->SetBranchAddress("weight_indiv_SF_EL_ID_UP", &weight_indiv_SF_EL_ID_UP, &b_weight_indiv_SF_EL_ID_UP); */
     /* fChain->SetBranchAddress("weight_indiv_SF_EL_ID_DOWN", &weight_indiv_SF_EL_ID_DOWN, &b_weight_indiv_SF_EL_ID_DOWN); */
     /* fChain->SetBranchAddress("weight_indiv_SF_EL_Isol", &weight_indiv_SF_EL_Isol, &b_weight_indiv_SF_EL_Isol); */
     /* fChain->SetBranchAddress("weight_indiv_SF_EL_Isol_UP", &weight_indiv_SF_EL_Isol_UP, &b_weight_indiv_SF_EL_Isol_UP); */
     /* fChain->SetBranchAddress("weight_indiv_SF_EL_Isol_DOWN", &weight_indiv_SF_EL_Isol_DOWN, &b_weight_indiv_SF_EL_Isol_DOWN); */
     /* fChain->SetBranchAddress("weight_indiv_SF_EL_ChargeID", &weight_indiv_SF_EL_ChargeID, &b_weight_indiv_SF_EL_ChargeID); */
     /* fChain->SetBranchAddress("weight_indiv_SF_EL_ChargeID_UP", &weight_indiv_SF_EL_ChargeID_UP, &b_weight_indiv_SF_EL_ChargeID_UP); */
     /* fChain->SetBranchAddress("weight_indiv_SF_EL_ChargeID_DOWN", &weight_indiv_SF_EL_ChargeID_DOWN, &b_weight_indiv_SF_EL_ChargeID_DOWN); */
     /* fChain->SetBranchAddress("weight_indiv_SF_EL_ChargeMisID", &weight_indiv_SF_EL_ChargeMisID, &b_weight_indiv_SF_EL_ChargeMisID); */
     /* fChain->SetBranchAddress("weight_indiv_SF_EL_ChargeMisID_STAT_UP", &weight_indiv_SF_EL_ChargeMisID_STAT_UP, &b_weight_indiv_SF_EL_ChargeMisID_STAT_UP); */
     /* fChain->SetBranchAddress("weight_indiv_SF_EL_ChargeMisID_STAT_DOWN", &weight_indiv_SF_EL_ChargeMisID_STAT_DOWN, &b_weight_indiv_SF_EL_ChargeMisID_STAT_DOWN); */
     /* fChain->SetBranchAddress("weight_indiv_SF_EL_ChargeMisID_SYST_UP", &weight_indiv_SF_EL_ChargeMisID_SYST_UP, &b_weight_indiv_SF_EL_ChargeMisID_SYST_UP); */
     /* fChain->SetBranchAddress("weight_indiv_SF_EL_ChargeMisID_SYST_DOWN", &weight_indiv_SF_EL_ChargeMisID_SYST_DOWN, &b_weight_indiv_SF_EL_ChargeMisID_SYST_DOWN); */
     /* fChain->SetBranchAddress("weight_indiv_SF_MU_ID", &weight_indiv_SF_MU_ID, &b_weight_indiv_SF_MU_ID); */
     /* fChain->SetBranchAddress("weight_indiv_SF_MU_ID_STAT_UP", &weight_indiv_SF_MU_ID_STAT_UP, &b_weight_indiv_SF_MU_ID_STAT_UP); */
     /* fChain->SetBranchAddress("weight_indiv_SF_MU_ID_STAT_DOWN", &weight_indiv_SF_MU_ID_STAT_DOWN, &b_weight_indiv_SF_MU_ID_STAT_DOWN); */
     /* fChain->SetBranchAddress("weight_indiv_SF_MU_ID_SYST_UP", &weight_indiv_SF_MU_ID_SYST_UP, &b_weight_indiv_SF_MU_ID_SYST_UP); */
     /* fChain->SetBranchAddress("weight_indiv_SF_MU_ID_SYST_DOWN", &weight_indiv_SF_MU_ID_SYST_DOWN, &b_weight_indiv_SF_MU_ID_SYST_DOWN); */
     /* fChain->SetBranchAddress("weight_indiv_SF_MU_ID_STAT_LOWPT_UP", &weight_indiv_SF_MU_ID_STAT_LOWPT_UP, &b_weight_indiv_SF_MU_ID_STAT_LOWPT_UP); */
     /* fChain->SetBranchAddress("weight_indiv_SF_MU_ID_STAT_LOWPT_DOWN", &weight_indiv_SF_MU_ID_STAT_LOWPT_DOWN, &b_weight_indiv_SF_MU_ID_STAT_LOWPT_DOWN); */
     /* fChain->SetBranchAddress("weight_indiv_SF_MU_ID_SYST_LOWPT_UP", &weight_indiv_SF_MU_ID_SYST_LOWPT_UP, &b_weight_indiv_SF_MU_ID_SYST_LOWPT_UP); */
     /* fChain->SetBranchAddress("weight_indiv_SF_MU_ID_SYST_LOWPT_DOWN", &weight_indiv_SF_MU_ID_SYST_LOWPT_DOWN, &b_weight_indiv_SF_MU_ID_SYST_LOWPT_DOWN); */
     /* fChain->SetBranchAddress("weight_indiv_SF_MU_Isol", &weight_indiv_SF_MU_Isol, &b_weight_indiv_SF_MU_Isol); */
     /* fChain->SetBranchAddress("weight_indiv_SF_MU_Isol_STAT_UP", &weight_indiv_SF_MU_Isol_STAT_UP, &b_weight_indiv_SF_MU_Isol_STAT_UP); */
     /* fChain->SetBranchAddress("weight_indiv_SF_MU_Isol_STAT_DOWN", &weight_indiv_SF_MU_Isol_STAT_DOWN, &b_weight_indiv_SF_MU_Isol_STAT_DOWN); */
     /* fChain->SetBranchAddress("weight_indiv_SF_MU_Isol_SYST_UP", &weight_indiv_SF_MU_Isol_SYST_UP, &b_weight_indiv_SF_MU_Isol_SYST_UP); */
     /* fChain->SetBranchAddress("weight_indiv_SF_MU_Isol_SYST_DOWN", &weight_indiv_SF_MU_Isol_SYST_DOWN, &b_weight_indiv_SF_MU_Isol_SYST_DOWN); */
     /* fChain->SetBranchAddress("weight_indiv_SF_MU_TTVA", &weight_indiv_SF_MU_TTVA, &b_weight_indiv_SF_MU_TTVA); */
     /* fChain->SetBranchAddress("weight_indiv_SF_MU_TTVA_STAT_UP", &weight_indiv_SF_MU_TTVA_STAT_UP, &b_weight_indiv_SF_MU_TTVA_STAT_UP); */
     /* fChain->SetBranchAddress("weight_indiv_SF_MU_TTVA_STAT_DOWN", &weight_indiv_SF_MU_TTVA_STAT_DOWN, &b_weight_indiv_SF_MU_TTVA_STAT_DOWN); */
     /* fChain->SetBranchAddress("weight_indiv_SF_MU_TTVA_SYST_UP", &weight_indiv_SF_MU_TTVA_SYST_UP, &b_weight_indiv_SF_MU_TTVA_SYST_UP); */
     /* fChain->SetBranchAddress("weight_indiv_SF_MU_TTVA_SYST_DOWN", &weight_indiv_SF_MU_TTVA_SYST_DOWN, &b_weight_indiv_SF_MU_TTVA_SYST_DOWN); */
     fChain->SetBranchAddress("weight_jvt_UP", &weight_jvt_UP, &b_weight_jvt_UP);
     fChain->SetBranchAddress("weight_jvt_DOWN", &weight_jvt_DOWN, &b_weight_jvt_DOWN);
     fChain->SetBranchAddress("weight_bTagSF_DL1r_Continuous_eigenvars_B_up", &weight_bTagSF_DL1r_Continuous_eigenvars_B_up, &b_weight_bTagSF_DL1r_Continuous_eigenvars_B_up);
     fChain->SetBranchAddress("weight_bTagSF_DL1r_Continuous_eigenvars_C_up", &weight_bTagSF_DL1r_Continuous_eigenvars_C_up, &b_weight_bTagSF_DL1r_Continuous_eigenvars_C_up);
     fChain->SetBranchAddress("weight_bTagSF_DL1r_Continuous_eigenvars_Light_up", &weight_bTagSF_DL1r_Continuous_eigenvars_Light_up, &b_weight_bTagSF_DL1r_Continuous_eigenvars_Light_up);
     fChain->SetBranchAddress("weight_bTagSF_DL1r_Continuous_eigenvars_B_down", &weight_bTagSF_DL1r_Continuous_eigenvars_B_down, &b_weight_bTagSF_DL1r_Continuous_eigenvars_B_down);
     fChain->SetBranchAddress("weight_bTagSF_DL1r_Continuous_eigenvars_C_down", &weight_bTagSF_DL1r_Continuous_eigenvars_C_down, &b_weight_bTagSF_DL1r_Continuous_eigenvars_C_down);
     fChain->SetBranchAddress("weight_bTagSF_DL1r_Continuous_eigenvars_Light_down", &weight_bTagSF_DL1r_Continuous_eigenvars_Light_down, &b_weight_bTagSF_DL1r_Continuous_eigenvars_Light_down);

   }

   fChain->SetBranchAddress("el_charge", &el_charge, &b_el_charge);
   fChain->SetBranchAddress("mu_charge", &mu_charge, &b_mu_charge);
   fChain->SetBranchAddress("el_true_isPrompt", &el_true_isPrompt, &b_el_true_isPrompt);
   fChain->SetBranchAddress("mu_true_isPrompt", &mu_true_isPrompt, &b_mu_true_isPrompt);
   fChain->SetBranchAddress("el_cl_eta", &el_cl_eta, &b_el_cl_eta);
   fChain->SetBranchAddress("met_phi", &met_phi, &b_met_phi);
   fChain->SetBranchAddress("jet_truthPartonLabel", &jet_truthPartonLabel, &b_jet_truthPartonLabel);
   fChain->SetBranchAddress("jet_isTrueHS", &jet_isTrueHS, &b_jet_isTrueHS);
   fChain->SetBranchAddress("jet_phi", &jet_phi, &b_jet_phi);
   fChain->SetBranchAddress("jet_e", &jet_e, &b_jet_e);
   fChain->SetBranchAddress("jet_eta", &jet_eta, &b_jet_eta);
   fChain->SetBranchAddress("jet_DL1r", &jet_DL1r, &b_jet_DL1r);
   /* fChain->SetBranchAddress("nHiggsbb30_70", &nHiggsbb30_70, &b_nHiggsbb30_70); */
   /* fChain->SetBranchAddress("nHiggsbb30_85", &nHiggsbb30_85, &b_nHiggsbb30_85); */
   /* fChain->SetBranchAddress("Aplanarity_bjets_70", &Aplanarity_bjets_70, &b_Aplanarity_bjets_70); */
   /* fChain->SetBranchAddress("Aplanarity_bjets_85", &Aplanarity_bjets_85, &b_Aplanarity_bjets_85); */
   fChain->SetBranchAddress("Aplanarity_bjets_Sort4", &Aplanarity_bjets_Sort4, &b_Aplanarity_bjets_Sort4);
   /* fChain->SetBranchAddress("Mbb_HiggsMass_70", &Mbb_HiggsMass_70, &b_Mbb_HiggsMass_70); */
   /* fChain->SetBranchAddress("Mbb_HiggsMass_85", &Mbb_HiggsMass_85, &b_Mbb_HiggsMass_85); */
   fChain->SetBranchAddress("Mbb_HiggsMass_Sort4", &Mbb_HiggsMass_Sort4, &b_Mbb_HiggsMass_Sort4);
   /* fChain->SetBranchAddress("Mbb_MaxM_70", &Mbb_MaxM_70, &b_Mbb_MaxM_70); */
   /* fChain->SetBranchAddress("Mbb_MaxM_85", &Mbb_MaxM_85, &b_Mbb_MaxM_85); */
   fChain->SetBranchAddress("Mbb_MaxM_Sort4", &Mbb_MaxM_Sort4, &b_Mbb_MaxM_Sort4);
   /* fChain->SetBranchAddress("Mbb_MaxPt_70", &Mbb_MaxPt_70, &b_Mbb_MaxPt_70); */
   /* fChain->SetBranchAddress("Mbb_MaxPt_85", &Mbb_MaxPt_85, &b_Mbb_MaxPt_85); */
   fChain->SetBranchAddress("Mbb_MaxPt_Sort4", &Mbb_MaxPt_Sort4, &b_Mbb_MaxPt_Sort4);
   /* fChain->SetBranchAddress("Mbb_MinM_70", &Mbb_MinM_70, &b_Mbb_MinM_70); */
   /* fChain->SetBranchAddress("Mbb_MinM_85", &Mbb_MinM_85, &b_Mbb_MinM_85); */
   fChain->SetBranchAddress("Mbb_MinM_Sort4", &Mbb_MinM_Sort4, &b_Mbb_MinM_Sort4);
   /* fChain->SetBranchAddress("Mbb_MindR_70", &Mbb_MindR_70, &b_Mbb_MindR_70); */
   /* fChain->SetBranchAddress("Mbb_MindR_85", &Mbb_MindR_85, &b_Mbb_MindR_85); */
   /* fChain->SetBranchAddress("Mbj_MaxPt_70", &Mbj_MaxPt_70, &b_Mbj_MaxPt_70); */
   /* fChain->SetBranchAddress("Mbj_MaxPt_85", &Mbj_MaxPt_85, &b_Mbj_MaxPt_85); */
   fChain->SetBranchAddress("Mbj_MaxPt_Sort4", &Mbj_MaxPt_Sort4, &b_Mbj_MaxPt_Sort4);
   /* fChain->SetBranchAddress("Mbj_MindR_70", &Mbj_MindR_70, &b_Mbj_MindR_70); */
   /* fChain->SetBranchAddress("Mbj_MindR_85", &Mbj_MindR_85, &b_Mbj_MindR_85); */
   fChain->SetBranchAddress("Mbj_MindR_Sort4", &Mbj_MindR_Sort4, &b_Mbj_MindR_Sort4);
   /* fChain->SetBranchAddress("Mbj_Wmass_70", &Mbj_Wmass_70, &b_Mbj_Wmass_70); */
   /* fChain->SetBranchAddress("Mbj_Wmass_85", &Mbj_Wmass_85, &b_Mbj_Wmass_85); */
   fChain->SetBranchAddress("Mbj_Wmass_Sort4", &Mbj_Wmass_Sort4, &b_Mbj_Wmass_Sort4);
   fChain->SetBranchAddress("Mjj_HiggsMass", &Mjj_HiggsMass, &b_Mjj_HiggsMass);
   fChain->SetBranchAddress("Mjj_MaxPt", &Mjj_MaxPt, &b_Mjj_MaxPt);
   fChain->SetBranchAddress("Mjj_MinM", &Mjj_MinM, &b_Mjj_MinM);
   fChain->SetBranchAddress("Mjjj_MaxPt", &Mjjj_MaxPt, &b_Mjjj_MaxPt);
   /* fChain->SetBranchAddress("Muu_MindR_70", &Muu_MindR_70, &b_Muu_MindR_70); */
   /* fChain->SetBranchAddress("Muu_MindR_85", &Muu_MindR_85, &b_Muu_MindR_85); */
   fChain->SetBranchAddress("Muu_MindR_Sort4", &Muu_MindR_Sort4, &b_Muu_MindR_Sort4);
   fChain->SetBranchAddress("H2_jets", &H2_jets, &b_H2_jets);
   fChain->SetBranchAddress("H4_all", &H4_all, &b_H4_all);
   /* fChain->SetBranchAddress("dEtabb_Avg_70", &dEtabb_Avg_70, &b_dEtabb_Avg_70); */
   /* fChain->SetBranchAddress("dEtabb_Avg_85", &dEtabb_Avg_85, &b_dEtabb_Avg_85); */
   fChain->SetBranchAddress("dEtabb_Avg_Sort4", &dEtabb_Avg_Sort4, &b_dEtabb_Avg_Sort4);
   /* fChain->SetBranchAddress("dEtabb_MaxdEta_70", &dEtabb_MaxdEta_70, &b_dEtabb_MaxdEta_70); */
   /* fChain->SetBranchAddress("dEtabb_MaxdEta_85", &dEtabb_MaxdEta_85, &b_dEtabb_MaxdEta_85); */
   fChain->SetBranchAddress("dEtabb_MaxdEta_Sort4", &dEtabb_MaxdEta_Sort4, &b_dEtabb_MaxdEta_Sort4);
   fChain->SetBranchAddress("dEtajj_Avg", &dEtajj_Avg, &b_dEtajj_Avg);
   fChain->SetBranchAddress("dEtajl_MaxdEta", &dEtajl_MaxdEta, &b_dEtajl_MaxdEta);
   /* fChain->SetBranchAddress("dRbb_HiggsMass_70", &dRbb_HiggsMass_70, &b_dRbb_HiggsMass_70); */
   /* fChain->SetBranchAddress("dRbb_HiggsMass_85", &dRbb_HiggsMass_85, &b_dRbb_HiggsMass_85); */
   fChain->SetBranchAddress("dRbb_HiggsMass_Sort4", &dRbb_HiggsMass_Sort4, &b_dRbb_HiggsMass_Sort4);
   /* fChain->SetBranchAddress("dRbb_MaxM_70", &dRbb_MaxM_70, &b_dRbb_MaxM_70); */
   /* fChain->SetBranchAddress("dRbb_MaxM_85", &dRbb_MaxM_85, &b_dRbb_MaxM_85); */
   fChain->SetBranchAddress("dRbb_MaxM_Sort4", &dRbb_MaxM_Sort4, &b_dRbb_MaxM_Sort4);
   /* fChain->SetBranchAddress("dRbb_MaxPt_70", &dRbb_MaxPt_70, &b_dRbb_MaxPt_70); */
   /* fChain->SetBranchAddress("dRbb_MaxPt_85", &dRbb_MaxPt_85, &b_dRbb_MaxPt_85); */
   /* fChain->SetBranchAddress("dRbb_MindR_70", &dRbb_MindR_70, &b_dRbb_MindR_70); */
   /* fChain->SetBranchAddress("dRbb_MindR_85", &dRbb_MindR_85, &b_dRbb_MindR_85); */
   fChain->SetBranchAddress("dRbb_MindR_Sort4", &dRbb_MindR_Sort4, &b_dRbb_MindR_Sort4);
   /* fChain->SetBranchAddress("dRbb_avg_70", &dRbb_avg_70, &b_dRbb_avg_70); */
   /* fChain->SetBranchAddress("dRbb_avg_85", &dRbb_avg_85, &b_dRbb_avg_85); */
   /* fChain->SetBranchAddress("dRbj_Wmass_70", &dRbj_Wmass_70, &b_dRbj_Wmass_70); */
   /* fChain->SetBranchAddress("dRbj_Wmass_85", &dRbj_Wmass_85, &b_dRbj_Wmass_85); */
   fChain->SetBranchAddress("dRbj_Wmass_Sort4", &dRbj_Wmass_Sort4, &b_dRbj_Wmass_Sort4);
   /* fChain->SetBranchAddress("dRlepbb_MindR_70", &dRlepbb_MindR_70, &b_dRlepbb_MindR_70); */
   /* fChain->SetBranchAddress("dRlepbb_MindR_85", &dRlepbb_MindR_85, &b_dRlepbb_MindR_85); */
   fChain->SetBranchAddress("dRlj_MindR", &dRlj_MindR, &b_dRlj_MindR);
   /* fChain->SetBranchAddress("dRuu_MindR_70", &dRuu_MindR_70, &b_dRuu_MindR_70); */
   /* fChain->SetBranchAddress("dRuu_MindR_85", &dRuu_MindR_85, &b_dRuu_MindR_85); */
   fChain->SetBranchAddress("dRuu_MindR_Sort4", &dRuu_MindR_Sort4, &b_dRuu_MindR_Sort4);
   fChain->SetBranchAddress("pT_jet3", &pT_jet3, &b_pT_jet3);
   fChain->SetBranchAddress("pT_jet5", &pT_jet5, &b_pT_jet5);
   /* fChain->SetBranchAddress("pTbb_MindR_70", &pTbb_MindR_70, &b_pTbb_MindR_70); */
   /* fChain->SetBranchAddress("pTbb_MindR_85", &pTbb_MindR_85, &b_pTbb_MindR_85); */
   fChain->SetBranchAddress("pTbb_MindR_Sort4", &pTbb_MindR_Sort4, &b_pTbb_MindR_Sort4);
   /* fChain->SetBranchAddress("pTuu_MindR_70", &pTuu_MindR_70, &b_pTuu_MindR_70); */
   /* fChain->SetBranchAddress("pTuu_MindR_85", &pTuu_MindR_85, &b_pTuu_MindR_85); */
   fChain->SetBranchAddress("pTuu_MindR_Sort4", &pTuu_MindR_Sort4, &b_pTuu_MindR_Sort4);


   if(m_channel == SL){

     fChain->SetBranchAddress("TTHReco_best_truthMatchPattern", &TTHReco_best_truthMatchPattern, &b_TTHReco_best_truthMatchPattern);
     fChain->SetBranchAddress("TTHReco_withH_best_truthMatchPattern", &TTHReco_withH_best_truthMatchPattern, &b_TTHReco_withH_best_truthMatchPattern);
     /* fChain->SetBranchAddress("boosted_passes1T1H", &boosted_passes1T1H, &b_boosted_passes1T1H); */
     /* fChain->SetBranchAddress("boosted_passes3211", &boosted_passes3211, &b_boosted_passes3211); */
     /* fChain->SetBranchAddress("boosted_passes3311", &boosted_passes3311, &b_boosted_passes3311); */
     /* fChain->SetBranchAddress("boosted_passes3311_1b1nb", &boosted_passes3311_1b1nb, &b_boosted_passes3311_1b1nb); */
     /* fChain->SetBranchAddress("boosted_passesAny", &boosted_passesAny, &b_boosted_passesAny); */
     /* fChain->SetBranchAddress("boosted_passesRc1T1H", &boosted_passesRc1T1H, &b_boosted_passesRc1T1H); */
     fChain->SetBranchAddress("LHD_Discriminant", &LHD_Discriminant, &b_LHD_Discriminant);
     /* fChain->SetBranchAddress("LHD_Discriminant_allmatched", &LHD_Discriminant_allmatched, &b_LHD_Discriminant_allmatched); */
     /* fChain->SetBranchAddress("LHD_Discriminant_missingparton", &LHD_Discriminant_missingparton, &b_LHD_Discriminant_missingparton); */
     fChain->SetBranchAddress("TTHClassBDTOutput_2017paper", &TTHClassBDTOutput_2017paper, &b_TTHClassBDTOutput_2017paper);
     fChain->SetBranchAddress("TTHReco_best_Higgs_mass", &TTHReco_best_Higgs_mass, &b_TTHReco_best_Higgs_mass);
     fChain->SetBranchAddress("TTHReco_best_Higgs_pt", &TTHReco_best_Higgs_pt, &b_TTHReco_best_Higgs_pt);
     fChain->SetBranchAddress("TTHReco_withH_best_TTHReco_withH", &TTHReco_withH_best_TTHReco_withH, &b_TTHReco_withH_best_TTHReco_withH);
     fChain->SetBranchAddress("TTHReco_best_TTHReco", &TTHReco_best_TTHReco, &b_TTHReco_best_TTHReco);
     fChain->SetBranchAddress("TTHReco_best_Higgsbleptop_mass", &TTHReco_best_Higgsbleptop_mass, &b_TTHReco_best_Higgsbleptop_mass);
     fChain->SetBranchAddress("TTHReco_best_bbHiggs_dR", &TTHReco_best_bbHiggs_dR, &b_TTHReco_best_bbHiggs_dR);
     fChain->SetBranchAddress("TTHReco_withH_best_Higgsttbar_dR", &TTHReco_withH_best_Higgsttbar_dR, &b_TTHReco_withH_best_Higgsttbar_dR);
     fChain->SetBranchAddress("TTHReco_best_Higgsleptop_dR", &TTHReco_best_Higgsleptop_dR, &b_TTHReco_best_Higgsleptop_dR);
     fChain->SetBranchAddress("TTHReco_withH_best_Higgsbhadtop_dR", &TTHReco_withH_best_Higgsbhadtop_dR, &b_TTHReco_withH_best_Higgsbhadtop_dR);
     /* fChain->SetBranchAddress("SemilepRegions_baseline", &SemilepRegions_baseline, &b_SemilepRegions_baseline); */
     /* fChain->SetBranchAddress("SemilepRegions_optionE", &SemilepRegions_optionE, &b_SemilepRegions_optionE); */
     /* fChain->SetBranchAddress("SemilepRegions_optionH", &SemilepRegions_optionH, &b_SemilepRegions_optionH); */
     /* fChain->SetBranchAddress("LHD_log10ProbBkg", &LHD_log10ProbBkg, &b_LHD_log10ProbBkg); */
     /* fChain->SetBranchAddress("LHD_log10ProbBkg_allmatched", &LHD_log10ProbBkg_allmatched, &b_LHD_log10ProbBkg_allmatched); */
     /* fChain->SetBranchAddress("LHD_log10ProbBkg_missingparton", &LHD_log10ProbBkg_missingparton, &b_LHD_log10ProbBkg_missingparton); */
     /* fChain->SetBranchAddress("LHD_log10ProbSig", &LHD_log10ProbSig, &b_LHD_log10ProbSig); */
     /* fChain->SetBranchAddress("LHD_log10ProbSig_allmatched", &LHD_log10ProbSig_allmatched, &b_LHD_log10ProbSig_allmatched); */
     /* fChain->SetBranchAddress("LHD_log10ProbSig_missingparton", &LHD_log10ProbSig_missingparton, &b_LHD_log10ProbSig_missingparton); */
     //fChain->SetBranchAddress("TTHBOOSTEDBDTOutput_RC", &TTHBOOSTEDBDTOutput_RC, &b_TTHBOOSTEDBDTOutput_RC);
     fChain->SetBranchAddress("TTHReco_best_Higgshadtop_dR", &TTHReco_best_Higgshadtop_dR, &b_TTHReco_best_Higgshadtop_dR);
     fChain->SetBranchAddress("TTHReco_best_Higgslep_dR", &TTHReco_best_Higgslep_dR, &b_TTHReco_best_Higgslep_dR);
     fChain->SetBranchAddress("TTHReco_best_Higgsq1hadW_mass", &TTHReco_best_Higgsq1hadW_mass, &b_TTHReco_best_Higgsq1hadW_mass);
     fChain->SetBranchAddress("TTHReco_best_TTHReco_withH", &TTHReco_best_TTHReco_withH, &b_TTHReco_best_TTHReco_withH);
     fChain->SetBranchAddress("TTHReco_best_b1Higgsbhadtop_dR", &TTHReco_best_b1Higgsbhadtop_dR, &b_TTHReco_best_b1Higgsbhadtop_dR);
     fChain->SetBranchAddress("TTHReco_best_b1Higgsbleptop_dR", &TTHReco_best_b1Higgsbleptop_dR, &b_TTHReco_best_b1Higgsbleptop_dR);
     fChain->SetBranchAddress("TTHReco_best_bhadTopq1hadW_dR", &TTHReco_best_bhadTopq1hadW_dR, &b_TTHReco_best_bhadTopq1hadW_dR);
     fChain->SetBranchAddress("TTHReco_best_bhadTopq2hadW_dR", &TTHReco_best_bhadTopq2hadW_dR, &b_TTHReco_best_bhadTopq2hadW_dR);
     fChain->SetBranchAddress("TTHReco_best_blepTopbhadTop_dR", &TTHReco_best_blepTopbhadTop_dR, &b_TTHReco_best_blepTopbhadTop_dR);
     fChain->SetBranchAddress("TTHReco_best_diff_mindRbhadTopqhadW_dRlepblepTop", &TTHReco_best_diff_mindRbhadTopqhadW_dRlepblepTop, &b_TTHReco_best_diff_mindRbhadTopqhadW_dRlepblepTop);
     fChain->SetBranchAddress("TTHReco_best_hadW_mass", &TTHReco_best_hadW_mass, &b_TTHReco_best_hadW_mass);
     fChain->SetBranchAddress("TTHReco_best_hadWb1Higgs_mass", &TTHReco_best_hadWb1Higgs_mass, &b_TTHReco_best_hadWb1Higgs_mass);
     fChain->SetBranchAddress("TTHReco_best_hadWbhadTop_dR", &TTHReco_best_hadWbhadTop_dR, &b_TTHReco_best_hadWbhadTop_dR);
     fChain->SetBranchAddress("TTHReco_best_hadWblepTop_dR", &TTHReco_best_hadWblepTop_dR, &b_TTHReco_best_hadWblepTop_dR);
     fChain->SetBranchAddress("TTHReco_best_hadWblepTop_mass", &TTHReco_best_hadWblepTop_mass, &b_TTHReco_best_hadWblepTop_mass);
     fChain->SetBranchAddress("TTHReco_best_hadtop_mass", &TTHReco_best_hadtop_mass, &b_TTHReco_best_hadtop_mass);
     fChain->SetBranchAddress("TTHReco_best_hadtop_pt", &TTHReco_best_hadtop_pt, &b_TTHReco_best_hadtop_pt);
     fChain->SetBranchAddress("TTHReco_best_lepTophadTop_dR", &TTHReco_best_lepTophadTop_dR, &b_TTHReco_best_lepTophadTop_dR);
     fChain->SetBranchAddress("TTHReco_best_lepWbhadTop_mass", &TTHReco_best_lepWbhadTop_mass, &b_TTHReco_best_lepWbhadTop_mass);
     fChain->SetBranchAddress("TTHReco_best_lepb1Higgs_dR", &TTHReco_best_lepb1Higgs_dR, &b_TTHReco_best_lepb1Higgs_dR);
     fChain->SetBranchAddress("TTHReco_best_lepbhadTop_dR", &TTHReco_best_lepbhadTop_dR, &b_TTHReco_best_lepbhadTop_dR);
     fChain->SetBranchAddress("TTHReco_best_lepblepTop_dR", &TTHReco_best_lepblepTop_dR, &b_TTHReco_best_lepblepTop_dR);
     fChain->SetBranchAddress("TTHReco_best_leptop_mass", &TTHReco_best_leptop_mass, &b_TTHReco_best_leptop_mass);
     fChain->SetBranchAddress("TTHReco_best_leptop_pt", &TTHReco_best_leptop_pt, &b_TTHReco_best_leptop_pt);
     fChain->SetBranchAddress("TTHReco_best_minbhadTopqhadW_dR", &TTHReco_best_minbhadTopqhadW_dR, &b_TTHReco_best_minbhadTopqhadW_dR);
     /* fChain->SetBranchAddress("TTHReco_best_nu_eta", &TTHReco_best_nu_eta, &b_TTHReco_best_nu_eta); */
     /* fChain->SetBranchAddress("TTHReco_best_nu_phi", &TTHReco_best_nu_phi, &b_TTHReco_best_nu_phi); */
     /* fChain->SetBranchAddress("TTHReco_best_nu_pt", &TTHReco_best_nu_pt, &b_TTHReco_best_nu_pt); */
     fChain->SetBranchAddress("TTHReco_best_qqhadW_dR", &TTHReco_best_qqhadW_dR, &b_TTHReco_best_qqhadW_dR);
     fChain->SetBranchAddress("TTHReco_withH_best_Higgs_mass", &TTHReco_withH_best_Higgs_mass, &b_TTHReco_withH_best_Higgs_mass);
     fChain->SetBranchAddress("TTHReco_withH_best_Higgs_pt", &TTHReco_withH_best_Higgs_pt, &b_TTHReco_withH_best_Higgs_pt);
     fChain->SetBranchAddress("TTHReco_withH_best_Higgsbleptop_dR", &TTHReco_withH_best_Higgsbleptop_dR, &b_TTHReco_withH_best_Higgsbleptop_dR);
     fChain->SetBranchAddress("TTHReco_withH_best_Higgsbleptop_mass", &TTHReco_withH_best_Higgsbleptop_mass, &b_TTHReco_withH_best_Higgsbleptop_mass);
     fChain->SetBranchAddress("TTHReco_withH_best_Higgslep_dR", &TTHReco_withH_best_Higgslep_dR, &b_TTHReco_withH_best_Higgslep_dR);
     fChain->SetBranchAddress("TTHReco_withH_best_Higgsleptop_dR", &TTHReco_withH_best_Higgsleptop_dR, &b_TTHReco_withH_best_Higgsleptop_dR);
     fChain->SetBranchAddress("TTHReco_withH_best_Higgsq1hadW_mass", &TTHReco_withH_best_Higgsq1hadW_mass, &b_TTHReco_withH_best_Higgsq1hadW_mass);
     fChain->SetBranchAddress("TTHReco_withH_best_TTHReco", &TTHReco_withH_best_TTHReco, &b_TTHReco_withH_best_TTHReco);
     fChain->SetBranchAddress("TTHReco_withH_best_b1Higgsbhadtop_dR", &TTHReco_withH_best_b1Higgsbhadtop_dR, &b_TTHReco_withH_best_b1Higgsbhadtop_dR);
     fChain->SetBranchAddress("TTHReco_withH_best_b1Higgsbleptop_dR", &TTHReco_withH_best_b1Higgsbleptop_dR, &b_TTHReco_withH_best_b1Higgsbleptop_dR);
     fChain->SetBranchAddress("TTHReco_withH_best_bbHiggs_dR", &TTHReco_withH_best_bbHiggs_dR, &b_TTHReco_withH_best_bbHiggs_dR);
     fChain->SetBranchAddress("TTHReco_withH_best_bhadTopq1hadW_dR", &TTHReco_withH_best_bhadTopq1hadW_dR, &b_TTHReco_withH_best_bhadTopq1hadW_dR);
     fChain->SetBranchAddress("TTHReco_withH_best_bhadTopq2hadW_dR", &TTHReco_withH_best_bhadTopq2hadW_dR, &b_TTHReco_withH_best_bhadTopq2hadW_dR);
     fChain->SetBranchAddress("TTHReco_withH_best_blepTopbhadTop_dR", &TTHReco_withH_best_blepTopbhadTop_dR, &b_TTHReco_withH_best_blepTopbhadTop_dR);
     fChain->SetBranchAddress("TTHReco_withH_best_diff_mindRbhadTopqhadW_dRlepblepTop", &TTHReco_withH_best_diff_mindRbhadTopqhadW_dRlepblepTop, &b_TTHReco_withH_best_diff_mindRbhadTopqhadW_dRlepblepTop);
     fChain->SetBranchAddress("TTHReco_withH_best_hadW_mass", &TTHReco_withH_best_hadW_mass, &b_TTHReco_withH_best_hadW_mass);
     fChain->SetBranchAddress("TTHReco_withH_best_hadWb1Higgs_mass", &TTHReco_withH_best_hadWb1Higgs_mass, &b_TTHReco_withH_best_hadWb1Higgs_mass);
     fChain->SetBranchAddress("TTHReco_withH_best_hadWbhadTop_dR", &TTHReco_withH_best_hadWbhadTop_dR, &b_TTHReco_withH_best_hadWbhadTop_dR);
     fChain->SetBranchAddress("TTHReco_withH_best_hadWblepTop_dR", &TTHReco_withH_best_hadWblepTop_dR, &b_TTHReco_withH_best_hadWblepTop_dR);
     fChain->SetBranchAddress("TTHReco_withH_best_hadWblepTop_mass", &TTHReco_withH_best_hadWblepTop_mass, &b_TTHReco_withH_best_hadWblepTop_mass);
     fChain->SetBranchAddress("TTHReco_withH_best_hadtop_mass", &TTHReco_withH_best_hadtop_mass, &b_TTHReco_withH_best_hadtop_mass);
     fChain->SetBranchAddress("TTHReco_withH_best_hadtop_pt", &TTHReco_withH_best_hadtop_pt, &b_TTHReco_withH_best_hadtop_pt);
     fChain->SetBranchAddress("TTHReco_withH_best_lepTophadTop_dR", &TTHReco_withH_best_lepTophadTop_dR, &b_TTHReco_withH_best_lepTophadTop_dR);
     fChain->SetBranchAddress("TTHReco_withH_best_lepWbhadTop_mass", &TTHReco_withH_best_lepWbhadTop_mass, &b_TTHReco_withH_best_lepWbhadTop_mass);
     fChain->SetBranchAddress("TTHReco_withH_best_lepb1Higgs_dR", &TTHReco_withH_best_lepb1Higgs_dR, &b_TTHReco_withH_best_lepb1Higgs_dR);
     fChain->SetBranchAddress("TTHReco_withH_best_lepbhadTop_dR", &TTHReco_withH_best_lepbhadTop_dR, &b_TTHReco_withH_best_lepbhadTop_dR);
     fChain->SetBranchAddress("TTHReco_withH_best_lepblepTop_dR", &TTHReco_withH_best_lepblepTop_dR, &b_TTHReco_withH_best_lepblepTop_dR);
     fChain->SetBranchAddress("TTHReco_withH_best_leptop_mass", &TTHReco_withH_best_leptop_mass, &b_TTHReco_withH_best_leptop_mass);
     fChain->SetBranchAddress("TTHReco_withH_best_leptop_pt", &TTHReco_withH_best_leptop_pt, &b_TTHReco_withH_best_leptop_pt);
     fChain->SetBranchAddress("TTHReco_withH_best_minbhadTopqhadW_dR", &TTHReco_withH_best_minbhadTopqhadW_dR, &b_TTHReco_withH_best_minbhadTopqhadW_dR);
     /* fChain->SetBranchAddress("TTHReco_withH_best_nu_eta", &TTHReco_withH_best_nu_eta, &b_TTHReco_withH_best_nu_eta); */
     /* fChain->SetBranchAddress("TTHReco_withH_best_nu_phi", &TTHReco_withH_best_nu_phi, &b_TTHReco_withH_best_nu_phi); */
     /* fChain->SetBranchAddress("TTHReco_withH_best_nu_pt", &TTHReco_withH_best_nu_pt, &b_TTHReco_withH_best_nu_pt); */
     fChain->SetBranchAddress("TTHReco_withH_best_qqhadW_dR", &TTHReco_withH_best_qqhadW_dR, &b_TTHReco_withH_best_qqhadW_dR);
     fChain->SetBranchAddress("TTHReco_withH_best_ttH_Ht", &TTHReco_withH_best_ttH_Ht, &b_TTHReco_withH_best_ttH_Ht);

   }

   if(m_channel == DL){

     fChain->SetBranchAddress("TTHReco_4b_best_truthMatchPattern", &TTHReco_4b_best_truthMatchPattern, &b_TTHReco_4b_best_truthMatchPattern);
     fChain->SetBranchAddress("TTHReco_4b_withH_best_truthMatchPattern", &TTHReco_4b_withH_best_truthMatchPattern, &b_TTHReco_4b_withH_best_truthMatchPattern);
     fChain->SetBranchAddress("TTHReco_4b_best_Higgs_mass", &TTHReco_4b_best_Higgs_mass, &b_TTHReco_4b_best_Higgs_mass);
     fChain->SetBranchAddress("TTHReco_4b_withH_best_TTHReco_4b_withH", &TTHReco_4b_withH_best_TTHReco_4b_withH, &b_TTHReco_4b_withH_best_TTHReco_4b_withH);
     fChain->SetBranchAddress("TTHReco_4b_best_TTHReco_4b", &TTHReco_4b_best_TTHReco_4b, &b_TTHReco_4b_best_TTHReco_4b);
     fChain->SetBranchAddress("TTHReco_4b_best_bbHiggs_dR", &TTHReco_4b_best_bbHiggs_dR, &b_TTHReco_4b_best_bbHiggs_dR);
     fChain->SetBranchAddress("TTHReco_4b_withH_best_Higgsttbar_dR", &TTHReco_4b_withH_best_Higgsttbar_dR, &b_TTHReco_4b_withH_best_Higgsttbar_dR);
     fChain->SetBranchAddress("TTHReco_4b_best_Higgsbtop_dRmin", &TTHReco_4b_best_Higgsbtop_dRmin, &b_TTHReco_4b_best_Higgsbtop_dRmin);
     fChain->SetBranchAddress("TTHReco_4b_best_Higgsleptop_dRmin", &TTHReco_4b_best_Higgsleptop_dRmin, &b_TTHReco_4b_best_Higgsleptop_dRmin);
     fChain->SetBranchAddress("dileptonClassifBDT_fourAt70", &dileptonClassifBDT_fourAt70, &b_dileptonClassifBDT_fourAt70);
     fChain->SetBranchAddress("TTHReco_4b_best_Higgsleptop_dRmax", &TTHReco_4b_best_Higgsleptop_dRmax, &b_TTHReco_4b_best_Higgsleptop_dRmax);
     fChain->SetBranchAddress("TTHReco_4b_best_Higgsbtop_dRmax", &TTHReco_4b_best_Higgsbtop_dRmax, &b_TTHReco_4b_best_Higgsbtop_dRmax);
     fChain->SetBranchAddress("TTHReco_4b_best_b1_pT", &TTHReco_4b_best_b1_pT, &b_TTHReco_4b_best_b1_pT);
     fChain->SetBranchAddress("TTHReco_4b_best_b2_pT", &TTHReco_4b_best_b2_pT, &b_TTHReco_4b_best_b2_pT);
     fChain->SetBranchAddress("TTHReco_4b_best_blepTop1lepTop2_dPhi", &TTHReco_4b_best_blepTop1lepTop2_dPhi, &b_TTHReco_4b_best_blepTop1lepTop2_dPhi);
     fChain->SetBranchAddress("TTHReco_4b_best_diff_lepblepTop_mass", &TTHReco_4b_best_diff_lepblepTop_mass, &b_TTHReco_4b_best_diff_lepblepTop_mass);
     fChain->SetBranchAddress("TTHReco_4b_best_lepblepTop1_dR", &TTHReco_4b_best_lepblepTop1_dR, &b_TTHReco_4b_best_lepblepTop1_dR);
     fChain->SetBranchAddress("TTHReco_4b_best_lepblepTop2_dR", &TTHReco_4b_best_lepblepTop2_dR, &b_TTHReco_4b_best_lepblepTop2_dR);
     fChain->SetBranchAddress("TTHReco_4b_best_lepblepTop_diff", &TTHReco_4b_best_lepblepTop_diff, &b_TTHReco_4b_best_lepblepTop_diff);
     fChain->SetBranchAddress("TTHReco_4b_best_leptop1_mass", &TTHReco_4b_best_leptop1_mass, &b_TTHReco_4b_best_leptop1_mass);
     fChain->SetBranchAddress("TTHReco_4b_best_leptop2_mass", &TTHReco_4b_best_leptop2_mass, &b_TTHReco_4b_best_leptop2_mass);
     fChain->SetBranchAddress("dileptonClassifBDT_4jA3", &dileptonClassifBDT_4jA3, &b_dileptonClassifBDT_4jA3);
     fChain->SetBranchAddress("dileptonClassifBDT_fourAt85", &dileptonClassifBDT_fourAt85, &b_dileptonClassifBDT_fourAt85);
     fChain->SetBranchAddress("dileptonClassifBDT_threetag", &dileptonClassifBDT_threetag, &b_dileptonClassifBDT_threetag);
     fChain->SetBranchAddress("dileptonClassifBDT_twoAt77", &dileptonClassifBDT_twoAt77, &b_dileptonClassifBDT_twoAt77);     

   }

   Notify();
}


void DDbkg::InitSys(TChain *tree)
{


   // Set object pointer
   el_pt = 0;
   el_eta = 0;
   el_isTight = 0;
   el_CF = 0;
   el_d0sig = 0;
   el_delta_z0_sintheta = 0;
   mu_pt = 0;
   mu_eta = 0;
   mu_isTight = 0;
   mu_d0sig = 0;
   mu_delta_z0_sintheta = 0;
   jet_pt = 0;
   jet_tagWeightBin_DL1r_Continuous = 0;
   el_isPrompt = 0;
   el_isoFCLoose = 0;
   el_isoFCTight = 0;
   el_isoGradient = 0;
   el_true_pdg = 0;
   mu_Tight = 0;
   mu_isPrompt = 0;
   mu_isoFCLoose = 0;
   mu_isoFCTight = 0;
   mu_isoFCTightTrackOnly = 0;
   mu_isoGradient = 0;
   mu_true_pdg = 0;
   // Set branch addresses and branch pointers
   if (!tree) return;
   fChain = tree;
   fCurrent = -1;
   fChain->SetMakeClass(1);

   fChain->SetBranchAddress("weight_mc", &weight_mc, &b_weight_mc);
   fChain->SetBranchAddress("weight_pileup", &weight_pileup, &b_weight_pileup);
   fChain->SetBranchAddress("weight_leptonSF", &weight_leptonSF, &b_weight_leptonSF);
   fChain->SetBranchAddress("weight_bTagSF_DL1r_60", &weight_bTagSF_DL1r_60, &b_weight_bTagSF_DL1r_60);
   fChain->SetBranchAddress("weight_bTagSF_DL1r_70", &weight_bTagSF_DL1r_70, &b_weight_bTagSF_DL1r_70);
   fChain->SetBranchAddress("weight_bTagSF_DL1r_77", &weight_bTagSF_DL1r_77, &b_weight_bTagSF_DL1r_77);
   fChain->SetBranchAddress("weight_bTagSF_DL1r_85", &weight_bTagSF_DL1r_85, &b_weight_bTagSF_DL1r_85);
   fChain->SetBranchAddress("weight_bTagSF_DL1r_Continuous", &weight_bTagSF_DL1r_Continuous, &b_weight_bTagSF_DL1r_Continuous);
   fChain->SetBranchAddress("weight_jvt", &weight_jvt, &b_weight_jvt);
   fChain->SetBranchAddress("eventNumber", &eventNumber, &b_eventNumber);
   fChain->SetBranchAddress("runNumber", &runNumber, &b_runNumber);
   fChain->SetBranchAddress("randomRunNumber", &randomRunNumber, &b_randomRunNumber);
   fChain->SetBranchAddress("mcChannelNumber", &mcChannelNumber, &b_mcChannelNumber);
   fChain->SetBranchAddress("mu", &mu, &b_mu);
   fChain->SetBranchAddress("el_pt", &el_pt, &b_el_pt);
   fChain->SetBranchAddress("el_eta", &el_eta, &b_el_eta);
   fChain->SetBranchAddress("el_isTight", &el_isTight, &b_el_isTight);
   fChain->SetBranchAddress("mu_pt", &mu_pt, &b_mu_pt);
   fChain->SetBranchAddress("mu_eta", &mu_eta, &b_mu_eta);
   fChain->SetBranchAddress("mu_isTight", &mu_isTight, &b_mu_isTight);
   fChain->SetBranchAddress("jet_pt", &jet_pt, &b_jet_pt);
   fChain->SetBranchAddress("jet_tagWeightBin_DL1r_Continuous", &jet_tagWeightBin_DL1r_Continuous, &b_jet_tagWeightBin_DL1r_Continuous);
   fChain->SetBranchAddress("met_met", &met_met, &b_met_met);

   fChain->SetBranchAddress("el_isPrompt", &el_isPrompt, &b_el_isPrompt);
   fChain->SetBranchAddress("el_true_pdg", &el_true_pdg, &b_el_true_pdg);
   fChain->SetBranchAddress("mu_Tight", &mu_Tight, &b_mu_Tight);
   fChain->SetBranchAddress("mu_isPrompt", &mu_isPrompt, &b_mu_isPrompt);
   fChain->SetBranchAddress("mu_true_pdg", &mu_true_pdg, &b_mu_true_pdg);
   fChain->SetBranchAddress("HF_Classification", &HF_Classification, &b_HF_Classification);
   fChain->SetBranchAddress("HF_SimpleClassification", &HF_SimpleClassification, &b_HF_SimpleClassification);
   fChain->SetBranchAddress("MCFakes_hasFakeLepton", &MCFakes_hasFakeLepton, &b_MCFakes_hasFakeLepton);
   fChain->SetBranchAddress("TopHeavyFlavorFilterFlag", &TopHeavyFlavorFilterFlag, &b_TopHeavyFlavorFilterFlag);
   fChain->SetBranchAddress("leptonType", &leptonType, &b_leptonType);
   fChain->SetBranchAddress("nBTags_DL1r_60", &nBTags_DL1r_60, &b_nBTags_DL1r_60);
   fChain->SetBranchAddress("nBTags_DL1r_70", &nBTags_DL1r_70, &b_nBTags_DL1r_70);
   fChain->SetBranchAddress("nBTags_DL1r_77", &nBTags_DL1r_77, &b_nBTags_DL1r_77);
   fChain->SetBranchAddress("nBTags_DL1r_85", &nBTags_DL1r_85, &b_nBTags_DL1r_85);
   fChain->SetBranchAddress("nHFJets", &nHFJets, &b_nHFJets);
   fChain->SetBranchAddress("nHiggsbb30_Sort4", &nHiggsbb30_Sort4, &b_nHiggsbb30_Sort4);
   fChain->SetBranchAddress("nHiggsjj30", &nHiggsjj30, &b_nHiggsjj30);
   fChain->SetBranchAddress("nJets", &nJets, &b_nJets);
   fChain->SetBranchAddress("nJets_Pt40", &nJets_Pt40, &b_nJets_Pt40);
   fChain->SetBranchAddress("nPrimaryVtx", &nPrimaryVtx, &b_nPrimaryVtx);
   fChain->SetBranchAddress("nTaus", &nTaus, &b_nTaus);
   fChain->SetBranchAddress("truth_HDecay", &truth_HDecay, &b_truth_HDecay);
   fChain->SetBranchAddress("truth_top_dilep_filter", &truth_top_dilep_filter, &b_truth_top_dilep_filter);
   fChain->SetBranchAddress("ttbb_categories", &ttbb_categories, &b_ttbb_categories);
   fChain->SetBranchAddress("Aplanarity_jets", &Aplanarity_jets, &b_Aplanarity_jets);
   fChain->SetBranchAddress("Centrality_all", &Centrality_all, &b_Centrality_all);
   fChain->SetBranchAddress("H0_all", &H0_all, &b_H0_all);
   fChain->SetBranchAddress("H1_all", &H1_all, &b_H1_all);
   fChain->SetBranchAddress("HT_all", &HT_all, &b_HT_all);
   fChain->SetBranchAddress("HT_jets", &HT_jets, &b_HT_jets);
   fChain->SetBranchAddress("Mbb_MindR_Sort4", &Mbb_MindR_Sort4, &b_Mbb_MindR_Sort4);
   fChain->SetBranchAddress("Mjj_MindR", &Mjj_MindR, &b_Mjj_MindR);
   fChain->SetBranchAddress("dEtajj_MaxdEta", &dEtajj_MaxdEta, &b_dEtajj_MaxdEta);
   fChain->SetBranchAddress("dRbb_avg_Sort4", &dRbb_avg_Sort4, &b_dRbb_avg_Sort4);
   fChain->SetBranchAddress("dRbb_MaxPt_Sort4", &dRbb_MaxPt_Sort4, &b_dRbb_MaxPt_Sort4);
   fChain->SetBranchAddress("dRlepbb_MindR_Sort4", &dRlepbb_MindR_Sort4, &b_dRlepbb_MindR_Sort4);

   if(m_channel == SL){
     fChain->SetBranchAddress("TTHReco_best_truthMatchPattern", &TTHReco_best_truthMatchPattern, &b_TTHReco_best_truthMatchPattern);
     fChain->SetBranchAddress("TTHReco_withH_best_truthMatchPattern", &TTHReco_withH_best_truthMatchPattern, &b_TTHReco_withH_best_truthMatchPattern);
     /* fChain->SetBranchAddress("boosted_passes1T1H", &boosted_passes1T1H, &b_boosted_passes1T1H); */
     /* fChain->SetBranchAddress("boosted_passes3211", &boosted_passes3211, &b_boosted_passes3211); */
     /* fChain->SetBranchAddress("boosted_passes3311", &boosted_passes3311, &b_boosted_passes3311); */
     /* fChain->SetBranchAddress("boosted_passes3311_1b1nb", &boosted_passes3311_1b1nb, &b_boosted_passes3311_1b1nb); */
     /* fChain->SetBranchAddress("boosted_passesAny", &boosted_passesAny, &b_boosted_passesAny); */
     /* fChain->SetBranchAddress("boosted_passesRc1T1H", &boosted_passesRc1T1H, &b_boosted_passesRc1T1H); */
     fChain->SetBranchAddress("LHD_Discriminant", &LHD_Discriminant, &b_LHD_Discriminant);
     /* fChain->SetBranchAddress("LHD_Discriminant_allmatched", &LHD_Discriminant_allmatched, &b_LHD_Discriminant_allmatched); */
     /* fChain->SetBranchAddress("LHD_Discriminant_missingparton", &LHD_Discriminant_missingparton, &b_LHD_Discriminant_missingparton); */
     fChain->SetBranchAddress("TTHClassBDTOutput_2017paper", &TTHClassBDTOutput_2017paper, &b_TTHClassBDTOutput_2017paper);
     fChain->SetBranchAddress("TTHReco_best_Higgs_mass", &TTHReco_best_Higgs_mass, &b_TTHReco_best_Higgs_mass);
     fChain->SetBranchAddress("TTHReco_best_Higgs_pt", &TTHReco_best_Higgs_pt, &b_TTHReco_best_Higgs_pt);
     fChain->SetBranchAddress("TTHReco_withH_best_TTHReco_withH", &TTHReco_withH_best_TTHReco_withH, &b_TTHReco_withH_best_TTHReco_withH);
     fChain->SetBranchAddress("TTHReco_best_TTHReco", &TTHReco_best_TTHReco, &b_TTHReco_best_TTHReco);
     fChain->SetBranchAddress("TTHReco_best_Higgsbleptop_mass", &TTHReco_best_Higgsbleptop_mass, &b_TTHReco_best_Higgsbleptop_mass);
     fChain->SetBranchAddress("TTHReco_best_bbHiggs_dR", &TTHReco_best_bbHiggs_dR, &b_TTHReco_best_bbHiggs_dR);
     fChain->SetBranchAddress("TTHReco_withH_best_Higgsttbar_dR", &TTHReco_withH_best_Higgsttbar_dR, &b_TTHReco_withH_best_Higgsttbar_dR);
     fChain->SetBranchAddress("TTHReco_best_Higgsleptop_dR", &TTHReco_best_Higgsleptop_dR, &b_TTHReco_best_Higgsleptop_dR);
     fChain->SetBranchAddress("TTHReco_withH_best_Higgsbhadtop_dR", &TTHReco_withH_best_Higgsbhadtop_dR, &b_TTHReco_withH_best_Higgsbhadtop_dR);
     fChain->SetBranchAddress("SemilepRegions_baseline", &SemilepRegions_baseline, &b_SemilepRegions_baseline);
     /* fChain->SetBranchAddress("SemilepRegions_optionE", &SemilepRegions_optionE, &b_SemilepRegions_optionE); */
     /* fChain->SetBranchAddress("SemilepRegions_optionH", &SemilepRegions_optionH, &b_SemilepRegions_optionH); */
   }

   if(m_channel == DL){

     fChain->SetBranchAddress("TTHReco_4b_best_truthMatchPattern", &TTHReco_4b_best_truthMatchPattern, &b_TTHReco_4b_best_truthMatchPattern);
     fChain->SetBranchAddress("TTHReco_4b_withH_best_truthMatchPattern", &TTHReco_4b_withH_best_truthMatchPattern, &b_TTHReco_4b_withH_best_truthMatchPattern);
     fChain->SetBranchAddress("TTHReco_4b_best_Higgs_mass", &TTHReco_4b_best_Higgs_mass, &b_TTHReco_4b_best_Higgs_mass);
     fChain->SetBranchAddress("TTHReco_4b_withH_best_TTHReco_4b_withH", &TTHReco_4b_withH_best_TTHReco_4b_withH, &b_TTHReco_4b_withH_best_TTHReco_4b_withH);
     fChain->SetBranchAddress("TTHReco_4b_best_TTHReco_4b", &TTHReco_4b_best_TTHReco_4b, &b_TTHReco_4b_best_TTHReco_4b);
     fChain->SetBranchAddress("TTHReco_4b_best_bbHiggs_dR", &TTHReco_4b_best_bbHiggs_dR, &b_TTHReco_4b_best_bbHiggs_dR);
     fChain->SetBranchAddress("TTHReco_4b_withH_best_Higgsttbar_dR", &TTHReco_4b_withH_best_Higgsttbar_dR, &b_TTHReco_4b_withH_best_Higgsttbar_dR);
     fChain->SetBranchAddress("TTHReco_4b_best_Higgsbtop_dRmin", &TTHReco_4b_best_Higgsbtop_dRmin, &b_TTHReco_4b_best_Higgsbtop_dRmin);
     fChain->SetBranchAddress("TTHReco_4b_best_Higgsleptop_dRmin", &TTHReco_4b_best_Higgsleptop_dRmin, &b_TTHReco_4b_best_Higgsleptop_dRmin);
     fChain->SetBranchAddress("dileptonClassifBDT_fourAt70", &dileptonClassifBDT_fourAt70, &b_dileptonClassifBDT_fourAt70);

   }

   Notify();

}

Bool_t DDbkg::Notify()
{

   return kTRUE;
}

void DDbkg::Show(Long64_t entry)
{
// Print contents of entry.
// If entry is not specified, print current entry
   if (!fChain) return;
   fChain->Show(entry);
}
Int_t DDbkg::Cut(Long64_t entry)
{
// This function may be called from Loop.
// returns  1 if entry is accepted.
// returns -1 otherwise.
   return 1;
}

float DDbkg::GetHFWeight(TString sample, int flav, int dilep){

  if(sample.Contains("radHi")){
    if(flav == -1) return 0.9868; //ttc
    if(flav ==  1) return 0.9871; //ttb
  }

  if(sample.Contains("radLo")){
    if(flav == -1) return 1.0118; //ttc
    if(flav ==  1) return 1.0107; //ttb
  }

  if(sample.Contains("fsrHi")){
    if(flav == -1) return 0.9861; //ttc
    if(flav ==  1) return 0.9871; //ttb
  }

  if(sample.Contains("fsrLo")){
    if(flav == -1) return 1.0148; //ttc
    if(flav ==  1) return 1.0511; //ttb
  }
  
  if(sample.Contains("411082") || sample.Contains("411083") || sample.Contains("411084") || sample.Contains("411085") || sample.Contains("411086") || sample.Contains("411087") || sample.Contains("410557") || sample.Contains("410558")){ //PH7
    if(flav == -1) return 1.3073; //ttc
    if(flav ==  1) return 1.3396; //ttb
  }

  if(sample.Contains("412066") || sample.Contains("412067") || sample.Contains("412068") || sample.Contains("412069") || sample.Contains("412070") || sample.Contains("412071") || sample.Contains("410464") || sample.Contains("410465")){ //amc+py8
    if(flav == -1) return 1.0075; //ttc
    if(flav ==  1) return 0.9999; //ttb
  }
  
  return 1.;

}

float DDbkg::GetEffLumi(TString sample){

  if(sample.Contains("data") || sample == "fakes") return 1.;

  if( sample.Contains("345705A") ) return 48744.5/(0.0099486*1.0);
  if( sample.Contains("345705D") ) return 60947.8/(0.0099486*1.0);
  if( sample.Contains("345705E") ) return 244502/(0.0099486*1.0);
  if( sample.Contains("345706A") ) return 1.04455e+06/(0.010091*1.0);
  if( sample.Contains("345706D") ) return 1.33953e+06/(0.010091*1.0);
  if( sample.Contains("345706E") ) return 1.4789e+06/(0.010091*1.0);
  if( sample.Contains("345723A") ) return 1.02593e+06/(0.0071108*1.0);
  if( sample.Contains("345723D") ) return 1.24573e+06/(0.0071108*1.0);
  if( sample.Contains("345723E") ) return 2.02205e+06/(0.0071108*1.0);
  if( sample.Contains("346343A") ) return 1.18883e+06/(0.23082*1.0);
  if( sample.Contains("346343D") ) return 1.54907e+06/(0.23082*1.0);
  if( sample.Contains("346343E") ) return 1.96924e+06/(0.23082*1.0);
  if( sample.Contains("346344A") ) return 2.62087e+06/(0.22276*1.0);
  if( sample.Contains("346344D") ) return 3.41184e+06/(0.22276*1.0);
  if( sample.Contains("346344E") ) return 4.34099e+06/(0.22276*1.0);
  if( sample.Contains("346345A") ) return 273019/(0.05343*1.0);
  if( sample.Contains("346345D") ) return 355020/(0.05343*1.0);
  if( sample.Contains("346345E") ) return 452972/(0.05343*1.0);
  if( sample.Contains("346676A") ) return 71816.9/(0.060140*1.0);
  if( sample.Contains("346676D") ) return 90501.8/(0.060140*1.0);
  if( sample.Contains("346676E") ) return 120026/(0.060140*1.0);
  if( sample.Contains("346678A") ) return 15027.4/(0.016719*1.0);
  if( sample.Contains("346678D") ) return 18884.5/(0.016719*1.0);
  if( sample.Contains("346678E") ) return 25106.3/(0.016719*1.0);
  if( sample.Contains("363355A") ) return 55132.6/(15.564*0.27976);
  if( sample.Contains("363355D") ) return 68667.6/(15.564*0.27976);
  if( sample.Contains("363355E") ) return 110710/(15.564*0.27976);
  if( sample.Contains("363356A") ) return 4.4591e+06/(15.563*0.13961);
  if( sample.Contains("363356D") ) return 2.24146e+06/(15.563*0.13961);
  if( sample.Contains("363356E") ) return 3.70743e+06/(15.563*0.13961);
  if( sample.Contains("363357A") ) return 6128.66/(6.7973*1.0);
  if( sample.Contains("363357D") ) return 8221.71/(6.7973*1.0);
  if( sample.Contains("363357E") ) return 12876.7/(6.7973*1.0);
  if( sample.Contains("363358A") ) return 160880/(3.437*1.0);
  if( sample.Contains("363358D") ) return 801977/(3.437*1.0);
  if( sample.Contains("363358E") ) return 266813/(3.437*1.0);
  if( sample.Contains("363359A") ) return 498743/(24.717*1.0);
  if( sample.Contains("363359D") ) return 2.49453e+06/(24.717*1.0);
  if( sample.Contains("363359E") ) return 828214/(24.717*1.0);
  if( sample.Contains("363360A") ) return 491064/(24.726*1.0);
  if( sample.Contains("363360D") ) return 985629/(24.726*1.0);
  if( sample.Contains("363360E") ) return 818872/(24.726*1.0);
  if( sample.Contains("363489A") ) return 525742/(11.413*1.0);
  if( sample.Contains("363489D") ) return 2.6412e+06/(11.413*1.0);
  if( sample.Contains("363489E") ) return 877282/(11.413*1.0);
  if( sample.Contains("363494A") ) return 5968.48/(0.60154*1.0);
  if( sample.Contains("363494D") ) return 10362/(0.60154*1.0);
  if( sample.Contains("363494E") ) return 15831.6/(0.60154*1.0);
  if( sample.Contains("364100A") ) return 3.77975e+06/(1630.2243*0.9751);
  if( sample.Contains("364100D") ) return 4.71829e+06/(1630.2243*0.9751);
  if( sample.Contains("364100E") ) return 6.30299e+06/(1630.2243*0.9751);
  if( sample.Contains("364101A") ) return 2.13799e+06/(223.717472*0.9751);
  if( sample.Contains("364101D") ) return 2.66613e+06/(223.717472*0.9751);
  if( sample.Contains("364101E") ) return 3.56619e+06/(223.717472*0.9751);
  if( sample.Contains("364102A") ) return 3.18436e+06/(127.1799342*0.9751);
  if( sample.Contains("364102D") ) return 3.84615e+06/(127.1799342*0.9751);
  if( sample.Contains("364102E") ) return 5.31953e+06/(127.1799342*0.9751);
  if( sample.Contains("364103A") ) return 1.8213e+06/(75.0164716*0.9751);
  if( sample.Contains("364103D") ) return 2.28505e+06/(75.0164716*0.9751);
  if( sample.Contains("364103E") ) return 3.04235e+06/(75.0164716*0.9751);
  if( sample.Contains("364104A") ) return 627319/(20.3477432*0.9751);
  if( sample.Contains("364104D") ) return 773148/(20.3477432*0.9751);
  if( sample.Contains("364104E") ) return 1.02671e+06/(20.3477432*0.9751);
  if( sample.Contains("364105A") ) return 1.81444e+06/(12.3885125*0.9751);
  if( sample.Contains("364105D") ) return 2.27497e+06/(12.3885125*0.9751);
  if( sample.Contains("364105E") ) return 3.02539e+06/(12.3885125*0.9751);
  if( sample.Contains("364106A") ) return 2.54936e+06/(24.28530322*0.9751);
  if( sample.Contains("364106D") ) return 3.18632e+06/(24.28530322*0.9751);
  if( sample.Contains("364106E") ) return 4.23396e+06/(24.28530322*0.9751);
  if( sample.Contains("364107A") ) return 1.73311e+06/(9.2754186*0.9751);
  if( sample.Contains("364107D") ) return 2.16913e+06/(9.2754186*0.9751);
  if( sample.Contains("364107E") ) return 2.88495e+06/(9.2754186*0.9751);
  if( sample.Contains("364108A") ) return 7.65585e+06/(6.01361075*0.9751);
  if( sample.Contains("364108D") ) return 9.60707e+06/(6.01361075*0.9751);
  if( sample.Contains("364108E") ) return 1.27337e+07/(6.01361075*0.9751);
  if( sample.Contains("364109A") ) return 1.52357e+06/(4.77297475*0.9751);
  if( sample.Contains("364109D") ) return 1.87403e+06/(4.77297475*0.9751);
  if( sample.Contains("364109E") ) return 2.52637e+06/(4.77297475*0.9751);
  if( sample.Contains("364110A") ) return 815948/(2.265570784*0.9751);
  if( sample.Contains("364110D") ) return 1.01812e+06/(2.265570784*0.9751);
  if( sample.Contains("364110E") ) return 1.36126e+06/(2.265570784*0.9751);
  if( sample.Contains("364111A") ) return 3.37982e+06/(1.491320988*0.9751);
  if( sample.Contains("364111D") ) return 4.22528e+06/(1.491320988*0.9751);
  if( sample.Contains("364111E") ) return 5.59849e+06/(1.491320988*0.9751);
  if( sample.Contains("364112A") ) return 2.71488e+06/(1.7881*0.9751);
  if( sample.Contains("364112D") ) return 3.39688e+06/(1.7881*0.9751);
  if( sample.Contains("364112E") ) return 4.62925e+06/(1.7881*0.9751);
  if( sample.Contains("364113A") ) return 956045/(0.14769*0.9751);
  if( sample.Contains("364113D") ) return 1.19825e+06/(0.14769*0.9751);
  if( sample.Contains("364113E") ) return 1.53248e+06/(0.14769*0.9751);
  if( sample.Contains("364114A") ) return 3.49574e+06/(1627.176708*0.9751);
  if( sample.Contains("364114D") ) return 4.35613e+06/(1627.176708*0.9751);
  if( sample.Contains("364114E") ) return 5.7804e+06/(1627.176708*0.9751);
  if( sample.Contains("364115A") ) return 1.98979e+06/(223.73136*0.9751);
  if( sample.Contains("364115D") ) return 2.47614e+06/(223.73136*0.9751);
  if( sample.Contains("364115E") ) return 3.29567e+06/(223.73136*0.9751);
  if( sample.Contains("364116A") ) return 2.98075e+06/(126.4502953*0.9751);
  if( sample.Contains("364116D") ) return 3.71304e+06/(126.4502953*0.9751);
  if( sample.Contains("364116E") ) return 4.94227e+06/(126.4502953*0.9751);
  if( sample.Contains("364117A") ) return 1.72034e+06/(76.292515*0.9751);
  if( sample.Contains("364117D") ) return 2.13404e+06/(76.292515*0.9751);
  if( sample.Contains("364117E") ) return 2.87673e+06/(76.292515*0.9751);
  if( sample.Contains("364118A") ) return 585639/(20.3360066*0.9751);
  if( sample.Contains("364118D") ) return 733626/(20.3360066*0.9751);
  if( sample.Contains("364118E") ) return 978201/(20.3360066*0.9751);
  if( sample.Contains("364119A") ) return 1.72478e+06/(12.6227733*0.9751);
  if( sample.Contains("364119D") ) return 2.17544e+06/(12.6227733*0.9751);
  if( sample.Contains("364119E") ) return 2.8701e+06/(12.6227733*0.9751);
  if( sample.Contains("364120A") ) return 2.4246e+06/(25.03001412*0.9751);
  if( sample.Contains("364120D") ) return 3.02582e+06/(25.03001412*0.9751);
  if( sample.Contains("364120E") ) return 4.05379e+06/(25.03001412*0.9751);
  if( sample.Contains("364121A") ) return 1.64989e+06/(9.3719948*0.9751);
  if( sample.Contains("364121D") ) return 2.05989e+06/(9.3719948*0.9751);
  if( sample.Contains("364121E") ) return 2.73918e+06/(9.3719948*0.9751);
  if( sample.Contains("364122A") ) return 7.30101e+06/(6.08263138*0.9751);
  if( sample.Contains("364122D") ) return 9.18864e+06/(6.08263138*0.9751);
  if( sample.Contains("364122E") ) return 1.21836e+07/(6.08263138*0.9751);
  if( sample.Contains("364123A") ) return 1.43846e+06/(4.869231562*0.9751);
  if( sample.Contains("364123D") ) return 1.7968e+06/(4.869231562*0.9751);
  if( sample.Contains("364123E") ) return 2.44862e+06/(4.869231562*0.9751);
  if( sample.Contains("364124A") ) return 774731/(2.279979034*0.9751);
  if( sample.Contains("364124D") ) return 965735/(2.279979034*0.9751);
  if( sample.Contains("364124E") ) return 1.34263e+06/(2.279979034*0.9751);
  if( sample.Contains("364125A") ) return 3.14369e+06/(1.494370818*0.9751);
  if( sample.Contains("364125D") ) return 4.02676e+06/(1.494370818*0.9751);
  if( sample.Contains("364125E") ) return 5.33286e+06/(1.494370818*0.9751);
  if( sample.Contains("364126A") ) return 2.57899e+06/(1.8081*0.9751);
  if( sample.Contains("364126D") ) return 3.19502e+06/(1.8081*0.9751);
  if( sample.Contains("364126E") ) return 4.28272e+06/(1.8081*0.9751);
  if( sample.Contains("364127A") ) return 919240/(0.14857*0.9751);
  if( sample.Contains("364127D") ) return 1.15001e+06/(0.14857*0.9751);
  if( sample.Contains("364127E") ) return 1.53592e+06/(0.14857*0.9751);
  if( sample.Contains("364128A") ) return 492027/(1627.725872*0.9751);
  if( sample.Contains("364128D") ) return 637924/(1627.725872*0.9751);
  if( sample.Contains("364128E") ) return 837847/(1627.725872*0.9751);
  if( sample.Contains("364129A") ) return 287516/(223.881432*0.9751);
  if( sample.Contains("364129D") ) return 365084/(223.881432*0.9751);
  if( sample.Contains("364129E") ) return 491248/(223.881432*0.9751);
  if( sample.Contains("364130A") ) return 443143/(127.7329554*0.9751);
  if( sample.Contains("364130D") ) return 568061/(127.7329554*0.9751);
  if( sample.Contains("364130E") ) return 752493/(127.7329554*0.9751);
  if( sample.Contains("364131A") ) return 375256/(76.0261671*0.9751);
  if( sample.Contains("364131D") ) return 476399/(76.0261671*0.9751);
  if( sample.Contains("364131E") ) return 634830/(76.0261671*0.9751);
  if( sample.Contains("364132A") ) return 128407/(20.212279*0.9751);
  if( sample.Contains("364132D") ) return 157156/(20.212279*0.9751);
  if( sample.Contains("364132E") ) return 212963/(20.212279*0.9751);
  if( sample.Contains("364133A") ) return 391596/(12.29393*0.9751);
  if( sample.Contains("364133D") ) return 497476/(12.29393*0.9751);
  if( sample.Contains("364133E") ) return 640874/(12.29393*0.9751);
  if( sample.Contains("364134A") ) return 609618/(24.80341201*0.9751);
  if( sample.Contains("364134D") ) return 778292/(24.80341201*0.9751);
  if( sample.Contains("364134E") ) return 1.02778e+06/(24.80341201*0.9751);
  if( sample.Contains("364135A") ) return 414767/(9.3282378*0.9751);
  if( sample.Contains("364135D") ) return 521735/(9.3282378*0.9751);
  if( sample.Contains("364135E") ) return 694173/(9.3282378*0.9751);
  if( sample.Contains("364136A") ) return 792826/(5.47909362*0.9751);
  if( sample.Contains("364136D") ) return 994950/(5.47909362*0.9751);
  if( sample.Contains("364136E") ) return 1.32394e+06/(5.47909362*0.9751);
  if( sample.Contains("364137A") ) return 1.59685e+06/(4.791190072*0.9751);
  if( sample.Contains("364137D") ) return 2.08352e+06/(4.791190072*0.9751);
  if( sample.Contains("364137E") ) return 2.74341e+06/(4.791190072*0.9751);
  if( sample.Contains("364138A") ) return 222961/(2.275625215*0.9751);
  if( sample.Contains("364138D") ) return 279396/(2.275625215*0.9751);
  if( sample.Contains("364138E") ) return 376321/(2.275625215*0.9751);
  if( sample.Contains("364139A") ) return 509590/(1.502837652*0.9751);
  if( sample.Contains("364139D") ) return 647931/(1.502837652*0.9751);
  if( sample.Contains("364139E") ) return 864055/(1.502837652*0.9751);
  if( sample.Contains("364140A") ) return 849115/(1.8096*0.9751);
  if( sample.Contains("364140D") ) return 1.07092e+06/(1.8096*0.9751);
  if( sample.Contains("364140E") ) return 1.41022e+06/(1.8096*0.9751);
  if( sample.Contains("364141A") ) return 344666/(0.14834*0.9751);
  if( sample.Contains("364141D") ) return 434104/(0.14834*0.9751);
  if( sample.Contains("364141E") ) return 577063/(0.14834*0.9751);
  if( sample.Contains("364156A") ) return 9.00878e+06/(15770.0034*0.9702);
  if( sample.Contains("364156D") ) return 1.13258e+07/(15770.0034*0.9702);
  if( sample.Contains("364156E") ) return 1.50274e+07/(15770.0034*0.9702);
  if( sample.Contains("364157A") ) return 2.80926e+07/(2493.3784*0.9702);
  if( sample.Contains("364157D") ) return 1.47793e+07/(2493.3784*0.9702);
  if( sample.Contains("364157E") ) return 4.57697e+07/(2493.3784*0.9702);
  if( sample.Contains("364158A") ) return 2.22889e+07/(844.19793*0.9702);
  if( sample.Contains("364158D") ) return 3.63101e+07/(844.19793*0.9702);
  if( sample.Contains("364158E") ) return 2.45317e+07/(844.19793*0.9702);
  if( sample.Contains("364159A") ) return 3.36592e+06/(637.4241555*0.9702);
  if( sample.Contains("364159D") ) return 4.18316e+06/(637.4241555*0.9702);
  if( sample.Contains("364159E") ) return 5.58391e+06/(637.4241555*0.9702);
  if( sample.Contains("364160A") ) return 2.53734e+06/(219.9656768*0.9702);
  if( sample.Contains("364160D") ) return 3.16898e+06/(219.9656768*0.9702);
  if( sample.Contains("364160E") ) return 3.22449e+06/(219.9656768*0.9702);
  if( sample.Contains("364161A") ) return 4.97785e+06/(71.45937024*0.9702);
  if( sample.Contains("364161D") ) return 6.31483e+06/(71.45937024*0.9702);
  if( sample.Contains("364161E") ) return 8.27952e+06/(71.45937024*0.9702);
  if( sample.Contains("364162A") ) return 3.98632e+06/(212.5554354*0.9702);
  if( sample.Contains("364162D") ) return 4.92913e+06/(212.5554354*0.9702);
  if( sample.Contains("364162E") ) return 6.69635e+06/(212.5554354*0.9702);
  if( sample.Contains("364163A") ) return 6.54455e+06/(98.4371682*0.9702);
  if( sample.Contains("364163D") ) return 8.24644e+06/(98.4371682*0.9702);
  if( sample.Contains("364163E") ) return 1.09725e+07/(98.4371682*0.9702);
  if( sample.Contains("364164A") ) return 1.18759e+07/(36.9147888*0.9702);
  if( sample.Contains("364164D") ) return 1.25822e+07/(36.9147888*0.9702);
  if( sample.Contains("364164E") ) return 1.97516e+07/(36.9147888*0.9702);
  if( sample.Contains("364165A") ) return 2.94919e+06/(39.38245349*0.9702);
  if( sample.Contains("364165D") ) return 3.68375e+06/(39.38245349*0.9702);
  if( sample.Contains("364165E") ) return 4.9167e+06/(39.38245349*0.9702);
  if( sample.Contains("364166A") ) return 1.99815e+06/(22.91781114*0.9702);
  if( sample.Contains("364166D") ) return 2.49459e+06/(22.91781114*0.9702);
  if( sample.Contains("364166E") ) return 3.31974e+06/(22.91781114*0.9702);
  if( sample.Contains("364167A") ) return 3.85702e+06/(9.60864165*0.9702);
  if( sample.Contains("364167D") ) return 4.91234e+06/(9.60864165*0.9702);
  if( sample.Contains("364167E") ) return 6.48009e+06/(9.60864165*0.9702);
  if( sample.Contains("364168A") ) return 4.37011e+06/(15.01*0.9702);
  if( sample.Contains("364168D") ) return 5.47032e+06/(15.01*0.9702);
  if( sample.Contains("364168E") ) return 7.25116e+06/(15.01*0.9702);
  if( sample.Contains("364169A") ) return 3.19537e+06/(1.2344*0.9702);
  if( sample.Contains("364169D") ) return 4.0022e+06/(1.2344*0.9702);
  if( sample.Contains("364169E") ) return 5.31647e+06/(1.2344*0.9702);
  if( sample.Contains("364170A") ) return 7.95045e+06/(15769.63769*0.9702);
  if( sample.Contains("364170D") ) return 9.7849e+06/(15769.63769*0.9702);
  if( sample.Contains("364170E") ) return 1.31739e+07/(15769.63769*0.9702);
  if( sample.Contains("364171A") ) return 2.50159e+07/(2492.639*0.9702);
  if( sample.Contains("364171D") ) return 1.61563e+07/(2492.639*0.9702);
  if( sample.Contains("364171E") ) return 4.05174e+07/(2492.639*0.9702);
  if( sample.Contains("364172A") ) return 2.4095e+07/(844.638035*0.9702);
  if( sample.Contains("364172D") ) return 2.59468e+07/(844.638035*0.9702);
  if( sample.Contains("364172E") ) return 3.77017e+07/(844.638035*0.9702);
  if( sample.Contains("364173A") ) return 3.0043e+06/(630.3220976*0.9702);
  if( sample.Contains("364173D") ) return 3.7703e+06/(630.3220976*0.9702);
  if( sample.Contains("364173E") ) return 4.99858e+06/(630.3220976*0.9702);
  if( sample.Contains("364174A") ) return 2.30312e+06/(215.4898229*0.9702);
  if( sample.Contains("364174D") ) return 2.86121e+06/(215.4898229*0.9702);
  if( sample.Contains("364174E") ) return 3.82918e+06/(215.4898229*0.9702);
  if( sample.Contains("364175A") ) return 4.48213e+06/(97.7379615*0.9702);
  if( sample.Contains("364175D") ) return 5.58565e+06/(97.7379615*0.9702);
  if( sample.Contains("364175E") ) return 6.92819e+06/(97.7379615*0.9702);
  if( sample.Contains("364176A") ) return 3.63e+06/(202.8359871*0.9702);
  if( sample.Contains("364176D") ) return 4.5187e+06/(202.8359871*0.9702);
  if( sample.Contains("364176E") ) return 6.05233e+06/(202.8359871*0.9702);
  if( sample.Contains("364177A") ) return 6.04545e+06/(98.4433455*0.9702);
  if( sample.Contains("364177D") ) return 7.57917e+06/(98.4433455*0.9702);
  if( sample.Contains("364177E") ) return 1.00192e+07/(98.4433455*0.9702);
  if( sample.Contains("364178A") ) return 1.07383e+07/(36.9965304*0.9702);
  if( sample.Contains("364178D") ) return 1.37417e+07/(36.9965304*0.9702);
  if( sample.Contains("364178E") ) return 1.79295e+07/(36.9965304*0.9702);
  if( sample.Contains("364179A") ) return 2.69007e+06/(39.24325044*0.9702);
  if( sample.Contains("364179D") ) return 3.22665e+06/(39.24325044*0.9702);
  if( sample.Contains("364179E") ) return 4.45141e+06/(39.24325044*0.9702);
  if( sample.Contains("364180A") ) return 1.83432e+06/(22.846544*0.9702);
  if( sample.Contains("364180D") ) return 2.24997e+06/(22.846544*0.9702);
  if( sample.Contains("364180E") ) return 3.04238e+06/(22.846544*0.9702);
  if( sample.Contains("364181A") ) return 3.54914e+06/(9.65665183*0.9702);
  if( sample.Contains("364181D") ) return 4.42559e+06/(9.65665183*0.9702);
  if( sample.Contains("364181E") ) return 5.88733e+06/(9.65665183*0.9702);
  if( sample.Contains("364182A") ) return 4.00413e+06/(15.224*0.9702);
  if( sample.Contains("364182D") ) return 4.98325e+06/(15.224*0.9702);
  if( sample.Contains("364182E") ) return 6.61646e+06/(15.224*0.9702);
  if( sample.Contains("364183A") ) return 2.95262e+06/(1.2334*0.9702);
  if( sample.Contains("364183D") ) return 6.5571e+06/(1.2334*0.9702);
  if( sample.Contains("364183E") ) return 4.89698e+06/(1.2334*0.9702);
  if( sample.Contains("364184A") ) return 820411/(15799.4424*0.9702);
  if( sample.Contains("364184D") ) return 1.10446e+06/(15799.4424*0.9702);
  if( sample.Contains("364184E") ) return 1.44576e+06/(15799.4424*0.9702);
  if( sample.Contains("364185A") ) return 647648/(2477.24902*0.9702);
  if( sample.Contains("364185D") ) return 849582/(2477.24902*0.9702);
  if( sample.Contains("364185E") ) return 1.08118e+06/(2477.24902*0.9702);
  if( sample.Contains("364186A") ) return 548028/(854.554822*0.9702);
  if( sample.Contains("364186D") ) return 724997/(854.554822*0.9702);
  if( sample.Contains("364186E") ) return 963533/(854.554822*0.9702);
  if( sample.Contains("364187A") ) return 499463/(638.545523*0.9702);
  if( sample.Contains("364187D") ) return 621308/(638.545523*0.9702);
  if( sample.Contains("364187E") ) return 851285/(638.545523*0.9702);
  if( sample.Contains("364188A") ) return 392769/(210.3823406*0.9702);
  if( sample.Contains("364188D") ) return 500475/(210.3823406*0.9702);
  if( sample.Contains("364188E") ) return 663584/(210.3823406*0.9702);
  if( sample.Contains("364189A") ) return 377654/(98.018303*0.9702);
  if( sample.Contains("364189D") ) return 488428/(98.018303*0.9702);
  if( sample.Contains("364189E") ) return 973604/(98.018303*0.9702);
  if( sample.Contains("364190A") ) return 1.32834e+06/(202.3332192*0.9702);
  if( sample.Contains("364190D") ) return 1.72199e+06/(202.3332192*0.9702);
  if( sample.Contains("364190E") ) return 2.28661e+06/(202.3332192*0.9702);
  if( sample.Contains("364191A") ) return 884886/(98.5776075*0.9702);
  if( sample.Contains("364191D") ) return 1.25569e+06/(98.5776075*0.9702);
  if( sample.Contains("364191E") ) return 1.65202e+06/(98.5776075*0.9702);
  if( sample.Contains("364192A") ) return 2.1981e+06/(40.0623246*0.9702);
  if( sample.Contains("364192D") ) return 2.86713e+06/(40.0623246*0.9702);
  if( sample.Contains("364192E") ) return 3.73958e+06/(40.0623246*0.9702);
  if( sample.Contains("364193A") ) return 837336/(39.32514985*0.9702);
  if( sample.Contains("364193D") ) return 1.06772e+06/(39.32514985*0.9702);
  if( sample.Contains("364193E") ) return 1.41668e+06/(39.32514985*0.9702);
  if( sample.Contains("364194A") ) return 610351/(22.77896448*0.9702);
  if( sample.Contains("364194D") ) return 781459/(22.77896448*0.9702);
  if( sample.Contains("364194E") ) return 1.0342e+06/(22.77896448*0.9702);
  if( sample.Contains("364195A") ) return 438938/(9.67021076*0.9702);
  if( sample.Contains("364195D") ) return 558905/(9.67021076*0.9702);
  if( sample.Contains("364195E") ) return 741670/(9.67021076*0.9702);
  if( sample.Contains("364196A") ) return 992363/(15.046*0.9702);
  if( sample.Contains("364196D") ) return 1.2666e+06/(15.046*0.9702);
  if( sample.Contains("364196E") ) return 1.67841e+06/(15.046*0.9702);
  if( sample.Contains("364197A") ) return 873604/(1.2339*0.9702);
  if( sample.Contains("364197D") ) return 1.10226e+06/(1.2339*0.9702);
  if( sample.Contains("364197E") ) return 1.46127e+06/(1.2339*0.9702);
  if( sample.Contains("364198A") ) return 144019/(2330.19*0.9751);
  if( sample.Contains("364198D") ) return 355896/(2330.19*0.9751);
  if( sample.Contains("364198E") ) return 262954/(2330.19*0.9751);
  if( sample.Contains("364199A") ) return 44198.1/(82.25676*0.9751);
  if( sample.Contains("364199D") ) return 104927/(82.25676*0.9751);
  if( sample.Contains("364199E") ) return 76213.9/(82.25676*0.9751);
  if( sample.Contains("364200A") ) return 540389/(44.87913*0.9751);
  if( sample.Contains("364200D") ) return 1.24137e+06/(44.87913*0.9751);
  if( sample.Contains("364200E") ) return 915234/(44.87913*0.9751);
  if( sample.Contains("364201A") ) return 261708/(5.114990*0.9751);
  if( sample.Contains("364201D") ) return 593404/(5.114990*0.9751);
  if( sample.Contains("364201E") ) return 443779/(5.114990*0.9751);
  if( sample.Contains("364202A") ) return 287241/(2.759784*0.9751);
  if( sample.Contains("364202D") ) return 645523/(2.759784*0.9751);
  if( sample.Contains("364202E") ) return 479731/(2.759784*0.9751);
  if( sample.Contains("364203A") ) return 130984/(0.4721560*0.9751);
  if( sample.Contains("364203D") ) return 159687/(0.4721560*0.9751);
  if( sample.Contains("364203E") ) return 218005/(0.4721560*0.9751);
  if( sample.Contains("364204A") ) return 122298/(2331.223*0.9751);
  if( sample.Contains("364204D") ) return 299510/(2331.223*0.9751);
  if( sample.Contains("364204E") ) return 218443/(2331.223*0.9751);
  if( sample.Contains("364205A") ) return 37921.1/(81.35769*0.9751);
  if( sample.Contains("364205D") ) return 89483.4/(81.35769*0.9751);
  if( sample.Contains("364205E") ) return 64700.1/(81.35769*0.9751);
  if( sample.Contains("364206A") ) return 489940/(44.97143*0.9751);
  if( sample.Contains("364206D") ) return 1.1061e+06/(44.97143*0.9751);
  if( sample.Contains("364206E") ) return 816559/(44.97143*0.9751);
  if( sample.Contains("364207A") ) return 236018/(5.481415*0.9751);
  if( sample.Contains("364207D") ) return 470202/(5.481415*0.9751);
  if( sample.Contains("364207E") ) return 391705/(5.481415*0.9751);
  if( sample.Contains("364208A") ) return 251395/(2.777411*0.9751);
  if( sample.Contains("364208D") ) return 503282/(2.777411*0.9751);
  if( sample.Contains("364208E") ) return 416182/(2.777411*0.9751);
  if( sample.Contains("364209A") ) return 115683/(0.4730864*0.9751);
  if( sample.Contains("364209D") ) return 231081/(0.4730864*0.9751);
  if( sample.Contains("364209E") ) return 194707/(0.4730864*0.9751);
  if( sample.Contains("364210A") ) return 16040.5/(2333.926*0.9751);
  if( sample.Contains("364210D") ) return 59444.6/(2333.926*0.9751);
  if( sample.Contains("364210E") ) return 44904.4/(2333.926*0.9751);
  if( sample.Contains("364211A") ) return 3827.12/(81.10263*0.9751);
  if( sample.Contains("364211D") ) return 12867.9/(81.10263*0.9751);
  if( sample.Contains("364211E") ) return 9826.64/(81.10263*0.9751);
  if( sample.Contains("364212A") ) return 64733.7/(44.83686*0.9751);
  if( sample.Contains("364212D") ) return 140190/(44.83686*0.9751);
  if( sample.Contains("364212E") ) return 114210/(44.83686*0.9751);
  if( sample.Contains("364213A") ) return 36315.2/(5.540944*0.9751);
  if( sample.Contains("364213D") ) return 75979.4/(5.540944*0.9751);
  if( sample.Contains("364213E") ) return 62592.3/(5.540944*0.9751);
  if( sample.Contains("364214A") ) return 49715.7/(2.793550*0.9751);
  if( sample.Contains("364214D") ) return 64787.2/(2.793550*0.9751);
  if( sample.Contains("364214E") ) return 85096.2/(2.793550*0.9751);
  if( sample.Contains("364215A") ) return 30308.2/(0.4697209*0.9751);
  if( sample.Contains("364215D") ) return 37488.2/(0.4697209*0.9751);
  if( sample.Contains("364215E") ) return 51218.5/(0.4697209*0.9751);
  if( sample.Contains("364250A") ) return 3.69983e+06/(1.2523*1.0);
  if( sample.Contains("364250D") ) return 7.48379e+06/(1.2523*1.0);
  if( sample.Contains("364250E") ) return 5.30617e+06/(1.2523*1.0);
  if( sample.Contains("364253A") ) return 2.82621e+06/(4.5832*1.0);
  if( sample.Contains("364253D") ) return 5.84297e+06/(4.5832*1.0);
  if( sample.Contains("364253E") ) return 4.86103e+06/(4.5832*1.0);
  if( sample.Contains("364254A") ) return 3.56538e+06/(12.501*1.0);
  if( sample.Contains("364254D") ) return 7.07154e+06/(12.501*1.0);
  if( sample.Contains("364254E") ) return 5.91948e+06/(12.501*1.0);
  if( sample.Contains("364255A") ) return 832605/(3.2327*1.0);
  if( sample.Contains("364255D") ) return 1.66997e+06/(3.2327*1.0);
  if( sample.Contains("364255E") ) return 1.38342e+06/(3.2327*1.0);
  if( sample.Contains("364283A") ) return 227268/(0.010471*1.0);
  if( sample.Contains("364283D") ) return 285149/(0.010471*1.0);
  if( sample.Contains("364283E") ) return 3.93752e+07/(0.010471*1.0);
  if( sample.Contains("364284A") ) return 1.20224e+06/(0.046367*1.0);
  if( sample.Contains("364284D") ) return 1.54167e+06/(0.046367*1.0);
  if( sample.Contains("364284E") ) return 1.98425e+06/(0.046367*1.0);
  if( sample.Contains("364285A") ) return 242269/(0.1163*1.0);
  if( sample.Contains("364285D") ) return 306198/(0.1163*1.0);
  if( sample.Contains("364285E") ) return 483361/(0.1163*1.0);
  if( sample.Contains("364287A") ) return 77039.3/(0.040779*1.0);
  if( sample.Contains("364287D") ) return 96867.8/(0.040779*1.0);
  if( sample.Contains("364287E") ) return 773713/(0.040779*1.0);
  if( sample.Contains("364288A") ) return 147073/(1.4318*1.0);
  if( sample.Contains("364288D") ) return 178187/(1.4318*1.0);
  if( sample.Contains("364288E") ) return 239758/(1.4318*1.0);
  if( sample.Contains("364289A") ) return 1.18514e+06/(2.9152*1.0);
  if( sample.Contains("364289D") ) return 1.40023e+06/(2.9152*1.0);
  if( sample.Contains("364289E") ) return 2.16237e+06/(2.9152*1.0);
  if( sample.Contains("364290A") ) return 13181/(0.17046*1.0);
  if( sample.Contains("364290D") ) return 17394.1/(0.17046*1.0);
  if( sample.Contains("364290E") ) return 21794.3/(0.17046*1.0);
  if( sample.Contains("410142A") ) return 1.8008e+06/(0.11309*1.09);
  if( sample.Contains("410142D") ) return 1.80051e+06/(0.11309*1.09);
  if( sample.Contains("410142E") ) return 2.99988e+06/(0.11309*1.09);
  if( sample.Contains("410143A") ) return 4.48576e+06/(0.68810*1.10);
  if( sample.Contains("410143D") ) return 4.48056e+06/(0.68810*1.10);
  if( sample.Contains("410143E") ) return 7.37896e+06/(0.68810*1.10);
  if( sample.Contains("410144A") ) return 4.9694e+06/(0.57729*1.04);
  if( sample.Contains("410144D") ) return 4.97054e+06/(0.57729*1.04);
  if( sample.Contains("410144E") ) return 8.19018e+06/(0.57729*1.04);
  if( sample.Contains("410155A") ) return 4.09954e+06/(0.54830*1.10);
  if( sample.Contains("410155D") ) return 4.11193e+06/(0.54830*1.10);
  if( sample.Contains("410155E") ) return 6.60173e+06/(0.54830*1.10);
  if( sample.Contains("410156A") ) return 232491/(0.15499*1.11);
  if( sample.Contains("410156D") ) return 232221/(0.15499*1.11);
  if( sample.Contains("410156E") ) return 310260/(0.15499*1.11);
  if( sample.Contains("410157A") ) return 1.58316e+06/(0.52771*1.11);
  if( sample.Contains("410157D") ) return 1.58544e+06/(0.52771*1.11);
  if( sample.Contains("410157E") ) return 1.89573e+06/(0.52771*1.11);
  if( sample.Contains("410218A") ) return 52012.9/(0.036888*1.12);
  if( sample.Contains("410218D") ) return 48538.6/(0.036888*1.12);
  if( sample.Contains("410218E") ) return 79922.4/(0.036888*1.12);
  if( sample.Contains("410219A") ) return 52021.8/(0.036895*1.12);
  if( sample.Contains("410219D") ) return 49331.1/(0.036895*1.12);
  if( sample.Contains("410219E") ) return 80098.1/(0.036895*1.12);
  if( sample.Contains("410220A") ) return 34220.9/(0.036599*1.12);
  if( sample.Contains("410220D") ) return 32785.1/(0.036599*1.12);
  if( sample.Contains("410220E") ) return 35092/(0.036599*1.12);
  if( sample.Contains("410276A") ) return 6385.08/(0.0184*1.0);
  if( sample.Contains("410276D") ) return 6378.69/(0.0184*1.0);
  if( sample.Contains("410276E") ) return 8518.3/(0.0184*1.0);
  if( sample.Contains("410277A") ) return 6380.91/(0.0184*1.0);
  if( sample.Contains("410277D") ) return 6385.65/(0.0184*1.0);
  if( sample.Contains("410277E") ) return 8509.1/(0.0184*1.0);
  if( sample.Contains("410278A") ) return 579.889/(0.00197*1.0);
  if( sample.Contains("410278D") ) return 565.507/(0.00197*1.0);
  if( sample.Contains("410278E") ) return 885.35/(0.00197*1.0);
  if( sample.Contains("410408A") ) return 1611.9/(0.016046*1.0);
  if( sample.Contains("410408D") ) return 1918.38/(0.016046*1.0);
  if( sample.Contains("410408E") ) return 2546.11/(0.016046*1.0);
  if( sample.Contains("410470A") ) return 8.75572e+10/(396.87*1.1398);
  if( sample.Contains("410470D") ) return 1.09412e+11/(396.87*1.1398);
  if( sample.Contains("410470E") ) return 1.46072e+11/(396.87*1.1398);
  if( sample.Contains("410560A") ) return 43.7437/(0.24037*1.0);
  if( sample.Contains("410560D") ) return 43.7344/(0.24037*1.0);
  if( sample.Contains("410560E") ) return 57.8341/(0.24037*1.0);
  if( sample.Contains("410644A") ) return 4.05637e+06/(2.0268*1.015);
  if( sample.Contains("410644D") ) return 5.0656e+06/(2.0268*1.015);
  if( sample.Contains("410644E") ) return 6.69946e+06/(2.0268*1.015);
  if( sample.Contains("410645A") ) return 2.53797e+06/(1.2676*1.015);
  if( sample.Contains("410645D") ) return 3.17182e+06/(1.2676*1.015);
  if( sample.Contains("410645E") ) return 4.19491e+06/(1.2676*1.015);
  if( sample.Contains("410646A") ) return 3.79094e+08/(37.936*0.945);
  if( sample.Contains("410646D") ) return 4.73547e+08/(37.936*0.945);
  if( sample.Contains("410646E") ) return 6.29079e+08/(37.936*0.945);
  if( sample.Contains("410647A") ) return 3.79068e+08/(37.906*0.946);
  if( sample.Contains("410647D") ) return 4.7245e+08/(37.906*0.946);
  if( sample.Contains("410647E") ) return 6.27923e+08/(37.906*0.946);
  if( sample.Contains("410658A") ) return 9.16561e+08/(36.993*1.191);
  if( sample.Contains("410658D") ) return 1.15403e+09/(36.993*1.191);
  if( sample.Contains("410658E") ) return 1.54136e+09/(36.993*1.191);
  if( sample.Contains("410659A") ) return 5.48748e+08/(22.175*1.183);
  if( sample.Contains("410659D") ) return 6.82478e+08/(22.175*1.183);
  if( sample.Contains("410659E") ) return 9.19188e+08/(22.175*1.183);
  if( sample.Contains("411073A") ) return 1.45538e+10/(2.939*1.1398);
  if( sample.Contains("411073D") ) return 1.81947e+10/(2.939*1.1398);
  if( sample.Contains("411073E") ) return 2.37216e+10/(2.939*1.1398);
  if( sample.Contains("411074A") ) return 1.45739e+10/(15.50*1.1398);
  if( sample.Contains("411074D") ) return 1.82408e+10/(15.50*1.1398);
  if( sample.Contains("411074E") ) return 2.41076e+10/(15.50*1.1398);
  if( sample.Contains("411075A") ) return 2.91511e+10/(13.19*1.1398);
  if( sample.Contains("411075D") ) return 3.64533e+10/(13.19*1.1398);
  if( sample.Contains("411075E") ) return 4.83765e+10/(13.19*1.1398);
  if( sample.Contains("411076A") ) return 3.60597e+09/(0.6740*1.1398);
  if( sample.Contains("411076D") ) return 4.50829e+09/(0.6740*1.1398);
  if( sample.Contains("411076E") ) return 5.63604e+09/(0.6740*1.1398);
  if( sample.Contains("411077A") ) return 7.31042e+09/(3.582*1.1398);
  if( sample.Contains("411077D") ) return 9.09748e+09/(3.582*1.1398);
  if( sample.Contains("411077E") ) return 1.20671e+10/(3.582*1.1398);
  if( sample.Contains("411078A") ) return 1.45632e+10/(3.034*1.1397);
  if( sample.Contains("411078D") ) return 1.81895e+10/(3.034*1.1397);
  if( sample.Contains("411078E") ) return 2.42152e+10/(3.034*1.1397);
  if( sample.Contains("411178A") ) return 5.48625e+07/(3.246*1.0);
  if( sample.Contains("411178D") ) return 6.82652e+07/(3.246*1.0);
  if( sample.Contains("411178E") ) return 9.13791e+07/(3.246*1.0);
  if( sample.Contains("411179A") ) return 1.1772e+08/(6.913*1.0);
  if( sample.Contains("411179D") ) return 1.45556e+08/(6.913*1.0);
  if( sample.Contains("411179E") ) return 1.94715e+08/(6.913*1.0);
  if( sample.Contains("411180A") ) return 1.12856e+08/(6.732*1.0);
  if( sample.Contains("411180D") ) return 1.39218e+08/(6.732*1.0);
  if( sample.Contains("411180E") ) return 1.87421e+08/(6.732*1.0);
  if( sample.Contains("412043A") ) return 42612.7/(0.010624*1.1267);
  if( sample.Contains("412043D") ) return 53248.7/(0.010624*1.1267);
  if( sample.Contains("412043E") ) return 70673.6/(0.010624*1.1267);

  //jk rad/fsr factors to be cross-checked

  //these are the 5FS pp8
  if( sample.Contains("410470_radLoA") ) return 0.83248*8.75571e+10/(396.87*1.1398);
  if( sample.Contains("410470_radLoD") ) return 0.83248*1.09412e+11/(396.87*1.1398);
  if( sample.Contains("410470_radLoE") ) return 0.83248*1.46568e+11/(396.87*1.1398);
  if( sample.Contains("410471_radLoA") ) return 0.83248*2.91821e+10/(332.97*1.1397);
  if( sample.Contains("410471_radLoD") ) return 0.83248*4.00212e+10/(332.97*1.1397);
  if( sample.Contains("410471_radLoE") ) return 0.83248*5.58517e+10/(332.97*1.1397);
  if( sample.Contains("411073_radLoA") ) return 0.83248*1.45538e+10/(2.939*1.1398);
  if( sample.Contains("411073_radLoD") ) return 0.83248*1.81944e+10/(2.939*1.1398);
  if( sample.Contains("411073_radLoE") ) return 0.83248*2.37362e+10/(2.939*1.1398);
  if( sample.Contains("411074_radLoA") ) return 0.83248*1.45739e+10/(15.50*1.1398);
  if( sample.Contains("411074_radLoD") ) return 0.83248*1.82402e+10/(15.50*1.1398);
  if( sample.Contains("411074_radLoE") ) return 0.83248*2.41294e+10/(15.50*1.1398);
  if( sample.Contains("411075_radLoA") ) return 0.83248*2.91518e+10/(13.19*1.1398);
  if( sample.Contains("411075_radLoD") ) return 0.83248*3.64533e+10/(13.19*1.1398);
  if( sample.Contains("411075_radLoE") ) return 0.83248*4.84275e+10/(13.19*1.1398);
  if( sample.Contains("411076_radLoA") ) return 0.83248*3.60597e+09/(0.6740*1.1398);
  if( sample.Contains("411076_radLoD") ) return 0.83248*4.50829e+09/(0.6740*1.1398);
  if( sample.Contains("411076_radLoE") ) return 0.83248*5.63604e+09/(0.6740*1.1398);
  if( sample.Contains("411077_radLoA") ) return 0.83248*7.31042e+09/(3.582*1.1398);
  if( sample.Contains("411077_radLoD") ) return 0.83248*9.09741e+09/(3.582*1.1398);
  if( sample.Contains("411077_radLoE") ) return 0.83248*1.21036e+10/(3.582*1.1398);
  if( sample.Contains("411078_radLoA") ) return 0.83248*1.4512e+10/(3.034*1.1397);
  if( sample.Contains("411078_radLoD") ) return 0.83248*1.81092e+10/(3.034*1.1397);
  if( sample.Contains("411078_radLoE") ) return 0.83248*2.42735e+10/(3.034*1.1397);
  if( sample.Contains("410470_radHiA") ) return 1.20643*8.75571e+10/(396.87*1.1398);
  if( sample.Contains("410470_radHiD") ) return 1.20643*1.09412e+11/(396.87*1.1398);
  if( sample.Contains("410470_radHiE") ) return 1.20643*1.46568e+11/(396.87*1.1398);
  if( sample.Contains("410471_radHiA") ) return 1.20643*2.91821e+10/(332.97*1.1397);
  if( sample.Contains("410471_radHiD") ) return 1.20643*4.00212e+10/(332.97*1.1397);
  if( sample.Contains("410471_radHiE") ) return 1.20643*5.58517e+10/(332.97*1.1397);
  if( sample.Contains("411073_radHiA") ) return 1.20643*1.45538e+10/(2.939*1.1398);
  if( sample.Contains("411073_radHiD") ) return 1.20643*1.81944e+10/(2.939*1.1398);
  if( sample.Contains("411073_radHiE") ) return 1.20643*2.37362e+10/(2.939*1.1398);
  if( sample.Contains("411074_radHiA") ) return 1.20643*1.45739e+10/(15.50*1.1398);
  if( sample.Contains("411074_radHiD") ) return 1.20643*1.82402e+10/(15.50*1.1398);
  if( sample.Contains("411074_radHiE") ) return 1.20643*2.41294e+10/(15.50*1.1398);
  if( sample.Contains("411075_radHiA") ) return 1.20643*2.91518e+10/(13.19*1.1398);
  if( sample.Contains("411075_radHiD") ) return 1.20643*3.64533e+10/(13.19*1.1398);
  if( sample.Contains("411075_radHiE") ) return 1.20643*4.84275e+10/(13.19*1.1398);
  if( sample.Contains("411076_radHiA") ) return 1.20643*3.60597e+09/(0.6740*1.1398);
  if( sample.Contains("411076_radHiD") ) return 1.20643*4.50829e+09/(0.6740*1.1398);
  if( sample.Contains("411076_radHiE") ) return 1.20643*5.63604e+09/(0.6740*1.1398);
  if( sample.Contains("411077_radHiA") ) return 1.20643*7.31042e+09/(3.582*1.1398);
  if( sample.Contains("411077_radHiD") ) return 1.20643*9.09741e+09/(3.582*1.1398);
  if( sample.Contains("411077_radHiE") ) return 1.20643*1.21036e+10/(3.582*1.1398);
  if( sample.Contains("411078_radHiA") ) return 1.20643*1.4512e+10/(3.034*1.1397);
  if( sample.Contains("411078_radHiD") ) return 1.20643*1.81092e+10/(3.034*1.1397);
  if( sample.Contains("411078_radHiE") ) return 1.20643*2.42735e+10/(3.034*1.1397);
  if( sample.Contains("410470_fsrLoA") ) return 0.904098*8.75571e+10/(396.87*1.1398);
  if( sample.Contains("410470_fsrLoD") ) return 0.904098*1.09412e+11/(396.87*1.1398);
  if( sample.Contains("410470_fsrLoE") ) return 0.904098*1.46568e+11/(396.87*1.1398);
  if( sample.Contains("410471_fsrLoA") ) return 0.904098*2.91821e+10/(332.97*1.1397);
  if( sample.Contains("410471_fsrLoD") ) return 0.904098*4.00212e+10/(332.97*1.1397);
  if( sample.Contains("410471_fsrLoE") ) return 0.904098*5.58517e+10/(332.97*1.1397);
  if( sample.Contains("411073_fsrLoA") ) return 0.904098*1.45538e+10/(2.939*1.1398);
  if( sample.Contains("411073_fsrLoD") ) return 0.904098*1.81944e+10/(2.939*1.1398);
  if( sample.Contains("411073_fsrLoE") ) return 0.904098*2.37362e+10/(2.939*1.1398);
  if( sample.Contains("411074_fsrLoA") ) return 0.904098*1.45739e+10/(15.50*1.1398);
  if( sample.Contains("411074_fsrLoD") ) return 0.904098*1.82402e+10/(15.50*1.1398);
  if( sample.Contains("411074_fsrLoE") ) return 0.904098*2.41294e+10/(15.50*1.1398);
  if( sample.Contains("411075_fsrLoA") ) return 0.904098*2.91518e+10/(13.19*1.1398);
  if( sample.Contains("411075_fsrLoD") ) return 0.904098*3.64533e+10/(13.19*1.1398);
  if( sample.Contains("411075_fsrLoE") ) return 0.904098*4.84275e+10/(13.19*1.1398);
  if( sample.Contains("411076_fsrLoA") ) return 0.904098*3.60597e+09/(0.6740*1.1398);
  if( sample.Contains("411076_fsrLoD") ) return 0.904098*4.50829e+09/(0.6740*1.1398);
  if( sample.Contains("411076_fsrLoE") ) return 0.904098*5.63604e+09/(0.6740*1.1398);
  if( sample.Contains("411077_fsrLoA") ) return 0.904098*7.31042e+09/(3.582*1.1398);
  if( sample.Contains("411077_fsrLoD") ) return 0.904098*9.09741e+09/(3.582*1.1398);
  if( sample.Contains("411077_fsrLoE") ) return 0.904098*1.21036e+10/(3.582*1.1398);
  if( sample.Contains("411078_fsrLoA") ) return 0.904098*1.4512e+10/(3.034*1.1397);
  if( sample.Contains("411078_fsrLoD") ) return 0.904098*1.81092e+10/(3.034*1.1397);
  if( sample.Contains("411078_fsrLoE") ) return 0.904098*2.42735e+10/(3.034*1.1397);
  if( sample.Contains("410470_fsrHiA") ) return 1.12615*8.75571e+10/(396.87*1.1398);
  if( sample.Contains("410470_fsrHiD") ) return 1.12615*1.09412e+11/(396.87*1.1398);
  if( sample.Contains("410470_fsrHiE") ) return 1.12615*1.46568e+11/(396.87*1.1398);
  if( sample.Contains("410471_fsrHiA") ) return 1.12615*2.91821e+10/(332.97*1.1397);
  if( sample.Contains("410471_fsrHiD") ) return 1.12615*4.00212e+10/(332.97*1.1397);
  if( sample.Contains("410471_fsrHiE") ) return 1.12615*5.58517e+10/(332.97*1.1397);
  if( sample.Contains("411073_fsrHiA") ) return 1.12615*1.45538e+10/(2.939*1.1398);
  if( sample.Contains("411073_fsrHiD") ) return 1.12615*1.81944e+10/(2.939*1.1398);
  if( sample.Contains("411073_fsrHiE") ) return 1.12615*2.37362e+10/(2.939*1.1398);
  if( sample.Contains("411074_fsrHiA") ) return 1.12615*1.45739e+10/(15.50*1.1398);
  if( sample.Contains("411074_fsrHiD") ) return 1.12615*1.82402e+10/(15.50*1.1398);
  if( sample.Contains("411074_fsrHiE") ) return 1.12615*2.41294e+10/(15.50*1.1398);
  if( sample.Contains("411075_fsrHiA") ) return 1.12615*2.91518e+10/(13.19*1.1398);
  if( sample.Contains("411075_fsrHiD") ) return 1.12615*3.64533e+10/(13.19*1.1398);
  if( sample.Contains("411075_fsrHiE") ) return 1.12615*4.84275e+10/(13.19*1.1398);
  if( sample.Contains("411076_fsrHiA") ) return 1.12615*3.60597e+09/(0.6740*1.1398);
  if( sample.Contains("411076_fsrHiD") ) return 1.12615*4.50829e+09/(0.6740*1.1398);
  if( sample.Contains("411076_fsrHiE") ) return 1.12615*5.63604e+09/(0.6740*1.1398);
  if( sample.Contains("411077_fsrHiA") ) return 1.12615*7.31042e+09/(3.582*1.1398);
  if( sample.Contains("411077_fsrHiD") ) return 1.12615*9.09741e+09/(3.582*1.1398);
  if( sample.Contains("411077_fsrHiE") ) return 1.12615*1.21036e+10/(3.582*1.1398);
  if( sample.Contains("411078_fsrHiA") ) return 1.12615*1.4512e+10/(3.034*1.1397);
  if( sample.Contains("411078_fsrHiD") ) return 1.12615*1.81092e+10/(3.034*1.1397);
  if( sample.Contains("411078_fsrHiE") ) return 1.12615*2.42735e+10/(3.034*1.1397);

  //and these are 4FS
  if( sample.Contains("411178_radLoA") ) return 0.71*1.38146e+07/(3.246*1.0);
  if( sample.Contains("411178_radLoD") ) return 0.71*1.72656e+07/(3.246*1.0);
  if( sample.Contains("411178_radLoE") ) return 0.71*2.29247e+07/(3.246*1.0);
  if( sample.Contains("411179_radLoA") ) return 0.71*2.94427e+07/(6.913*1.0);
  if( sample.Contains("411179_radLoD") ) return 0.71*3.67937e+07/(6.913*1.0);
  if( sample.Contains("411179_radLoE") ) return 0.71*4.88894e+07/(6.913*1.0);
  if( sample.Contains("411180_radLoA") ) return 0.71*2.84853e+07/(6.732*1.0);
  if( sample.Contains("411180_radLoD") ) return 0.71*3.5611e+07/(6.732*1.0);
  if( sample.Contains("411180_radLoE") ) return 0.71*4.72943e+07/(6.732*1.0);
  if( sample.Contains("411178_radHiA") ) return 1.366*1.38146e+07/(3.246*1.0);
  if( sample.Contains("411178_radHiD") ) return 1.366*1.72656e+07/(3.246*1.0);
  if( sample.Contains("411178_radHiE") ) return 1.366*2.29247e+07/(3.246*1.0);
  if( sample.Contains("411179_radHiA") ) return 1.366*2.94427e+07/(6.913*1.0);
  if( sample.Contains("411179_radHiD") ) return 1.366*3.67937e+07/(6.913*1.0);
  if( sample.Contains("411179_radHiE") ) return 1.366*4.88894e+07/(6.913*1.0);
  if( sample.Contains("411180_radHiA") ) return 1.366*2.84853e+07/(6.732*1.0);
  if( sample.Contains("411180_radHiD") ) return 1.366*3.5611e+07/(6.732*1.0);
  if( sample.Contains("411180_radHiE") ) return 1.366*4.72943e+07/(6.732*1.0);
  if( sample.Contains("411178_fsrLoA") ) return 1.00*1.38146e+07/(3.246*1.0);
  if( sample.Contains("411178_fsrLoD") ) return 1.00*1.72656e+07/(3.246*1.0);
  if( sample.Contains("411178_fsrLoE") ) return 1.00*2.29247e+07/(3.246*1.0);
  if( sample.Contains("411179_fsrLoA") ) return 1.00*2.94427e+07/(6.913*1.0);
  if( sample.Contains("411179_fsrLoD") ) return 1.00*3.67937e+07/(6.913*1.0);
  if( sample.Contains("411179_fsrLoE") ) return 1.00*4.88894e+07/(6.913*1.0);
  if( sample.Contains("411180_fsrLoA") ) return 1.00*2.84853e+07/(6.732*1.0);
  if( sample.Contains("411180_fsrLoD") ) return 1.00*3.5611e+07/(6.732*1.0);
  if( sample.Contains("411180_fsrLoE") ) return 1.00*4.72943e+07/(6.732*1.0);
  if( sample.Contains("411178_fsrHiA") ) return 1.004*1.38146e+07/(3.246*1.0);
  if( sample.Contains("411178_fsrHiD") ) return 1.004*1.72656e+07/(3.246*1.0);
  if( sample.Contains("411178_fsrHiE") ) return 1.004*2.29247e+07/(3.246*1.0);
  if( sample.Contains("411179_fsrHiA") ) return 1.004*2.94427e+07/(6.913*1.0);
  if( sample.Contains("411179_fsrHiD") ) return 1.004*3.67937e+07/(6.913*1.0);
  if( sample.Contains("411179_fsrHiE") ) return 1.004*4.88894e+07/(6.913*1.0);
  if( sample.Contains("411180_fsrHiA") ) return 1.004*2.84853e+07/(6.732*1.0);
  if( sample.Contains("411180_fsrHiD") ) return 1.004*3.5611e+07/(6.732*1.0);
  if( sample.Contains("411180_fsrHiE") ) return 1.004*4.72943e+07/(6.732*1.0);
  
  //Lower scale for 4fs
  if( sample.Contains("411178_loscaleA") ) return 1.16*5.48625e+07/(3.246*1.0);
  if( sample.Contains("411178_loscaleD") ) return 1.16*6.82652e+07/(3.246*1.0);
  if( sample.Contains("411178_loscaleE") ) return 1.16*9.13791e+07/(3.246*1.0);
  if( sample.Contains("411179_loscaleA") ) return 1.16*1.1772e+08/(6.913*1.0);
  if( sample.Contains("411179_loscaleD") ) return 1.16*1.45556e+08/(6.913*1.0);
  if( sample.Contains("411179_loscaleE") ) return 1.16*1.94715e+08/(6.913*1.0);
  if( sample.Contains("411180_loscaleA") ) return 1.16*1.12856e+08/(6.732*1.0);
  if( sample.Contains("411180_loscaleD") ) return 1.16*1.39218e+08/(6.732*1.0);
  if( sample.Contains("411180_loscaleE") ) return 1.16*1.87421e+08/(6.732*1.0);

  return 0.;

}


#endif // #ifdef DDbkg_cxx
