/*
 * XREFs of wil::details::lambda_call__lambda_6c94ecdd88c68f6a617fbc70c1b7c169___::_lambda_call__lambda_6c94ecdd88c68f6a617fbc70c1b7c169___ @ 0x1800CBD90
 * Callers:
 *     _Microsoft::Diagnostics::UtcApiManager::ForceUpload_::_1_::dtor$0 @ 0x1800D5076 (_Microsoft--Diagnostics--UtcApiManager--ForceUpload_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_6c94ecdd88c68f6a617fbc70c1b7c169_::operator() @ 0x1800CC6F8 (_lambda_6c94ecdd88c68f6a617fbc70c1b7c169_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_6c94ecdd88c68f6a617fbc70c1b7c169___::_lambda_call__lambda_6c94ecdd88c68f6a617fbc70c1b7c169___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return lambda_6c94ecdd88c68f6a617fbc70c1b7c169_::operator()();
  }
  return result;
}
