/*
 * XREFs of ?TraceLoggingInfo@PlayToReceiverManagerTelemetry@@SAXPEBDZZ @ 0x18008DB54
 * Callers:
 *     ?_OnShellRunning@CPlayToReceiverManager@@AEAAJXZ @ 0x1800896F8 (-_OnShellRunning@CPlayToReceiverManager@@AEAAJXZ.c)
 * Callees:
 *     ?ReportTraceLoggingMessage@TraceLoggingProvider@wil@@IEAAX_NPEBDPEAD@Z @ 0x1800668D8 (-ReportTraceLoggingMessage@TraceLoggingProvider@wil@@IEAAX_NPEBDPEAD@Z.c)
 *     ?get@?$static_lazy@VPlayToReceiverManagerTelemetry@@@details@wil@@QEAAPEAVPlayToReceiverManagerTelemetry@@P6AXXZ@Z @ 0x18008DB98 (-get@-$static_lazy@VPlayToReceiverManagerTelemetry@@@details@wil@@QEAAPEAVPlayToReceiverManagerT.c)
 */

void PlayToReceiverManagerTelemetry::TraceLoggingInfo(
        wil::details::static_lazy<PlayToReceiverManagerTelemetry> *formatString,
        ...)
{
  PlayToReceiverManagerTelemetry *v1; // rax
  bool v2; // dl
  __int64 v4; // [rsp+38h] [rbp+10h] BYREF
  va_list va; // [rsp+38h] [rbp+10h]
  va_list va1; // [rsp+40h] [rbp+18h] BYREF

  va_start(va1, formatString);
  va_start(va, formatString);
  v4 = va_arg(va1, _QWORD);
  v1 = wil::details::static_lazy<PlayToReceiverManagerTelemetry>::get(
         formatString,
         lambda_c3f155553e6b35b2bf2efd08c4a75a2e_::_lambda_invoker_cdecl_);
  wil::TraceLoggingProvider::ReportTraceLoggingMessage(v1, v2, (const char *)formatString, va);
}
