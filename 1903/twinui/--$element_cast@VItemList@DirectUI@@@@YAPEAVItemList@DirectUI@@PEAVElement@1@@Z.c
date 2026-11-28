/*
 * XREFs of ??$element_cast@VItemList@DirectUI@@@@YAPEAVItemList@DirectUI@@PEAVElement@1@@Z @ 0x1802ABA00
 * Callers:
 *     ?_PopulateElementWithExtensionTiles@CAppListTileFactory@@AEAAJPEAUIObjectArray@@W4TILE_STYLE@@PEAVElement@DirectUI@@@Z @ 0x1802ACA3C (-_PopulateElementWithExtensionTiles@CAppListTileFactory@@AEAAJPEAUIObjectArray@@W4TILE_STYLE@@PE.c)
 *     ?Show@CSharableItemSelectorFlyout@@UEAAJAEBUtagPOINT@@@Z @ 0x1803B1B30 (-Show@CSharableItemSelectorFlyout@@UEAAJAEBUtagPOINT@@@Z.c)
 * Callees:
 *     ??$IsSubclassOf@VItemList@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z @ 0x1802AB87C (--$IsSubclassOf@VItemList@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z.c)
 */

DirectUI::ItemList *__fastcall element_cast<DirectUI::ItemList>(DirectUI::Element *pe)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( pe && IsSubclassOf<DirectUI::ItemList>(pe) )
    return (DirectUI::ItemList *)pe;
  return (DirectUI::ItemList *)v1;
}
