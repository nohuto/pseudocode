/*
 * XREFs of ?TraceLoggingInfo@PlayToReceiverManagerTelemetry@@SAXPEBDZZ @ 0x180018380
 * Callers:
 *     ?_OnShellRunning@CPlayToReceiverManager@@AEAAJXZ @ 0x18001BC4C (-_OnShellRunning@CPlayToReceiverManager@@AEAAJXZ.c)
 * Callees:
 *     ?get@?$static_lazy@VPlayToReceiverManagerTelemetry@@@details@wil@@QEAAPEAVPlayToReceiverManagerTelemetry@@P6AXXZ@Z @ 0x1800183C4 (-get@-$static_lazy@VPlayToReceiverManagerTelemetry@@@details@wil@@QEAAPEAVPlayToReceiverManagerT.c)
 *     ?ReportTraceLoggingMessage@TraceLoggingProvider@wil@@IEAAX_NPEBDPEAD@Z @ 0x180018654 (-ReportTraceLoggingMessage@TraceLoggingProvider@wil@@IEAAX_NPEBDPEAD@Z.c)
 */

void PlayToReceiverManagerTelemetry::TraceLoggingInfo(const char *a1, ...)
{
  wil::TraceLoggingProvider *v1; // rax
  bool v2; // dl
  __int64 v4; // [rsp+38h] [rbp+10h] BYREF
  va_list va; // [rsp+38h] [rbp+10h]
  va_list va1; // [rsp+40h] [rbp+18h] BYREF

  va_start(va1, a1);
  va_start(va, a1);
  v4 = va_arg(va1, _QWORD);
  v1 = (wil::TraceLoggingProvider *)wil::details::static_lazy<PlayToReceiverManagerTelemetry>::get(
                                      a1,
                                      lambda_c3f155553e6b35b2bf2efd08c4a75a2e_::_lambda_invoker_cdecl_);
  wil::TraceLoggingProvider::ReportTraceLoggingMessage(v1, v2, a1, va);
}
