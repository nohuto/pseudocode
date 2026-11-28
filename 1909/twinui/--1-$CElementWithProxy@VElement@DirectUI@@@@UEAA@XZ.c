/*
 * XREFs of ??1?$CElementWithProxy@VElement@DirectUI@@@@UEAA@XZ @ 0x1803AB434
 * Callers:
 *     ??1FlowUIBase@@UEAA@XZ @ 0x1803AB488 (--1FlowUIBase@@UEAA@XZ.c)
 *     ??_G?$CElementWithProxy@VElement@DirectUI@@@@UEAAPEAXI@Z @ 0x1803AB850 (--_G-$CElementWithProxy@VElement@DirectUI@@@@UEAAPEAXI@Z.c)
 *     ??1CShellItemThumbnailElement@@UEAA@XZ @ 0x180434E5C (--1CShellItemThumbnailElement@@UEAA@XZ.c)
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x1802ACF1C (-Release@CSafeElementProxy@@QEAAKXZ.c)
 */

void __fastcall CElementWithProxy<DirectUI::Element>::~CElementWithProxy<DirectUI::Element>(CSafeElementProxy **a1)
{
  CSafeElementProxy *v2; // rcx

  *a1 = (CSafeElementProxy *)&CElementWithProxy<DirectUI::Element>::`vftable';
  v2 = a1[26];
  if ( v2 )
  {
    CSafeElementProxy::Detach(v2);
    CSafeElementProxy::Release(a1[26]);
  }
  DirectUI::Element::~Element((DirectUI::Element *)a1);
}
