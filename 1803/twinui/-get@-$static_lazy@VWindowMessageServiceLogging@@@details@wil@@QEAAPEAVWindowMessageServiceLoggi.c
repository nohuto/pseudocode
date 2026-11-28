/*
 * XREFs of ?get@?$static_lazy@VWindowMessageServiceLogging@@@details@wil@@QEAAPEAVWindowMessageServiceLogging@@P6AXXZ@Z @ 0x18039A140
 * Callers:
 *     ??$OutOfOrderSessionNotificationsDetected@AEA_N@WindowMessageServiceTelemetry@@SAXAEA_N@Z @ 0x180399770 (--$OutOfOrderSessionNotificationsDetected@AEA_N@WindowMessageServiceTelemetry@@SAXAEA_N@Z.c)
 *     ?SessionIdleReentrancyDetected@WindowMessageServiceTelemetry@@SAXXZ @ 0x180399C3C (-SessionIdleReentrancyDetected@WindowMessageServiceTelemetry@@SAXXZ.c)
 *     ??1?$ActivityData@VWindowMessageServiceLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowMessageServiceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18039A27C (--1-$ActivityData@VWindowMessageServiceLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$Activ.c)
 *     ?NotifyFailure@?$ActivityBase@VWindowMessageServiceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x18039A660 (-NotifyFailure@-$ActivityBase@VWindowMessageServiceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0I.c)
 *     ?StartActivity@QueryAssignedAccessType@WindowMessageServiceTelemetry@@QEAAXXZ @ 0x18039A874 (-StartActivity@QueryAssignedAccessType@WindowMessageServiceTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VWindowMessageServiceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18039A980 (-Stop@-$ActivityBase@VWindowMessageServiceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProvider.c)
 *     ?StopActivity@QueryAssignedAccessType@WindowMessageServiceTelemetry@@MEAAXXZ @ 0x18039AA90 (-StopActivity@QueryAssignedAccessType@WindowMessageServiceTelemetry@@MEAAXXZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18000F200 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     atexit @ 0x180057E80 (atexit.c)
 */

LPVOID __fastcall wil::details::static_lazy<WindowMessageServiceLogging>::get(__int64 a1, void (__cdecl *a2)())
{
  void *v3; // r8
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF
  LPVOID v6; // [rsp+40h] [rbp+18h] BYREF

  v5 = a1;
  v6 = 0LL;
  if ( InitOnceBeginInitialize(&`WindowMessageServiceLogging::Instance'::`2'::wrapper, 0, (PBOOL)&v5, &v6) && (_DWORD)v5 )
  {
    v6 = &qword_18055ACE8;
    qword_18055ACE8 = &TabletModeControllerTelemetry::`vftable';
    qword_18055AD00 = (struct _TlgProvider_t *)&`WindowMessageServiceLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)&qword_18055ACE8, qword_18055AD00, v3);
    InitOnceComplete(&`WindowMessageServiceLogging::Instance'::`2'::wrapper, 0, &qword_18055ACE8);
  }
  return v6;
}
