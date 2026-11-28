/*
 * XREFs of ??1?$CElementWithProxy@VElement@DirectUI@@@@UEAA@XZ @ 0x1803284F4
 * Callers:
 *     ??1FlowUIBase@@UEAA@XZ @ 0x180328534 (--1FlowUIBase@@UEAA@XZ.c)
 *     ??_G?$CElementWithProxy@VElement@DirectUI@@@@UEAAPEAXI@Z @ 0x180328710 (--_G-$CElementWithProxy@VElement@DirectUI@@@@UEAAPEAXI@Z.c)
 *     ??1CShellItemThumbnailElement@@UEAA@XZ @ 0x1803C90A8 (--1CShellItemThumbnailElement@@UEAA@XZ.c)
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x180221D04 (-Release@CSafeElementProxy@@QEAAKXZ.c)
 */

void __fastcall CElementWithProxy<DirectUI::Element>::~CElementWithProxy<DirectUI::Element>(CSafeElementProxy **a1)
{
  CSafeElementProxy *v2; // rcx

  *a1 = (CSafeElementProxy *)&CElementWithProxy<DirectUI::Element>::`vftable';
  v2 = a1[25];
  if ( v2 )
  {
    CSafeElementProxy::Detach(v2);
    CSafeElementProxy::Release(a1[25]);
  }
  DirectUI::Element::~Element((DirectUI::Element *)a1);
}
