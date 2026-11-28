/*
 * XREFs of wil::details::lambda_call__lambda_3051f51b9a7eed97314882414004a7f6___::_lambda_call__lambda_3051f51b9a7eed97314882414004a7f6___ @ 0x180119C4C
 * Callers:
 *     _Microsoft::Diagnostics::ITriggerDef::Create_::_1_::dtor$0 @ 0x1802B397C (_Microsoft--Diagnostics--ITriggerDef--Create_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_3051f51b9a7eed97314882414004a7f6_::operator() @ 0x180119C6C (_lambda_3051f51b9a7eed97314882414004a7f6_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_3051f51b9a7eed97314882414004a7f6___::_lambda_call__lambda_3051f51b9a7eed97314882414004a7f6___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_3051f51b9a7eed97314882414004a7f6_::operator()(a1);
  }
  return result;
}
