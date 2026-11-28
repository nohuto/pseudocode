/*
 * XREFs of wil::details::ScopeExitFn__lambda_49a253aabfded36a0ef431bfddae4c3f___::_ScopeExitFn__lambda_49a253aabfded36a0ef431bfddae4c3f___ @ 0x1801B63F4
 * Callers:
 *     _Microsoft::Diagnostics::AgentETWConsumer::ListenerThreadProc_::_1_::dtor$1 @ 0x1801B7F4F (_Microsoft--Diagnostics--AgentETWConsumer--ListenerThreadProc_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_49a253aabfded36a0ef431bfddae4c3f_::operator() @ 0x1801B6864 (_lambda_49a253aabfded36a0ef431bfddae4c3f_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_49a253aabfded36a0ef431bfddae4c3f___::_ScopeExitFn__lambda_49a253aabfded36a0ef431bfddae4c3f___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_49a253aabfded36a0ef431bfddae4c3f_::operator()();
  }
  return result;
}
