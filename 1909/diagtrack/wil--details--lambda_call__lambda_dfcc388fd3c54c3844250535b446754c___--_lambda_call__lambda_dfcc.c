/*
 * XREFs of wil::details::lambda_call__lambda_dfcc388fd3c54c3844250535b446754c___::_lambda_call__lambda_dfcc388fd3c54c3844250535b446754c___ @ 0x1801005A4
 * Callers:
 *     _Microsoft::Diagnostics::Metadata::Create_::_1_::dtor$0 @ 0x180100C37 (_Microsoft--Diagnostics--Metadata--Create_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_dfcc388fd3c54c3844250535b446754c_::operator() @ 0x1801005C4 (_lambda_dfcc388fd3c54c3844250535b446754c_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_dfcc388fd3c54c3844250535b446754c___::_lambda_call__lambda_dfcc388fd3c54c3844250535b446754c___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_dfcc388fd3c54c3844250535b446754c_::operator()();
  }
  return result;
}
