/*
 * XREFs of ?_EnsureInitializedProxy@?$CElementWithProxy@VElement@DirectUI@@@@IEAAJXZ @ 0x1803A6020
 * Callers:
 *     ?_InitializeRunningShares@FlowUIBase@@IEAAJXZ @ 0x1803A620C (-_InitializeRunningShares@FlowUIBase@@IEAAJXZ.c)
 *     ?_PopulateUI@SharingUI@@EEAAJPEAUIUnknown@@@Z @ 0x1803AF040 (-_PopulateUI@SharingUI@@EEAAJPEAUIUnknown@@@Z.c)
 *     ?_AsyncPopulateListIcon@CShellItemThumbnailElement@@AEAAJPEAUIShellItem@@@Z @ 0x1804354A8 (-_AsyncPopulateListIcon@CShellItemThumbnailElement@@AEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CElementWithProxy<DirectUI::Element>::_EnsureInitializedProxy(__int64 a1)
{
  int result; // eax

  result = *(_DWORD *)(a1 + 200);
  if ( result == -2147024875 )
  {
    result = CSafeElementProxy::CreateInstance((struct DirectUI::Element *)a1, (struct CSafeElementProxy **)(a1 + 208));
    *(_DWORD *)(a1 + 200) = result;
  }
  return result;
}
