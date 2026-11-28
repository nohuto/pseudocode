/*
 * XREFs of ?IsStoreTile@CImmersiveOpenWithUI@@CA_NPEAVElement@DirectUI@@@Z @ 0x180251924
 * Callers:
 *     ?ClearRecentlyInstalledInList@CImmersiveOpenWithUI@@AEAAXPEAVAppItemList@@@Z @ 0x18024F848 (-ClearRecentlyInstalledInList@CImmersiveOpenWithUI@@AEAAXPEAVAppItemList@@@Z.c)
 *     ?InvokeSelected@CImmersiveOpenWithUI@@AEAAXPEAUElementData@1@@Z @ 0x180251370 (-InvokeSelected@CImmersiveOpenWithUI@@AEAAXPEAUElementData@1@@Z.c)
 *     ?SetSelectedTile@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z @ 0x180253054 (-SetSelectedTile@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?s_SortCallback@CImmersiveOpenWithUI@@CAHPEBX0@Z @ 0x180258BE0 (-s_SortCallback@CImmersiveOpenWithUI@@CAHPEBX0@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall CImmersiveOpenWithUI::IsStoreTile(struct DirectUI::Element *a1)
{
  unsigned __int16 v2; // ax
  char v3; // bl

  v2 = StrToID(L"StoreTile");
  v3 = 0;
  if ( a1 && v2 )
    return DirectUI::Element::GetID(a1) == v2;
  return v3;
}
