/*
 * XREFs of ?get@?$static_lazy@VWindowMessageServiceLogging@@@details@wil@@QEAAPEAVWindowMessageServiceLogging@@P6AXXZ@Z @ 0x18008BBE8
 * Callers:
 *     ??1?$ActivityData@VWindowMessageServiceLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowMessageServiceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18008B99C (--1-$ActivityData@VWindowMessageServiceLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$Activ.c)
 *     ?StopActivity@QueryAssignedAccessType@WindowMessageServiceTelemetry@@MEAAXXZ @ 0x18008B9E0 (-StopActivity@QueryAssignedAccessType@WindowMessageServiceTelemetry@@MEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VWindowMessageServiceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18008BA8C (-Stop@-$ActivityBase@VWindowMessageServiceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     ?StartActivity@QueryAssignedAccessType@WindowMessageServiceTelemetry@@QEAAXXZ @ 0x18008BB30 (-StartActivity@QueryAssignedAccessType@WindowMessageServiceTelemetry@@QEAAXXZ.c)
 *     ??$OutOfOrderSessionNotificationsDetected@AEA_N@WindowMessageServiceTelemetry@@SAXAEA_N@Z @ 0x1803FD80C (--$OutOfOrderSessionNotificationsDetected@AEA_N@WindowMessageServiceTelemetry@@SAXAEA_N@Z.c)
 *     ?SessionIdleReentrancyDetected@WindowMessageServiceTelemetry@@SAXXZ @ 0x1803FD9D4 (-SessionIdleReentrancyDetected@WindowMessageServiceTelemetry@@SAXXZ.c)
 *     ?NotifyFailure@?$ActivityBase@VWindowMessageServiceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x1803FDBA0 (-NotifyFailure@-$ActivityBase@VWindowMessageServiceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Par.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18002ECD4 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     atexit @ 0x1800AE728 (atexit.c)
 */

// local variable allocation has failed, the output may be wrong!
WindowMessageServiceLogging *__fastcall wil::details::static_lazy<WindowMessageServiceLogging>::get(
        wil::details::static_lazy<WindowMessageServiceLogging> *this,
        void (__fastcall *cleanupFunc)())
{
  wil::details::static_lazy<WindowMessageServiceLogging> *pending; // [rsp+30h] [rbp+8h] OVERLAPPED BYREF
  void *pVoid; // [rsp+40h] [rbp+18h] BYREF

  pending = this;
  pVoid = 0LL;
  if ( InitOnceBeginInitialize(&`WindowMessageServiceLogging::Instance'::`2'::wrapper, 0, (PBOOL)&pending, &pVoid)
    && (_DWORD)pending )
  {
    pVoid = &stru_1805D73C0;
    stru_1805D73C0.__vftable = (wil::TraceLoggingProvider_vtbl *)TabletModeControllerTelemetry::`vftable';
    qword_1805D73D8 = (_TlgProvider_t *)&`WindowMessageServiceLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(cleanupFunc);
    wil::TraceLoggingProvider::Register(&stru_1805D73C0, qword_1805D73D8);
    InitOnceComplete(&`WindowMessageServiceLogging::Instance'::`2'::wrapper, 0, &stru_1805D73C0);
  }
  return (WindowMessageServiceLogging *)pVoid;
}
