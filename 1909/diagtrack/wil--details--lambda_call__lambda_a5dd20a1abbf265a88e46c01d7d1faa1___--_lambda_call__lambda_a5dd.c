/*
 * XREFs of wil::details::lambda_call__lambda_a5dd20a1abbf265a88e46c01d7d1faa1___::_lambda_call__lambda_a5dd20a1abbf265a88e46c01d7d1faa1___ @ 0x180041DB8
 * Callers:
 *     _Microsoft::Diagnostics::Utils::Registry::SetDword_::_1_::dtor$1 @ 0x1800446A2 (_Microsoft--Diagnostics--Utils--Registry--SetDword_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_a5dd20a1abbf265a88e46c01d7d1faa1_::operator() @ 0x18004262C (_lambda_a5dd20a1abbf265a88e46c01d7d1faa1_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_a5dd20a1abbf265a88e46c01d7d1faa1___::_lambda_call__lambda_a5dd20a1abbf265a88e46c01d7d1faa1___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 40) )
  {
    *(_BYTE *)(a1 + 40) = 0;
    return lambda_a5dd20a1abbf265a88e46c01d7d1faa1_::operator()();
  }
  return result;
}
