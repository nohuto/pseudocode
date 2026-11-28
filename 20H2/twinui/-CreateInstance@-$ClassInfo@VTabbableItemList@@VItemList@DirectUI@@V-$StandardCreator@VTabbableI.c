/*
 * XREFs of ?CreateInstance@?$ClassInfo@VTabbableItemList@@VItemList@DirectUI@@V?$StandardCreator@VTabbableItemList@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x180371600
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DirectUI::ClassInfo<TabbableItemList,DirectUI::ItemList,DirectUI::StandardCreator<TabbableItemList>>::CreateInstance(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::Selector **a4)
{
  return DirectUI::CreateAndInit<TabbableItemList>(a2, a3, a4);
}
