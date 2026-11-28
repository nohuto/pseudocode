/*
 * XREFs of std::_Func_impl_no_alloc__lambda_a33b5572580346ecaf71f754dcf6b56f__void_::_Do_call @ 0x1800BD9D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013404 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ExecuteInAgent@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x18012DDF8 (-ExecuteInAgent@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z.c)
 */

void __fastcall std::_Func_impl_no_alloc__lambda_a33b5572580346ecaf71f754dcf6b56f__void_::_Do_call(__int64 a1)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = Microsoft::Diagnostics::EscalationEngine::ExecuteInAgent(
         *((Microsoft::Diagnostics::EscalationEngine **)&xmmword_180381280 + 1),
         (struct JsonBuilder *)(a1 + 8));
  if ( v1 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      521LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
      (const char *)(unsigned int)v1);
}
