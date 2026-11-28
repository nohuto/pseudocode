/*
 * XREFs of wil::details::lambda_call__lambda_e4419a507c0520211706f0aa4557c063___::_lambda_call__lambda_e4419a507c0520211706f0aa4557c063___ @ 0x180041DD8
 * Callers:
 *     _StandaloneAgentMain_::_1_::dtor$0 @ 0x180044B73 (_StandaloneAgentMain_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_e4419a507c0520211706f0aa4557c063_::operator() @ 0x1800427C8 (_lambda_e4419a507c0520211706f0aa4557c063_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_e4419a507c0520211706f0aa4557c063___::_lambda_call__lambda_e4419a507c0520211706f0aa4557c063___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_e4419a507c0520211706f0aa4557c063_::operator()();
  }
  return result;
}
