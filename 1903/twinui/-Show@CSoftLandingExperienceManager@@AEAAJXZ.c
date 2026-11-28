/*
 * XREFs of ?Show@CSoftLandingExperienceManager@@AEAAJXZ @ 0x180210FE8
 * Callers:
 *     ?OnNewNotification@CSoftLandingExperienceManager@@AEAAJXZ @ 0x18020FA20 (-OnNewNotification@CSoftLandingExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18020E038 (--0-$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     ??1ShowViewExperience@SoftLandingTelemetry@@QEAA@XZ @ 0x18020E424 (--1ShowViewExperience@SoftLandingTelemetry@@QEAA@XZ.c)
 *     ?ShellNotReady@ShowViewExperience@SoftLandingTelemetry@@QEAAXXZ @ 0x180210F78 (-ShellNotReady@ShowViewExperience@SoftLandingTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@ShowViewExperience@SoftLandingTelemetry@@QEAAXXZ @ 0x1802112D8 (-StartActivity@ShowViewExperience@SoftLandingTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180211694 (-Stop@-$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z @ 0x18022774C (-Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSoftLandingExperienceManager::Show(CSoftLandingExperienceManager *this, __int64 a2, bool a3)
{
  unsigned int v4; // ebx
  HRESULT v5; // r9d
  unsigned int v6; // edx
  int v7; // eax
  HRESULT v8; // edx
  SoftLandingTelemetry::ShowViewExperience activity; // [rsp+30h] [rbp-158h] BYREF
  void *retaddr; // [rsp+188h] [rbp+0h]

  wil::ActivityBase<SoftLandingLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    "ShowViewExperience",
    a3);
  activity.__vftable = (SoftLandingTelemetry::ShowViewExperience_vtbl *)SoftLandingTelemetry::ShowViewExperience::`vftable';
  SoftLandingTelemetry::ShowViewExperience::StartActivity(&activity);
  if ( !this->_shellReady )
  {
    SoftLandingTelemetry::ShowViewExperience::ShellNotReady(&activity);
    goto LABEL_9;
  }
  if ( this->_viewExperience._pendingViewAction != SuppressExceptions || this->_viewExperience._viewState )
  {
    v7 = CSingleViewShellExperience::Show(&this->_viewExperience, NoUncloaking|NoActivate);
    v4 = v7;
    if ( v7 < 0 )
    {
      v5 = v7;
      v6 = 426;
      goto LABEL_7;
    }
LABEL_9:
    wil::ActivityBase<SoftLandingLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(&activity, v8);
    v4 = 0;
    goto LABEL_10;
  }
  v4 = -2147019873;
  v5 = -2147019873;
  v6 = 430;
LABEL_7:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v6,
    "shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
    v5);
LABEL_10:
  SoftLandingTelemetry::ShowViewExperience::~ShowViewExperience(&activity);
  return v4;
}
