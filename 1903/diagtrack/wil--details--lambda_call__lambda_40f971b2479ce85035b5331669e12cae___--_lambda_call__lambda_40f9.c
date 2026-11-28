/*
 * XREFs of wil::details::lambda_call__lambda_40f971b2479ce85035b5331669e12cae___::_lambda_call__lambda_40f971b2479ce85035b5331669e12cae___ @ 0x1800CBD14
 * Callers:
 *     _Microsoft::Diagnostics::UtcApiManager::IsEscalationRunning_::_1_::dtor$0 @ 0x1800D752D (_Microsoft--Diagnostics--UtcApiManager--IsEscalationRunning_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_40f971b2479ce85035b5331669e12cae_::operator() @ 0x1800CC30C (_lambda_40f971b2479ce85035b5331669e12cae_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_40f971b2479ce85035b5331669e12cae___::_lambda_call__lambda_40f971b2479ce85035b5331669e12cae___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_40f971b2479ce85035b5331669e12cae_::operator()();
  }
  return result;
}
