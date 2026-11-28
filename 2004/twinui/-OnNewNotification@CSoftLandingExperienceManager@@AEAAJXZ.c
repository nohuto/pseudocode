/*
 * XREFs of ?OnNewNotification@CSoftLandingExperienceManager@@AEAAJXZ @ 0x180206324
 * Callers:
 *     ?OnTargetedMessage@CSoftLandingExperienceManager@@AEAAJW4TargetedMessageKind@1@G@Z @ 0x18001D654 (-OnTargetedMessage@CSoftLandingExperienceManager@@AEAAJW4TargetedMessageKind@1@G@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180204A4C (--0-$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     ??1OnNewNotificationActivity@SoftLandingTelemetry@@QEAA@XZ @ 0x180204E18 (--1OnNewNotificationActivity@SoftLandingTelemetry@@QEAA@XZ.c)
 *     ?Show@CSoftLandingExperienceManager@@AEAAJXZ @ 0x180207924 (-Show@CSoftLandingExperienceManager@@AEAAJXZ.c)
 *     ?StartActivity@OnNewNotificationActivity@SoftLandingTelemetry@@QEAAXI@Z @ 0x180207AE0 (-StartActivity@OnNewNotificationActivity@SoftLandingTelemetry@@QEAAXI@Z.c)
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180207E5C (-Stop@-$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSoftLandingExperienceManager::OnNewNotification(CSoftLandingExperienceManager *this)
{
  unsigned int v2; // ebx
  int v3; // eax
  unsigned int v4; // ebx
  _QWORD v6[40]; // [rsp+30h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  v2 = *((_DWORD *)this + 78);
  wil::ActivityBase<SoftLandingLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v6,
    (__int64)"OnNewNotificationActivity");
  v6[0] = &SoftLandingTelemetry::OnNewNotificationActivity::`vftable';
  SoftLandingTelemetry::OnNewNotificationActivity::StartActivity(
    (SoftLandingTelemetry::OnNewNotificationActivity *)v6,
    v2);
  v3 = CSoftLandingExperienceManager::Show(this);
  v4 = v3;
  if ( v3 >= 0 )
  {
    wil::ActivityBase<SoftLandingLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v6);
    v4 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x199,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      (const char *)(unsigned int)v3);
  }
  SoftLandingTelemetry::OnNewNotificationActivity::~OnNewNotificationActivity((SoftLandingTelemetry::OnNewNotificationActivity *)v6);
  return v4;
}
