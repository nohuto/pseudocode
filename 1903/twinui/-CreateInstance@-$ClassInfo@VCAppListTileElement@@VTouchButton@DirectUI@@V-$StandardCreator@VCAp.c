/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCAppListTileElement@@VTouchButton@DirectUI@@V?$StandardCreator@VCAppListTileElement@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1802AD2A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall DirectUI::ClassInfo<CAppListTileElement,DirectUI::TouchButton,DirectUI::StandardCreator<CAppListTileElement>>::CreateInstance(
        DirectUI::ClassInfo<CAppListTileElement,DirectUI::TouchButton,DirectUI::StandardCreator<CAppListTileElement> > *this,
        DirectUI::Element *pParent,
        unsigned int *pdwDeferCookie,
        DirectUI::TouchButton **ppElement)
{
  return DirectUI::CreateAndInit<CAppListTileElement,int>((int)this, pParent, pdwDeferCookie, ppElement);
}
