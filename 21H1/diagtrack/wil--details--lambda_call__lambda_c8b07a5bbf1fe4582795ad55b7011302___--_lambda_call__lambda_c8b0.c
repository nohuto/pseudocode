/*
 * XREFs of wil::details::lambda_call__lambda_c8b07a5bbf1fe4582795ad55b7011302___::_lambda_call__lambda_c8b07a5bbf1fe4582795ad55b7011302___ @ 0x1800578C0
 * Callers:
 *     _Microsoft::Diagnostics::IFilterDef::Create_::_1_::dtor$0 @ 0x1802AA7E2 (_Microsoft--Diagnostics--IFilterDef--Create_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_c8b07a5bbf1fe4582795ad55b7011302_::operator() @ 0x1800578E0 (_lambda_c8b07a5bbf1fe4582795ad55b7011302_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_c8b07a5bbf1fe4582795ad55b7011302___::_lambda_call__lambda_c8b07a5bbf1fe4582795ad55b7011302___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_c8b07a5bbf1fe4582795ad55b7011302_::operator()(a1);
  }
  return result;
}
