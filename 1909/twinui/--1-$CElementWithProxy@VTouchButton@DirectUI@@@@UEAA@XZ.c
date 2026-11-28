/*
 * XREFs of ??1?$CElementWithProxy@VTouchButton@DirectUI@@@@UEAA@XZ @ 0x1802ABD94
 * Callers:
 *     ??1CAppListTileElement@@EEAA@XZ @ 0x1802ABDE8 (--1CAppListTileElement@@EEAA@XZ.c)
 *     ??_E?$CElementWithProxy@VTouchButton@DirectUI@@@@UEAAPEAXI@Z @ 0x1802ABED0 (--_E-$CElementWithProxy@VTouchButton@DirectUI@@@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x1802ACF1C (-Release@CSafeElementProxy@@QEAAKXZ.c)
 */

void __fastcall CElementWithProxy<DirectUI::TouchButton>::~CElementWithProxy<DirectUI::TouchButton>(
        CSafeElementProxy **a1)
{
  CSafeElementProxy *v2; // rcx

  *a1 = (CSafeElementProxy *)&CElementWithProxy<DirectUI::TouchButton>::`vftable';
  v2 = a1[47];
  if ( v2 )
  {
    CSafeElementProxy::Detach(v2);
    CSafeElementProxy::Release(a1[47]);
  }
  DirectUI::TouchButton::~TouchButton((DirectUI::TouchButton *)a1);
}
