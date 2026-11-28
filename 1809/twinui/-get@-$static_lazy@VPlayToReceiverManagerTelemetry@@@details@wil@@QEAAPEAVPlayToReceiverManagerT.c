/*
 * XREFs of ?get@?$static_lazy@VPlayToReceiverManagerTelemetry@@@details@wil@@QEAAPEAVPlayToReceiverManagerTelemetry@@P6AXXZ@Z @ 0x18004DF9C
 * Callers:
 *     ?TraceLoggingInfo@PlayToReceiverManagerTelemetry@@SAXPEBDZZ @ 0x18004E030 (-TraceLoggingInfo@PlayToReceiverManagerTelemetry@@SAXPEBDZZ.c)
 * Callees:
 *     ??0TraceLoggingProvider@wil@@IEAA@XZ @ 0x18004DD54 (--0TraceLoggingProvider@wil@@IEAA@XZ.c)
 *     ??1Completer@?$static_lazy@VPlayToReceiverManagerTelemetry@@@details@wil@@QEAA@XZ @ 0x18004DF2C (--1Completer@-$static_lazy@VPlayToReceiverManagerTelemetry@@@details@wil@@QEAA@XZ.c)
 *     atexit @ 0x18009CA68 (atexit.c)
 */

_QWORD *__fastcall wil::details::static_lazy<PlayToReceiverManagerTelemetry>::get(__int64 a1, void (__cdecl *a2)())
{
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+28h] [rbp-10h]
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF
  _QWORD *v7; // [rsp+50h] [rbp+18h] BYREF

  v6 = a1;
  v7 = 0LL;
  if ( InitOnceBeginInitialize(&`PlayToReceiverManagerTelemetry::Instance'::`2'::wrapper, 0, (PBOOL)&v6, (LPVOID *)&v7)
    && (_DWORD)v6 )
  {
    v4 = &`PlayToReceiverManagerTelemetry::Instance'::`2'::wrapper;
    v7 = qword_1805AD980;
    wil::TraceLoggingProvider::TraceLoggingProvider((wil::TraceLoggingProvider *)qword_1805AD980);
    qword_1805AD980[0] = &TabletModeControllerTelemetry::`vftable';
    atexit(a2);
    v5 = 0;
    wil::details::static_lazy<PlayToReceiverManagerTelemetry>::Completer::~Completer((__int64)&v4);
  }
  return v7;
}
