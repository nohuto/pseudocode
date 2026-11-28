/*
 * XREFs of std::_Func_impl_no_alloc__lambda_ffcb791a28ce50b58e79a2a13e7f2a7f__void_::_Do_call @ 0x1801B2310
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001FCCC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StartAgentAutoTraces@TraceManager@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z @ 0x180212C64 (-StartAgentAutoTraces@TraceManager@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z.c)
 */

void __fastcall std::_Func_impl_no_alloc__lambda_ffcb791a28ce50b58e79a2a13e7f2a7f__void_::_Do_call(__int64 a1)
{
  int started; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  started = Microsoft::Diagnostics::TraceManager::StartAgentAutoTraces(
              *(&xmmword_1803829C0 + 1),
              (const struct JsonBuilder *)(a1 + 8));
  if ( started < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x22E,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
      (const char *)(unsigned int)started);
}
