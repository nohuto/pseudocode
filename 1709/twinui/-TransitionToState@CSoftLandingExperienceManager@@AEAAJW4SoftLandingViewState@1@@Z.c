/*
 * XREFs of ?TransitionToState@CSoftLandingExperienceManager@@AEAAJW4SoftLandingViewState@1@@Z @ 0x18024A668
 * Callers:
 *     ?OnViewPropertiesChanging@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180248380 (-OnViewPropertiesChanging@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18005EAD4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DestroyView@CSingleViewShellExperience@@QEAAJXZ @ 0x180080770 (-DestroyView@CSingleViewShellExperience@@QEAAJXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180246CF0 (--0-$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@.c)
 *     ??1EM_TransitionToStateActivity@SoftLandingTelemetry@@QEAA@XZ @ 0x1802470D0 (--1EM_TransitionToStateActivity@SoftLandingTelemetry@@QEAA@XZ.c)
 *     ?NoOp_SameStateTransition@EM_TransitionToStateActivity@SoftLandingTelemetry@@QEAAXXZ @ 0x1802477DC (-NoOp_SameStateTransition@EM_TransitionToStateActivity@SoftLandingTelemetry@@QEAAXXZ.c)
 *     ?RegisterForRawInput@CSoftLandingExperienceManager@@AEAAJ_N@Z @ 0x180248F40 (-RegisterForRawInput@CSoftLandingExperienceManager@@AEAAJ_N@Z.c)
 *     ?StartActivity@EM_TransitionToStateActivity@SoftLandingTelemetry@@QEAAXII@Z @ 0x180249690 (-StartActivity@EM_TransitionToStateActivity@SoftLandingTelemetry@@QEAAXII@Z.c)
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180249B80 (-Stop@-$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wi.c)
 *     ?ViewHidden@EM_TransitionToStateActivity@SoftLandingTelemetry@@QEAAXXZ @ 0x18024A884 (-ViewHidden@EM_TransitionToStateActivity@SoftLandingTelemetry@@QEAAXXZ.c)
 *     ?ViewShown@EM_TransitionToStateActivity@SoftLandingTelemetry@@QEAAXXZ @ 0x18024A8F0 (-ViewShown@EM_TransitionToStateActivity@SoftLandingTelemetry@@QEAAXXZ.c)
 *     ?SetArgs@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z @ 0x18025FFDC (-SetArgs@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z.c)
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z @ 0x18026005C (-Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSoftLandingExperienceManager::TransitionToState(
        CSoftLandingExperienceManager *this,
        unsigned int desiredState,
        bool a3)
{
  CSoftLandingExperienceManager::SoftLandingViewState viewState; // ebx
  HRESULT v6; // edx
  CSoftLandingExperienceManager::SoftLandingViewState v7; // eax
  HRESULT v8; // eax
  int v9; // ebx
  unsigned int v10; // edx
  HRESULT v11; // r9d
  unsigned int v12; // edx
  HRESULT v13; // eax
  int v14; // eax
  Microsoft::WRL::Wrappers::HStringReference v16; // [rsp+30h] [rbp-D8h] BYREF
  SoftLandingTelemetry::EM_TransitionToStateActivity activity; // [rsp+50h] [rbp-B8h] BYREF
  void *retaddr; // [rsp+1C0h] [rbp+B8h]

  viewState = this->_viewState;
  wil::ActivityBase<SoftLandingLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<SoftLandingLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
    "EM_TransitionToStateActivity",
    a3);
  activity.m_callbackHolder.m_ppThreadList = (wil::details::ThreadFailureCallbackHolder **)SoftLandingTelemetry::EM_TransitionToStateActivity::`vftable';
  SoftLandingTelemetry::EM_TransitionToStateActivity::StartActivity(
    (SoftLandingTelemetry::EM_TransitionToStateActivity *)&activity.m_callbackHolder,
    viewState,
    desiredState);
  v7 = this->_viewState;
  if ( v7 == desiredState )
  {
    SoftLandingTelemetry::EM_TransitionToStateActivity::NoOp_SameStateTransition((SoftLandingTelemetry::EM_TransitionToStateActivity *)&activity.m_callbackHolder);
    goto LABEL_28;
  }
  if ( (unsigned int)v7 <= Dismissed )
  {
    if ( desiredState > 1 )
    {
      v8 = CSoftLandingExperienceManager::RegisterForRawInput(this, 0);
      v9 = v8;
      if ( v8 < 0 )
      {
        v10 = 609;
        goto LABEL_6;
      }
    }
  }
  else if ( desiredState <= 1 )
  {
    v8 = CSoftLandingExperienceManager::RegisterForRawInput(this, 1);
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 605;
LABEL_6:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v10,
        "shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
        v8);
      goto LABEL_12;
    }
  }
  v9 = 0;
LABEL_12:
  if ( v9 >= 0 )
  {
    this->_prevViewState = this->_viewState;
    this->_viewState = desiredState;
    if ( (desiredState & 0x80000000) == 0 )
    {
      if ( (int)desiredState <= 1 )
      {
        v16.hstr_ = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          &v16,
          L"Windows.Internal.ShellExperience.SoftLanding",
          0x2Du,
          0x2Cu);
        v14 = CSingleViewShellExperience::SetArgs(&this->_viewExperience, v16.hstr_);
        v9 = v14;
        if ( v14 >= 0 )
        {
          v14 = CSingleViewShellExperience::Show(&this->_viewExperience, Maximize);
          v9 = v14;
          if ( v14 >= 0 )
          {
            SoftLandingTelemetry::EM_TransitionToStateActivity::ViewShown((SoftLandingTelemetry::EM_TransitionToStateActivity *)&activity.m_callbackHolder);
            goto LABEL_28;
          }
          v12 = 575;
        }
        else
        {
          v12 = 574;
        }
        v11 = v14;
        goto LABEL_25;
      }
      if ( desiredState == 2 )
      {
        v13 = CSingleViewShellExperience::DestroyView(
                &this->_viewExperience,
                (CSingleViewShellExperience::HideOptions)v6);
        v9 = v13;
        if ( v13 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            0x1BDu,
            "shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
            v13);
          v11 = v9;
          v12 = 579;
          goto LABEL_25;
        }
        SoftLandingTelemetry::EM_TransitionToStateActivity::ViewHidden((SoftLandingTelemetry::EM_TransitionToStateActivity *)&activity.m_callbackHolder);
      }
    }
LABEL_28:
    wil::ActivityBase<SoftLandingLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<SoftLandingLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
      v6);
    v9 = 0;
    goto LABEL_29;
  }
  v11 = v9;
  v12 = 564;
LABEL_25:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v12,
    "shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
    v11);
LABEL_29:
  SoftLandingTelemetry::EM_TransitionToStateActivity::~EM_TransitionToStateActivity((SoftLandingTelemetry::EM_TransitionToStateActivity *)&activity.m_callbackHolder);
  return (unsigned int)v9;
}
