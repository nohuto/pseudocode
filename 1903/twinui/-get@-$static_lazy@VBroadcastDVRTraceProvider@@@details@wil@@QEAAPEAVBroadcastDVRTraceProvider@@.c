/*
 * XREFs of ?get@?$static_lazy@VBroadcastDVRTraceProvider@@@details@wil@@QEAAPEAVBroadcastDVRTraceProvider@@P6AXXZ@Z @ 0x180046068
 * Callers:
 *     _lambda_23a572c42b45e88e6d7572711ee448ed_::operator() @ 0x180045FE4 (_lambda_23a572c42b45e88e6d7572711ee448ed_--operator().c)
 *     ?GameExit@BroadcastDVRTraceProvider@@SAXXZ @ 0x180181030 (-GameExit@BroadcastDVRTraceProvider@@SAXXZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18002ECD4 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     atexit @ 0x1800AE728 (atexit.c)
 */

// local variable allocation has failed, the output may be wrong!
BroadcastDVRTraceProvider *__fastcall wil::details::static_lazy<BroadcastDVRTraceProvider>::get(
        wil::details::static_lazy<BroadcastDVRTraceProvider> *this,
        void (__fastcall *cleanupFunc)())
{
  wil::details::static_lazy<BroadcastDVRTraceProvider> *pending; // [rsp+30h] [rbp+8h] OVERLAPPED BYREF
  void *pVoid; // [rsp+40h] [rbp+18h] BYREF

  pending = this;
  pVoid = 0LL;
  if ( InitOnceBeginInitialize(&`BroadcastDVRTraceProvider::Instance'::`2'::wrapper, 0, (PBOOL)&pending, &pVoid)
    && (_DWORD)pending )
  {
    pVoid = &stru_1805D6FA0;
    stru_1805D6FA0.__vftable = (wil::TraceLoggingProvider_vtbl *)TabletModeControllerTelemetry::`vftable';
    qword_1805D6FB8 = (_TlgProvider_t *)&`BroadcastDVRTraceProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(cleanupFunc);
    wil::TraceLoggingProvider::Register(&stru_1805D6FA0, qword_1805D6FB8);
    InitOnceComplete(&`BroadcastDVRTraceProvider::Instance'::`2'::wrapper, 0, &stru_1805D6FA0);
  }
  return (BroadcastDVRTraceProvider *)pVoid;
}
