/*
 * XREFs of wil::details::lambda_call__lambda_23afc6e2b999340f3db16d89649faf07___::_lambda_call__lambda_23afc6e2b999340f3db16d89649faf07___ @ 0x1801BEBC0
 * Callers:
 *     _Microsoft::Diagnostics::UtcApiManager::TenantForceUpload_::_1_::dtor$0 @ 0x1802BCEEA (_Microsoft--Diagnostics--UtcApiManager--TenantForceUpload_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_23afc6e2b999340f3db16d89649faf07_::operator() @ 0x1801BF438 (_lambda_23afc6e2b999340f3db16d89649faf07_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_23afc6e2b999340f3db16d89649faf07___::_lambda_call__lambda_23afc6e2b999340f3db16d89649faf07___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return lambda_23afc6e2b999340f3db16d89649faf07_::operator()();
  }
  return result;
}
