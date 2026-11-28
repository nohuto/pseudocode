/*
 * XREFs of ?TraceLoggingInfo@PlayToReceiverManagerTelemetry@@SAXPEBDZZ @ 0x1800960DC
 * Callers:
 *     ?_OnShellRunning@CPlayToReceiverManager@@AEAAJXZ @ 0x180096684 (-_OnShellRunning@CPlayToReceiverManager@@AEAAJXZ.c)
 * Callees:
 *     ?ReportTraceLoggingMessage@TraceLoggingProvider@wil@@IEAAX_NPEBDPEAD@Z @ 0x18004EA90 (-ReportTraceLoggingMessage@TraceLoggingProvider@wil@@IEAAX_NPEBDPEAD@Z.c)
 *     ??1Completer@?$static_lazy@VPlayToReceiverManagerTelemetry@@@details@wil@@QEAA@XZ @ 0x180096170 (--1Completer@-$static_lazy@VPlayToReceiverManagerTelemetry@@@details@wil@@QEAA@XZ.c)
 *     atexit @ 0x1800EEA00 (atexit.c)
 */

void PlayToReceiverManagerTelemetry::TraceLoggingInfo(const char *formatString, ...)
{
  unsigned __int64 v1; // rdx
  int v2; // [rsp+20h] [rbp-38h] BYREF
  wil::TraceLoggingProvider *v3; // [rsp+28h] [rbp-30h] BYREF
  wil::details::static_lazy<PlayToReceiverManagerTelemetry>::Completer v4; // [rsp+30h] [rbp-28h] BYREF
  __int64 v6; // [rsp+68h] [rbp+10h] BYREF
  va_list va; // [rsp+68h] [rbp+10h]
  va_list va1; // [rsp+70h] [rbp+18h] BYREF

  va_start(va1, formatString);
  va_start(va, formatString);
  v6 = va_arg(va1, _QWORD);
  InitOnceBeginInitialize(&`PlayToReceiverManagerTelemetry::Instance'::`2'::wrapper, 0, &v2, (LPVOID *)&v3);
  if ( v2 )
  {
    v4.m_pSelf = (wil::details::static_lazy<PlayToReceiverManagerTelemetry> *)&`PlayToReceiverManagerTelemetry::Instance'::`2'::wrapper;
    v3 = (wil::TraceLoggingProvider *)&qword_1806367F8;
    qword_1806367F8 = (__int64)ImmersiveIconsLogging::`vftable';
    atexit(lambda_c3f155553e6b35b2bf2efd08c4a75a2e_::_lambda_invoker_cdecl_);
    v4.m_flags = 0;
    wil::details::static_lazy<PlayToReceiverManagerTelemetry>::Completer::~Completer(&v4);
  }
  wil::TraceLoggingProvider::ReportTraceLoggingMessage(v3, v1, formatString, va);
}
