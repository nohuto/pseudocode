/*
 * XREFs of wil::details::lambda_call__lambda_eeea780d83bec4638b7dc2b36ca1f5a6___::_lambda_call__lambda_eeea780d83bec4638b7dc2b36ca1f5a6___ @ 0x1800CBE90
 * Callers:
 *     ?SnapCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEB_W@Z @ 0x1800D9D28 (-SnapCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEB_W@Z.c)
 *     _Microsoft::Diagnostics::UtcApiManager::SnapCustomTrace_::_1_::dtor$2 @ 0x1800DA862 (_Microsoft--Diagnostics--UtcApiManager--SnapCustomTrace_--_1_--dtor$2.c)
 * Callees:
 *     _lambda_eeea780d83bec4638b7dc2b36ca1f5a6_::operator() @ 0x1800CCC50 (_lambda_eeea780d83bec4638b7dc2b36ca1f5a6_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_eeea780d83bec4638b7dc2b36ca1f5a6___::_lambda_call__lambda_eeea780d83bec4638b7dc2b36ca1f5a6___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_eeea780d83bec4638b7dc2b36ca1f5a6_::operator()();
  }
  return result;
}
