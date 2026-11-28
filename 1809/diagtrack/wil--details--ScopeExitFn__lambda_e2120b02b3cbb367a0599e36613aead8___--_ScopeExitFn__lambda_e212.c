/*
 * XREFs of wil::details::ScopeExitFn__lambda_e2120b02b3cbb367a0599e36613aead8___::_ScopeExitFn__lambda_e2120b02b3cbb367a0599e36613aead8___ @ 0x180040AF8
 * Callers:
 *     _StandaloneMain_::_1_::dtor$0 @ 0x1800444EC (_StandaloneMain_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_e2120b02b3cbb367a0599e36613aead8_::operator() @ 0x180041754 (_lambda_e2120b02b3cbb367a0599e36613aead8_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_e2120b02b3cbb367a0599e36613aead8___::_ScopeExitFn__lambda_e2120b02b3cbb367a0599e36613aead8___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_e2120b02b3cbb367a0599e36613aead8_::operator()();
  }
  return result;
}
