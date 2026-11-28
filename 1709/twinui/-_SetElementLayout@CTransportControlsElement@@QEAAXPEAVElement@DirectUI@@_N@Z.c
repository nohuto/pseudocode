/*
 * XREFs of ?_SetElementLayout@CTransportControlsElement@@QEAAXPEAVElement@DirectUI@@_N@Z @ 0x1804685C0
 * Callers:
 *     ?SetVisible@CTransportControlsElement@@QEAAX_N@Z @ 0x180468060 (-SetVisible@CTransportControlsElement@@QEAAX_N@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1801BB4F4 (-Release@CValuePtr@@QEAAXXZ.c)
 */

void __fastcall CTransportControlsElement::_SetElementLayout(
        CTransportControlsElement *this,
        DirectUI::Element *pElement,
        bool fVisible)
{
  CValuePtr spExtentValue; // [rsp+30h] [rbp+8h] BYREF

  if ( this->_fVisible )
  {
    this->_pShowingElement = pElement;
  }
  else
  {
    spExtentValue._pv = 0LL;
    this->_fWidthBefore = DirectUI::Element::GetExtent(pElement, &spExtentValue._pv)->cx;
    CValuePtr::Release(&spExtentValue);
  }
  DirectUI::Element::SetLayoutPos(pElement, fVisible ? 2 : -3);
}
