/*
 * XREFs of ?get@?$static_lazy@VPenSignalManagerLogging@@@details@wil@@QEAAPEAVPenSignalManagerLogging@@P6AXXZ@Z @ 0x1800C2B88
 * Callers:
 *     ?Provider@PenSignalManagerLogging@@SAQEBU_TlgProvider_t@@XZ @ 0x1800C243C (-Provider@PenSignalManagerLogging@@SAQEBU_TlgProvider_t@@XZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18002ECD4 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     atexit @ 0x1800AE728 (atexit.c)
 */

// local variable allocation has failed, the output may be wrong!
PenSignalManagerLogging *__fastcall wil::details::static_lazy<PenSignalManagerLogging>::get(
        wil::details::static_lazy<PenSignalManagerLogging> *this,
        int (__fastcall *cleanupFunc)())
{
  wil::details::static_lazy<PenSignalManagerLogging> *pending; // [rsp+30h] [rbp+8h] OVERLAPPED BYREF
  void *pVoid; // [rsp+40h] [rbp+18h] BYREF

  pending = this;
  pVoid = 0LL;
  if ( InitOnceBeginInitialize(&`PenSignalManagerLogging::Instance'::`2'::wrapper, 0, (PBOOL)&pending, &pVoid)
    && (_DWORD)pending )
  {
    pVoid = &stru_1805D72E8;
    stru_1805D72E8.__vftable = (wil::TraceLoggingProvider_vtbl *)TabletModeControllerTelemetry::`vftable';
    qword_1805D7300 = (_TlgProvider_t *)&`PenSignalManagerLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(cleanupFunc);
    wil::TraceLoggingProvider::Register(&stru_1805D72E8, qword_1805D7300);
    InitOnceComplete(&`PenSignalManagerLogging::Instance'::`2'::wrapper, 0, &stru_1805D72E8);
  }
  return (PenSignalManagerLogging *)pVoid;
}
