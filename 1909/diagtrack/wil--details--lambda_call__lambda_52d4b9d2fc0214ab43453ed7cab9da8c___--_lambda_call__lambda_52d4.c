/*
 * XREFs of wil::details::lambda_call__lambda_52d4b9d2fc0214ab43453ed7cab9da8c___::_lambda_call__lambda_52d4b9d2fc0214ab43453ed7cab9da8c___ @ 0x1801BE518
 * Callers:
 *     _Microsoft::Diagnostics::AgentETWConsumer::ListenerThreadProc_::_1_::dtor$1 @ 0x1801BFF7B (_Microsoft--Diagnostics--AgentETWConsumer--ListenerThreadProc_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_52d4b9d2fc0214ab43453ed7cab9da8c_::operator() @ 0x1801BE8E4 (_lambda_52d4b9d2fc0214ab43453ed7cab9da8c_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_52d4b9d2fc0214ab43453ed7cab9da8c___::_lambda_call__lambda_52d4b9d2fc0214ab43453ed7cab9da8c___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_52d4b9d2fc0214ab43453ed7cab9da8c_::operator()();
  }
  return result;
}
