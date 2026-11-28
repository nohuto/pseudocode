/*
 * XREFs of ?Register@TabbableItemList@@SAJXZ @ 0x1803D3890
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VTabbableItemList@@VItemList@DirectUI@@V?$StandardCreator@VTabbableItemList@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x1803D36DC (-Register@-$ClassInfo@VTabbableItemList@@VItemList@DirectUI@@V-$StandardCreator@VTabbableItemLis.c)
 */

__int64 __fastcall TabbableItemList::Register(
        _RTL_CRITICAL_SECTION *a1,
        DirectUI::IClassInfo *a2,
        const DirectUI::PropertyInfo **a3,
        unsigned int a4)
{
  return DirectUI::ClassInfo<TabbableItemList,DirectUI::ItemList,DirectUI::StandardCreator<TabbableItemList>>::Register(
           a1,
           a2,
           a3,
           a4);
}
