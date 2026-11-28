/*
 * XREFs of wil::details::lambda_call__lambda_ce04b98e9aca1ba4ce16828bbf7629dc___::reset @ 0x1800385F4
 * Callers:
 *     wil::details::lambda_call__lambda_ce04b98e9aca1ba4ce16828bbf7629dc___::_lambda_call__lambda_ce04b98e9aca1ba4ce16828bbf7629dc___ @ 0x1800328D4 (wil--details--lambda_call__lambda_ce04b98e9aca1ba4ce16828bbf7629dc___--_lambda_call__lambda_ce04.c)
 * Callees:
 *     _lambda_ce04b98e9aca1ba4ce16828bbf7629dc_::operator() @ 0x1800BB288 (_lambda_ce04b98e9aca1ba4ce16828bbf7629dc_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_ce04b98e9aca1ba4ce16828bbf7629dc___::reset(__int64 a1)
{
  __int64 result; // rax

  result = *(unsigned __int8 *)(a1 + 24);
  if ( *(_BYTE *)(a1 + 24) )
  {
    *(_BYTE *)(a1 + 24) = 0;
    return lambda_ce04b98e9aca1ba4ce16828bbf7629dc_::operator()(a1);
  }
  return result;
}
