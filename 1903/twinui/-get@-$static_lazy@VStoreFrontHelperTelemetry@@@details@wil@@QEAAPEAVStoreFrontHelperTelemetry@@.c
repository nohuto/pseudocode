/*
 * XREFs of ?get@?$static_lazy@VStoreFrontHelperTelemetry@@@details@wil@@QEAAPEAVStoreFrontHelperTelemetry@@P6AXXZ@Z @ 0x18008DCE8
 * Callers:
 *     ?TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPEBDZZ @ 0x18008DB10 (-TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPEBDZZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18002ECD4 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     ??0TraceLoggingProvider@wil@@IEAA@XZ @ 0x18008DDA4 (--0TraceLoggingProvider@wil@@IEAA@XZ.c)
 *     atexit @ 0x1800AE728 (atexit.c)
 */

// local variable allocation has failed, the output may be wrong!
StoreFrontHelperTelemetry *__fastcall wil::details::static_lazy<StoreFrontHelperTelemetry>::get(
        wil::details::static_lazy<StoreFrontHelperTelemetry> *this,
        void (__fastcall *cleanupFunc)())
{
  wil::details::static_lazy<StoreFrontHelperTelemetry> *pending; // [rsp+30h] [rbp+8h] OVERLAPPED BYREF
  void *pVoid; // [rsp+40h] [rbp+18h] BYREF

  pending = this;
  pVoid = 0LL;
  if ( InitOnceBeginInitialize(&`StoreFrontHelperTelemetry::Instance'::`2'::wrapper, 0, (PBOOL)&pending, &pVoid)
    && (_DWORD)pending )
  {
    pVoid = &stru_1805D7370;
    wil::TraceLoggingProvider::TraceLoggingProvider(&stru_1805D7370);
    stru_1805D7370.__vftable = (wil::TraceLoggingProvider_vtbl *)TabletModeControllerTelemetry::`vftable';
    qword_1805D7388 = (_TlgProvider_t *)&`StoreFrontHelperTelemetry::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(cleanupFunc);
    wil::TraceLoggingProvider::Register(&stru_1805D7370, qword_1805D7388);
    InitOnceComplete(&`StoreFrontHelperTelemetry::Instance'::`2'::wrapper, 0, &stru_1805D7370);
  }
  return (StoreFrontHelperTelemetry *)pVoid;
}
