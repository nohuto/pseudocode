/*
 * XREFs of _lambda_ba0b1d74f37d32d2b91224623835afcb_::operator() @ 0x1801F5060
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ba0b1d74f37d32d2b91224623835afcb___::Run @ 0x1801FC3E0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_ba0b1d74f37d32d2b91224623835afcb___--Run.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180086B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ActivateApplicationForLaunch@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z @ 0x18009A7A0 (-ActivateApplicationForLaunch@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801F2B64 (--0-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param.c)
 *     ??1CustomApplicationLaunch@PWSExperienceManagerTelemetry@@QEAA@XZ @ 0x1801F434C (--1CustomApplicationLaunch@PWSExperienceManagerTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@CustomApplicationLaunch@PWSExperienceManagerTelemetry@@QEAAXXZ @ 0x1801FD238 (-StartActivity@CustomApplicationLaunch@PWSExperienceManagerTelemetry@@QEAAXXZ.c)
 *     ?Stop@CustomApplicationLaunch@PWSExperienceManagerTelemetry@@QEAAX_N@Z @ 0x1801FD508 (-Stop@CustomApplicationLaunch@PWSExperienceManagerTelemetry@@QEAAX_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_ba0b1d74f37d32d2b91224623835afcb_::operator()(const WCHAR **a1)
{
  int v2; // eax
  _QWORD v4[40]; // [rsp+40h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v4);
  v4[0] = &PWSExperienceManagerTelemetry::CustomApplicationLaunch::`vftable';
  PWSExperienceManagerTelemetry::CustomApplicationLaunch::StartActivity((PWSExperienceManagerTelemetry::CustomApplicationLaunch *)v4);
  v2 = ActivateApplicationForLaunch(*a1, &pszDefault, (unsigned __int16 *)*a1, 0, 0LL, 0LL);
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x6E9,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)(unsigned int)v2);
  PWSExperienceManagerTelemetry::CustomApplicationLaunch::Stop(
    (PWSExperienceManagerTelemetry::CustomApplicationLaunch *)v4,
    0);
  PWSExperienceManagerTelemetry::CustomApplicationLaunch::~CustomApplicationLaunch((PWSExperienceManagerTelemetry::CustomApplicationLaunch *)v4);
  return 0LL;
}
