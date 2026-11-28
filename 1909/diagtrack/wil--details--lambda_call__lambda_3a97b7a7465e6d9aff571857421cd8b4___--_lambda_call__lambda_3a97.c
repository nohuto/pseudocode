/*
 * XREFs of wil::details::lambda_call__lambda_3a97b7a7465e6d9aff571857421cd8b4___::_lambda_call__lambda_3a97b7a7465e6d9aff571857421cd8b4___ @ 0x18013F5C4
 * Callers:
 *     _Microsoft::Diagnostics::ITraceProfileDef::Create_::_1_::dtor$0 @ 0x18013F96A (_Microsoft--Diagnostics--ITraceProfileDef--Create_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_3a97b7a7465e6d9aff571857421cd8b4_::operator() @ 0x18013F5E4 (_lambda_3a97b7a7465e6d9aff571857421cd8b4_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_3a97b7a7465e6d9aff571857421cd8b4___::_lambda_call__lambda_3a97b7a7465e6d9aff571857421cd8b4___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return lambda_3a97b7a7465e6d9aff571857421cd8b4_::operator()();
  }
  return result;
}
