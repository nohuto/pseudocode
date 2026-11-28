/*
 * XREFs of ?_EnsureInitializedProxy@?$CElementWithProxy@VElement@DirectUI@@@@IEAAJXZ @ 0x1803A7040
 * Callers:
 *     ?_InitializeRunningShares@FlowUIBase@@IEAAJXZ @ 0x1803A722C (-_InitializeRunningShares@FlowUIBase@@IEAAJXZ.c)
 *     ?_PopulateUI@SharingUI@@EEAAJPEAUIUnknown@@@Z @ 0x1803B0060 (-_PopulateUI@SharingUI@@EEAAJPEAUIUnknown@@@Z.c)
 *     ?_AsyncPopulateListIcon@CShellItemThumbnailElement@@AEAAJPEAUIShellItem@@@Z @ 0x180430198 (-_AsyncPopulateListIcon@CShellItemThumbnailElement@@AEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CElementWithProxy<DirectUI::Element>::_EnsureInitializedProxy(
        CElementWithProxy<DirectUI::Element> *this)
{
  HRESULT result; // eax

  result = this->_hrInit;
  if ( result == -2147024875 )
  {
    result = CSafeElementProxy::CreateInstance(this, &this->_pProxy);
    this->_hrInit = result;
  }
  return result;
}
