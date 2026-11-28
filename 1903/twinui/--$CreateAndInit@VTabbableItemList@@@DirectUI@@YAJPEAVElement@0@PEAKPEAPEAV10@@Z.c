/*
 * XREFs of ??$CreateAndInit@VTabbableItemList@@@DirectUI@@YAJPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x1803A2E74
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VTabbableItemList@@VItemList@DirectUI@@V?$StandardCreator@VTabbableItemList@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1803A4890 (-CreateInstance@-$ClassInfo@VTabbableItemList@@VItemList@DirectUI@@V-$StandardCreator@VTabbableI.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18013B184 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

__int64 __fastcall DirectUI::CreateAndInit<TabbableItemList>(
        DirectUI::Element *pParent,
        unsigned int *pdwDeferCookie,
        DirectUI::Selector **ppElement)
{
  DirectUI::ItemList *v6; // rax
  DirectUI::Selector *v7; // rbx
  int v8; // edi

  *ppElement = 0LL;
  v6 = (DirectUI::ItemList *)DirectUI::HAllocAndZero(0xC8uLL);
  v7 = v6;
  if ( v6 )
  {
    DirectUI::ItemList::ItemList(v6);
    v7->__vftable = (DirectUI::Selector_vtbl *)TabbableItemList::`vftable';
    v8 = DirectUI::Selector::Initialize(v7, pParent, pdwDeferCookie);
    if ( v8 < 0 )
      DirectUI::Element::Destroy(v7, 0);
    else
      *ppElement = v7;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
