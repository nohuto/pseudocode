/*
 * XREFs of ?Show@CSoftLandingExperienceManager@@AEAAJXZ @ 0x180249588
 * Callers:
 *     ?OnNewNotification@CSoftLandingExperienceManager@@AEAAJXZ @ 0x18024807C (-OnNewNotification@CSoftLandingExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180246CF0 (--0-$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@.c)
 *     ??1ShowViewExperience@SoftLandingTelemetry@@QEAA@XZ @ 0x180247120 (--1ShowViewExperience@SoftLandingTelemetry@@QEAA@XZ.c)
 *     ?ShellNotReady@ShowViewExperience@SoftLandingTelemetry@@QEAAXXZ @ 0x18024951C (-ShellNotReady@ShowViewExperience@SoftLandingTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@ShowViewExperience@SoftLandingTelemetry@@QEAAXXZ @ 0x180249840 (-StartActivity@ShowViewExperience@SoftLandingTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180249B80 (-Stop@-$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wi.c)
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z @ 0x18026005C (-Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSoftLandingExperienceManager::Show(CSoftLandingExperienceManager *this, __int64 a2, bool a3)
{
  unsigned int v4; // ebx
  HRESULT v5; // eax
  HRESULT v6; // edx
  SoftLandingTelemetry::ShowViewExperience activity; // [rsp+30h] [rbp-158h] BYREF
  void *retaddr; // [rsp+188h] [rbp+0h]

  wil::ActivityBase<SoftLandingLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    "ShowViewExperience",
    a3);
  activity.__vftable = (SoftLandingTelemetry::ShowViewExperience_vtbl *)SoftLandingTelemetry::ShowViewExperience::`vftable';
  SoftLandingTelemetry::ShowViewExperience::StartActivity(&activity);
  if ( !this->_shellReady )
  {
    SoftLandingTelemetry::ShowViewExperience::ShellNotReady(&activity);
    goto LABEL_8;
  }
  if ( this->_viewExperience._pendingViewAction != Telemetry || this->_viewExperience._viewState )
  {
    v5 = CSingleViewShellExperience::Show(&this->_viewExperience, AppToAppSwitch|Maximize);
    v4 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x1AAu,
        "shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
        v5);
      goto LABEL_9;
    }
LABEL_8:
    wil::ActivityBase<SoftLandingLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(&activity, v6);
    v4 = 0;
    goto LABEL_9;
  }
  v4 = -2147019873;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x1AEu,
    "shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
    -2147019873);
LABEL_9:
  SoftLandingTelemetry::ShowViewExperience::~ShowViewExperience(&activity);
  return v4;
}
