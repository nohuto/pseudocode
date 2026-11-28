/*
 * XREFs of wil::details::lambda_call__lambda_9ff23ff93b067ef1720cd0df56c258d1___::_lambda_call__lambda_9ff23ff93b067ef1720cd0df56c258d1___ @ 0x18016DC84
 * Callers:
 *     _StandaloneAgentMain_::_1_::dtor$0 @ 0x1802B7C5E (_StandaloneAgentMain_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_9ff23ff93b067ef1720cd0df56c258d1_::operator() @ 0x18016DF20 (_lambda_9ff23ff93b067ef1720cd0df56c258d1_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_9ff23ff93b067ef1720cd0df56c258d1___::_lambda_call__lambda_9ff23ff93b067ef1720cd0df56c258d1___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_9ff23ff93b067ef1720cd0df56c258d1_::operator()();
  }
  return result;
}
