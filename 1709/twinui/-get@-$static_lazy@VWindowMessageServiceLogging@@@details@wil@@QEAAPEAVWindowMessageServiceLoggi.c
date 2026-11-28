/*
 * XREFs of ?get@?$static_lazy@VWindowMessageServiceLogging@@@details@wil@@QEAAPEAVWindowMessageServiceLogging@@P6AXXZ@Z @ 0x180028C3C
 * Callers:
 *     ??1?$ActivityData@VWindowMessageServiceLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowMessageServiceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180028820 (--1-$ActivityData@VWindowMessageServiceLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$Activ.c)
 *     ?Stop@?$ActivityBase@VWindowMessageServiceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800288F0 (-Stop@-$ActivityBase@VWindowMessageServiceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProvider.c)
 *     ?StopActivity@QueryAssignedAccessType@WindowMessageServiceTelemetry@@MEAAXXZ @ 0x1800289B0 (-StopActivity@QueryAssignedAccessType@WindowMessageServiceTelemetry@@MEAAXXZ.c)
 *     ?StartActivity@QueryAssignedAccessType@WindowMessageServiceTelemetry@@QEAAXXZ @ 0x180028B34 (-StartActivity@QueryAssignedAccessType@WindowMessageServiceTelemetry@@QEAAXXZ.c)
 *     ?SessionIdleReentrancyDetected@WindowMessageServiceTelemetry@@SAXXZ @ 0x180461040 (-SessionIdleReentrancyDetected@WindowMessageServiceTelemetry@@SAXXZ.c)
 *     ?NotifyFailure@?$ActivityBase@VWindowMessageServiceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x1804611D0 (-NotifyFailure@-$ActivityBase@VWindowMessageServiceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0I.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18004E8C4 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     atexit @ 0x1800EEA00 (atexit.c)
 */

WindowMessageServiceLogging *__fastcall wil::details::static_lazy<WindowMessageServiceLogging>::get(
        wil::details::static_lazy<WindowMessageServiceLogging> *this,
        void (__fastcall *cleanupFunc)())
{
  wil::details::static_lazy<WindowMessageServiceLogging> *pending; // [rsp+30h] [rbp+8h] BYREF
  void *pVoid; // [rsp+40h] [rbp+18h] BYREF

  pending = this;
  InitOnceBeginInitialize(&`WindowMessageServiceLogging::Instance'::`2'::wrapper, 0, (PBOOL)&pending, &pVoid);
  if ( (_DWORD)pending )
  {
    pVoid = &stru_1806361D8;
    stru_1806361D8.__vftable = (wil::TraceLoggingProvider_vtbl *)ImmersiveIconsLogging::`vftable';
    qword_1806361F0 = (_TlgProvider_t *)&`WindowMessageServiceLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(cleanupFunc);
    wil::TraceLoggingProvider::Register(&stru_1806361D8, qword_1806361F0);
    InitOnceComplete(&`WindowMessageServiceLogging::Instance'::`2'::wrapper, 0, &stru_1806361D8);
  }
  return (WindowMessageServiceLogging *)pVoid;
}
