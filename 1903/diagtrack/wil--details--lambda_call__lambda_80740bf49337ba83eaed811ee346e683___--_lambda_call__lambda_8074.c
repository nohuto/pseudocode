/*
 * XREFs of wil::details::lambda_call__lambda_80740bf49337ba83eaed811ee346e683___::_lambda_call__lambda_80740bf49337ba83eaed811ee346e683___ @ 0x180037A1C
 * Callers:
 *     _Microsoft::Diagnostics::Utils::Registry::GetString_::_1_::dtor$0 @ 0x1800390E5 (_Microsoft--Diagnostics--Utils--Registry--GetString_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_80740bf49337ba83eaed811ee346e683_::operator() @ 0x180038108 (_lambda_80740bf49337ba83eaed811ee346e683_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_80740bf49337ba83eaed811ee346e683___::_lambda_call__lambda_80740bf49337ba83eaed811ee346e683___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 48) )
  {
    *(_BYTE *)(a1 + 48) = 0;
    return lambda_80740bf49337ba83eaed811ee346e683_::operator()();
  }
  return result;
}
