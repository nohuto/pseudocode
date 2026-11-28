/*
 * XREFs of ?get@?$static_lazy@VCCriticalFailureTelemetry@@@details@wil@@QEAAPEAVCCriticalFailureTelemetry@@P6AXXZ@Z @ 0x1804128EC
 * Callers:
 *     ?HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z @ 0x1804121D0 (-HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z.c)
 * Callees:
 *     ??0TraceLoggingProvider@wil@@IEAA@XZ @ 0x18008DDA4 (--0TraceLoggingProvider@wil@@IEAA@XZ.c)
 *     atexit @ 0x1800AE728 (atexit.c)
 *     ??1Completer@?$static_lazy@VCCriticalFailureTelemetry@@@details@wil@@QEAA@XZ @ 0x180412160 (--1Completer@-$static_lazy@VCCriticalFailureTelemetry@@@details@wil@@QEAA@XZ.c)
 */

// local variable allocation has failed, the output may be wrong!
CCriticalFailureTelemetry *__fastcall wil::details::static_lazy<CCriticalFailureTelemetry>::get(
        wil::details::static_lazy<CCriticalFailureTelemetry> *this,
        int (__fastcall *cleanupFunc)())
{
  wil::details::static_lazy<CCriticalFailureTelemetry>::Completer completer; // [rsp+20h] [rbp-18h] BYREF
  wil::details::static_lazy<CCriticalFailureTelemetry> *pending; // [rsp+40h] [rbp+8h] OVERLAPPED BYREF
  void *pVoid; // [rsp+50h] [rbp+18h] BYREF

  pending = this;
  pVoid = 0LL;
  if ( InitOnceBeginInitialize(&`CCriticalFailureTelemetry::Instance'::`2'::wrapper, 0, (PBOOL)&pending, &pVoid)
    && (_DWORD)pending )
  {
    completer.m_pSelf = (wil::details::static_lazy<CCriticalFailureTelemetry> *)&`CCriticalFailureTelemetry::Instance'::`2'::wrapper;
    pVoid = &stru_1805D7B40;
    wil::TraceLoggingProvider::TraceLoggingProvider(&stru_1805D7B40);
    stru_1805D7B40.__vftable = (wil::TraceLoggingProvider_vtbl *)TabletModeControllerTelemetry::`vftable';
    atexit(cleanupFunc);
    completer.m_flags = 0;
    wil::details::static_lazy<CCriticalFailureTelemetry>::Completer::~Completer(&completer);
  }
  return (CCriticalFailureTelemetry *)pVoid;
}
