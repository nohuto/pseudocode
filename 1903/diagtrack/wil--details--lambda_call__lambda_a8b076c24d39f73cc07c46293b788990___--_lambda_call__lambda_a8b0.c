/*
 * XREFs of wil::details::lambda_call__lambda_a8b076c24d39f73cc07c46293b788990___::_lambda_call__lambda_a8b076c24d39f73cc07c46293b788990___ @ 0x1801AF410
 * Callers:
 *     _Microsoft::Diagnostics::ITriggerDef::Create_::_1_::dtor$0 @ 0x1801AF6D6 (_Microsoft--Diagnostics--ITriggerDef--Create_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_a8b076c24d39f73cc07c46293b788990_::operator() @ 0x1801AF430 (_lambda_a8b076c24d39f73cc07c46293b788990_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_a8b076c24d39f73cc07c46293b788990___::_lambda_call__lambda_a8b076c24d39f73cc07c46293b788990___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_a8b076c24d39f73cc07c46293b788990_::operator()();
  }
  return result;
}
