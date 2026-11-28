/*
 * XREFs of wil::details::ScopeExitFn__lambda_2cbb0607c731eca820921de978d7176e___::_ScopeExitFn__lambda_2cbb0607c731eca820921de978d7176e___ @ 0x180446EC8
 * Callers:
 *     _CVirtualDesktopManager::RemoveDesktopInternal_::_1_::dtor$2 @ 0x1804483F5 (_CVirtualDesktopManager--RemoveDesktopInternal_--_1_--dtor$2.c)
 * Callees:
 *     _lambda_2cbb0607c731eca820921de978d7176e_::operator() @ 0x180446F80 (_lambda_2cbb0607c731eca820921de978d7176e_--operator().c)
 */

HRESULT __fastcall wil::details::ScopeExitFn__lambda_2cbb0607c731eca820921de978d7176e___::_ScopeExitFn__lambda_2cbb0607c731eca820921de978d7176e___(
        __int64 a1)
{
  HRESULT result; // eax

  if ( *(_BYTE *)(a1 + 24) )
  {
    *(_BYTE *)(a1 + 24) = 0;
    return lambda_2cbb0607c731eca820921de978d7176e_::operator()();
  }
  return result;
}
