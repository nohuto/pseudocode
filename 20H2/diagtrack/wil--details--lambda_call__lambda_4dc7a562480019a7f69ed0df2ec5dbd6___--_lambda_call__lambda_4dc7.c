/*
 * XREFs of wil::details::lambda_call__lambda_4dc7a562480019a7f69ed0df2ec5dbd6___::_lambda_call__lambda_4dc7a562480019a7f69ed0df2ec5dbd6___ @ 0x18019D08C
 * Callers:
 *     _Microsoft::Diagnostics::AuthorizationInfo::PopulateFromOsInternal_::_1_::dtor$0 @ 0x1802B5A3C (_Microsoft--Diagnostics--AuthorizationInfo--PopulateFromOsInternal_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_4dc7a562480019a7f69ed0df2ec5dbd6_::operator() @ 0x18019D0AC (_lambda_4dc7a562480019a7f69ed0df2ec5dbd6_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_4dc7a562480019a7f69ed0df2ec5dbd6___::_lambda_call__lambda_4dc7a562480019a7f69ed0df2ec5dbd6___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 40) )
  {
    *(_BYTE *)(a1 + 40) = 0;
    return lambda_4dc7a562480019a7f69ed0df2ec5dbd6_::operator()(a1);
  }
  return result;
}
