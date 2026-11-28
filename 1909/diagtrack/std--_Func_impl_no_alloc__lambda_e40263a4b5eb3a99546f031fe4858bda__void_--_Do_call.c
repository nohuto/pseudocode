/*
 * XREFs of std::_Func_impl_no_alloc__lambda_e40263a4b5eb3a99546f031fe4858bda__void_::_Do_call @ 0x1800C4F70
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013734 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StopAgentTrace@TraceManager@Diagnostics@Microsoft@@QEAAJAEBUTraceIdMessage@23@@Z @ 0x18018CB28 (-StopAgentTrace@TraceManager@Diagnostics@Microsoft@@QEAAJAEBUTraceIdMessage@23@@Z.c)
 */

void __fastcall std::_Func_impl_no_alloc__lambda_e40263a4b5eb3a99546f031fe4858bda__void_::_Do_call(__int64 a1)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = Microsoft::Diagnostics::TraceManager::StopAgentTrace(
         xmmword_1803863A0,
         (const struct Microsoft::Diagnostics::TraceIdMessage *)(a1 + 8));
  if ( v1 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      552LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
      (const char *)(unsigned int)v1);
}
