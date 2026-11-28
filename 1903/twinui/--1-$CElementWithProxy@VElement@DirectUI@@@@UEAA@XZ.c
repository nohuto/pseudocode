/*
 * XREFs of ??1?$CElementWithProxy@VElement@DirectUI@@@@UEAA@XZ @ 0x1803AC454
 * Callers:
 *     ??1FlowUIBase@@UEAA@XZ @ 0x1803AC4A8 (--1FlowUIBase@@UEAA@XZ.c)
 *     ??_G?$CElementWithProxy@VElement@DirectUI@@@@UEAAPEAXI@Z @ 0x1803AC870 (--_G-$CElementWithProxy@VElement@DirectUI@@@@UEAAPEAXI@Z.c)
 *     ??1CShellItemThumbnailElement@@UEAA@XZ @ 0x18042FB4C (--1CShellItemThumbnailElement@@UEAA@XZ.c)
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x1802AE0C4 (-Release@CSafeElementProxy@@QEAAKXZ.c)
 */

void __fastcall CElementWithProxy<DirectUI::Element>::~CElementWithProxy<DirectUI::Element>(
        CElementWithProxy<DirectUI::Element> *this)
{
  CSafeElementProxy *pProxy; // rcx

  this->__vftable = (CElementWithProxy<DirectUI::Element>_vtbl *)CElementWithProxy<DirectUI::Element>::`vftable';
  pProxy = this->_pProxy;
  if ( pProxy )
  {
    CSafeElementProxy::Detach(pProxy);
    CSafeElementProxy::Release(this->_pProxy);
  }
  DirectUI::Element::~Element(this);
}
