/*
 * XREFs of ?get@?$static_lazy@VPlayToReceiverManagerTelemetry@@@details@wil@@QEAAPEAVPlayToReceiverManagerTelemetry@@P6AXXZ@Z @ 0x18008DB98
 * Callers:
 *     ?TraceLoggingInfo@PlayToReceiverManagerTelemetry@@SAXPEBDZZ @ 0x18008DB54 (-TraceLoggingInfo@PlayToReceiverManagerTelemetry@@SAXPEBDZZ.c)
 * Callees:
 *     ??0TraceLoggingProvider@wil@@IEAA@XZ @ 0x18008DDA4 (--0TraceLoggingProvider@wil@@IEAA@XZ.c)
 *     ??1Completer@?$static_lazy@VPlayToReceiverManagerTelemetry@@@details@wil@@QEAA@XZ @ 0x18008DDB8 (--1Completer@-$static_lazy@VPlayToReceiverManagerTelemetry@@@details@wil@@QEAA@XZ.c)
 *     atexit @ 0x1800AE728 (atexit.c)
 */

// local variable allocation has failed, the output may be wrong!
PlayToReceiverManagerTelemetry *__fastcall wil::details::static_lazy<PlayToReceiverManagerTelemetry>::get(
        wil::details::static_lazy<PlayToReceiverManagerTelemetry> *this,
        void (__fastcall *cleanupFunc)())
{
  wil::details::static_lazy<PlayToReceiverManagerTelemetry>::Completer completer; // [rsp+20h] [rbp-18h] BYREF
  wil::details::static_lazy<PlayToReceiverManagerTelemetry> *pending; // [rsp+40h] [rbp+8h] OVERLAPPED BYREF
  void *pVoid; // [rsp+50h] [rbp+18h] BYREF

  pending = this;
  pVoid = 0LL;
  if ( InitOnceBeginInitialize(&`PlayToReceiverManagerTelemetry::Instance'::`2'::wrapper, 0, (PBOOL)&pending, &pVoid)
    && (_DWORD)pending )
  {
    completer.m_pSelf = (wil::details::static_lazy<PlayToReceiverManagerTelemetry> *)&`PlayToReceiverManagerTelemetry::Instance'::`2'::wrapper;
    pVoid = &stru_1805D7A50;
    wil::TraceLoggingProvider::TraceLoggingProvider(&stru_1805D7A50);
    stru_1805D7A50.__vftable = (wil::TraceLoggingProvider_vtbl *)TabletModeControllerTelemetry::`vftable';
    atexit(cleanupFunc);
    completer.m_flags = 0;
    wil::details::static_lazy<PlayToReceiverManagerTelemetry>::Completer::~Completer(&completer);
  }
  return (PlayToReceiverManagerTelemetry *)pVoid;
}
