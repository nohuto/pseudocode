/*
 * XREFs of ?TraceLoggingInfo@PlayToReceiverManagerTelemetry@@SAXPEBDZZ @ 0x1802D0458
 * Callers:
 *     ?_OnShellRunning@CPlayToReceiverManager@@AEAAJXZ @ 0x1802D0644 (-_OnShellRunning@CPlayToReceiverManager@@AEAAJXZ.c)
 * Callees:
 *     ??0TraceLoggingProvider@wil@@IEAA@XZ @ 0x180020104 (--0TraceLoggingProvider@wil@@IEAA@XZ.c)
 *     atexit @ 0x180057E80 (atexit.c)
 *     ??1Completer@?$static_lazy@VPlayToReceiverManagerTelemetry@@@details@wil@@QEAA@XZ @ 0x1802CE724 (--1Completer@-$static_lazy@VPlayToReceiverManagerTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?ReportTraceLoggingMessage@TraceLoggingProvider@wil@@IEAAX_NPEBDPEAD@Z @ 0x1802CF104 (-ReportTraceLoggingMessage@TraceLoggingProvider@wil@@IEAAX_NPEBDPEAD@Z.c)
 */

void PlayToReceiverManagerTelemetry::TraceLoggingInfo(const char *a1, ...)
{
  __int64 v1; // rdx
  BOOL fPending; // [rsp+20h] [rbp-20h] BYREF
  LPVOID Context; // [rsp+28h] [rbp-18h] BYREF
  _RTL_RUN_ONCE *v4; // [rsp+30h] [rbp-10h] BYREF
  int v5; // [rsp+38h] [rbp-8h]
  __int64 v7; // [rsp+68h] [rbp+28h] BYREF
  va_list va; // [rsp+68h] [rbp+28h]
  va_list va1; // [rsp+70h] [rbp+30h] BYREF

  va_start(va1, a1);
  va_start(va, a1);
  v7 = va_arg(va1, _QWORD);
  Context = 0LL;
  if ( InitOnceBeginInitialize(&`PlayToReceiverManagerTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context)
    && fPending )
  {
    v4 = &`PlayToReceiverManagerTelemetry::Instance'::`2'::wrapper;
    Context = qword_18055B318;
    wil::TraceLoggingProvider::TraceLoggingProvider((wil::TraceLoggingProvider *)qword_18055B318);
    qword_18055B318[0] = &TabletModeControllerTelemetry::`vftable';
    atexit(lambda_c3f155553e6b35b2bf2efd08c4a75a2e_::_lambda_invoker_cdecl_);
    v5 = 0;
    wil::details::static_lazy<PlayToReceiverManagerTelemetry>::Completer::~Completer((__int64)&v4);
  }
  wil::TraceLoggingProvider::ReportTraceLoggingMessage((wil::TraceLoggingProvider *)Context, v1, a1, va);
}
