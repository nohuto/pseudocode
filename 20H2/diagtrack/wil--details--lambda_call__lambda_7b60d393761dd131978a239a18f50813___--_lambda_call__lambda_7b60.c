/*
 * XREFs of wil::details::lambda_call__lambda_7b60d393761dd131978a239a18f50813___::_lambda_call__lambda_7b60d393761dd131978a239a18f50813___ @ 0x180110770
 * Callers:
 *     _Microsoft::Diagnostics::IActionDef::Create_::_1_::dtor$0 @ 0x1802B5497 (_Microsoft--Diagnostics--IActionDef--Create_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_7b60d393761dd131978a239a18f50813_::operator() @ 0x180110790 (_lambda_7b60d393761dd131978a239a18f50813_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_7b60d393761dd131978a239a18f50813___::_lambda_call__lambda_7b60d393761dd131978a239a18f50813___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_7b60d393761dd131978a239a18f50813_::operator()(a1);
  }
  return result;
}
