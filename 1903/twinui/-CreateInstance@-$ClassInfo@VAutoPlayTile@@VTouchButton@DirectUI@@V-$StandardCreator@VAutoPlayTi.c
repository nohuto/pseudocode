/*
 * XREFs of ?CreateInstance@?$ClassInfo@VAutoPlayTile@@VTouchButton@DirectUI@@V?$StandardCreator@VAutoPlayTile@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x18016EAA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall DirectUI::ClassInfo<AutoPlayTile,DirectUI::TouchButton,DirectUI::StandardCreator<AutoPlayTile>>::CreateInstance(
        DirectUI::ClassInfo<AutoPlayTile,DirectUI::TouchButton,DirectUI::StandardCreator<AutoPlayTile> > *this,
        DirectUI::Element *pParent,
        unsigned int *pdwDeferCookie,
        DirectUI::Element **ppElement)
{
  return DirectUI::TouchButton::Create(pParent, pdwDeferCookie, ppElement);
}
