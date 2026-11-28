/*
 * XREFs of ?OnListenedPropertyChanged@CTransportControlsElement@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x1804083E0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x18016F370 (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 *     ?_LoadButtonGlyph@CTransportControlsElement@@AEAAJPEAVTouchButton@DirectUI@@W4_TcButtonState@@@Z @ 0x180408DBC (-_LoadButtonGlyph@CTransportControlsElement@@AEAAJPEAVTouchButton@DirectUI@@W4_TcButtonState@@@Z.c)
 */

void __fastcall CTransportControlsElement::OnListenedPropertyChanged(
        CTransportControlsElement *this,
        DirectUI::TouchButton *peFrom,
        const DirectUI::PropertyInfo *ppi,
        int iIndex)
{
  if ( DirectUI::PropNotify::IsEqual(ppi, iIndex, DirectUI::TouchButton::PressedProp)
    || DirectUI::PropNotify::IsEqual(ppi, iIndex, DirectUI::Element::MouseWithinProp) )
  {
    CTransportControlsElement::_LoadButtonGlyph(this, peFrom, TCS_MAX);
  }
}
