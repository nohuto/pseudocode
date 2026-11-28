/*
 * XREFs of std::_Func_impl_no_alloc__lambda_9acd7dfee6f8e73c3d5df439e39c993a__void_::_Do_call @ 0x1800D11C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StartAgentAutoTraces@TraceManager@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z @ 0x180185DA4 (-StartAgentAutoTraces@TraceManager@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z.c)
 */

void __fastcall std::_Func_impl_no_alloc__lambda_9acd7dfee6f8e73c3d5df439e39c993a__void_::_Do_call(__int64 a1)
{
  int started; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  started = Microsoft::Diagnostics::TraceManager::StartAgentAutoTraces(
              xmmword_180344FA0,
              (const struct JsonBuilder *)(a1 + 8));
  if ( started < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      527LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
      (const char *)(unsigned int)started);
}
