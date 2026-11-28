/*
 * XREFs of wil::details::ScopeExitFn__lambda_519939b077065c98411f619290c54cfb___::_ScopeExitFn__lambda_519939b077065c98411f619290c54cfb___ @ 0x1800DBF34
 * Callers:
 *     _Microsoft::Diagnostics::UtcApiManager::ForceUpload_::_1_::dtor$0 @ 0x1800E273D (_Microsoft--Diagnostics--UtcApiManager--ForceUpload_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_519939b077065c98411f619290c54cfb_::operator() @ 0x1800DC6C0 (_lambda_519939b077065c98411f619290c54cfb_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_519939b077065c98411f619290c54cfb___::_ScopeExitFn__lambda_519939b077065c98411f619290c54cfb___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return lambda_519939b077065c98411f619290c54cfb_::operator()();
  }
  return result;
}
