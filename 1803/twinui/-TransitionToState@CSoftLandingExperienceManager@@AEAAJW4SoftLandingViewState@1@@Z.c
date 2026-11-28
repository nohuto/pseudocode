/*
 * XREFs of ?TransitionToState@CSoftLandingExperienceManager@@AEAAJW4SoftLandingViewState@1@@Z @ 0x1801A077C
 * Callers:
 *     ?OnViewPropertiesChanging@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18019DF60 (-OnViewPropertiesChanging@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18003C2C0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?DestroyView@CSingleViewShellExperience@@QEAAJXZ @ 0x18004377C (-DestroyView@CSingleViewShellExperience@@QEAAJXZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18019BE2C (--0-$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@.c)
 *     ??1EM_TransitionToStateActivity@SoftLandingTelemetry@@QEAA@XZ @ 0x18019C314 (--1EM_TransitionToStateActivity@SoftLandingTelemetry@@QEAA@XZ.c)
 *     ?NoOp_SameStateTransition@EM_TransitionToStateActivity@SoftLandingTelemetry@@QEAAXXZ @ 0x18019D2E8 (-NoOp_SameStateTransition@EM_TransitionToStateActivity@SoftLandingTelemetry@@QEAAXXZ.c)
 *     ?RegisterForRawInput@CSoftLandingExperienceManager@@AEAAJ_N@Z @ 0x18019EC98 (-RegisterForRawInput@CSoftLandingExperienceManager@@AEAAJ_N@Z.c)
 *     ?StartActivity@EM_TransitionToStateActivity@SoftLandingTelemetry@@QEAAXII@Z @ 0x18019F618 (-StartActivity@EM_TransitionToStateActivity@SoftLandingTelemetry@@QEAAXII@Z.c)
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18019FB08 (-Stop@-$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wi.c)
 *     ?ViewHidden@EM_TransitionToStateActivity@SoftLandingTelemetry@@QEAAXXZ @ 0x1801A0998 (-ViewHidden@EM_TransitionToStateActivity@SoftLandingTelemetry@@QEAAXXZ.c)
 *     ?ViewShown@EM_TransitionToStateActivity@SoftLandingTelemetry@@QEAAXXZ @ 0x1801A0A04 (-ViewShown@EM_TransitionToStateActivity@SoftLandingTelemetry@@QEAAXXZ.c)
 *     ?SetArgs@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z @ 0x1801B7F04 (-SetArgs@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z.c)
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z @ 0x1801B8198 (-Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSoftLandingExperienceManager::TransitionToState(_DWORD *a1, int a2)
{
  int v4; // ebx
  unsigned int v5; // eax
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  int v11; // eax
  int v12; // eax
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-D8h] BYREF
  HSTRING v15; // [rsp+48h] [rbp-C0h]
  _QWORD v16[40]; // [rsp+58h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C0h] [rbp+B8h]

  v4 = a1[76];
  wil::ActivityBase<SoftLandingLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v16,
    (__int64)"EM_TransitionToStateActivity");
  v16[0] = &SoftLandingTelemetry::EM_TransitionToStateActivity::`vftable';
  SoftLandingTelemetry::EM_TransitionToStateActivity::StartActivity(
    (SoftLandingTelemetry::EM_TransitionToStateActivity *)v16,
    v4,
    a2);
  v5 = a1[76];
  if ( v5 == a2 )
  {
    SoftLandingTelemetry::EM_TransitionToStateActivity::NoOp_SameStateTransition((SoftLandingTelemetry::EM_TransitionToStateActivity *)v16);
    goto LABEL_28;
  }
  if ( v5 <= 1 )
  {
    if ( (unsigned int)a2 > 1 )
    {
      v6 = CSoftLandingExperienceManager::RegisterForRawInput((CSoftLandingExperienceManager *)a1, 0);
      v7 = v6;
      if ( v6 < 0 )
      {
        v8 = 609LL;
        goto LABEL_6;
      }
    }
  }
  else if ( (unsigned int)a2 <= 1 )
  {
    v6 = CSoftLandingExperienceManager::RegisterForRawInput((CSoftLandingExperienceManager *)a1, 1);
    v7 = v6;
    if ( v6 < 0 )
    {
      v8 = 605LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v8,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
        (const char *)(unsigned int)v6);
      goto LABEL_12;
    }
  }
  v7 = 0;
LABEL_12:
  if ( (v7 & 0x80000000) == 0 )
  {
    a1[77] = a1[76];
    a1[76] = a2;
    if ( a2 >= 0 )
    {
      if ( a2 <= 1 )
      {
        v15 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          &hstringHeader,
          L"Windows.Internal.ShellExperience.SoftLanding",
          0x2Du,
          0x2Cu);
        v12 = CSingleViewShellExperience::SetArgs((CSingleViewShellExperience *)(a1 + 26), v15);
        v7 = v12;
        if ( v12 >= 0 )
        {
          v12 = CSingleViewShellExperience::Show(a1 + 26, 1LL);
          v7 = v12;
          if ( v12 >= 0 )
          {
            SoftLandingTelemetry::EM_TransitionToStateActivity::ViewShown((SoftLandingTelemetry::EM_TransitionToStateActivity *)v16);
            goto LABEL_28;
          }
          v10 = 575LL;
        }
        else
        {
          v10 = 574LL;
        }
        v9 = (unsigned int)v12;
        goto LABEL_25;
      }
      if ( a2 == 2 )
      {
        v11 = CSingleViewShellExperience::DestroyView((CSingleViewShellExperience *)(a1 + 26));
        v7 = v11;
        if ( v11 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            445LL,
            (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
            (const char *)(unsigned int)v11);
          v9 = v7;
          v10 = 579LL;
          goto LABEL_25;
        }
        SoftLandingTelemetry::EM_TransitionToStateActivity::ViewHidden((SoftLandingTelemetry::EM_TransitionToStateActivity *)v16);
      }
    }
LABEL_28:
    wil::ActivityBase<SoftLandingLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v16);
    v7 = 0;
    goto LABEL_29;
  }
  v9 = v7;
  v10 = 564LL;
LABEL_25:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v10,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
    (const char *)v9);
LABEL_29:
  SoftLandingTelemetry::EM_TransitionToStateActivity::~EM_TransitionToStateActivity((SoftLandingTelemetry::EM_TransitionToStateActivity *)v16);
  return v7;
}
