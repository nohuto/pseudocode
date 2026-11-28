/*
 * XREFs of ??_GCBackPropSheetPage@@UEAAPEAXI@Z @ 0x1804E76B0
 * Callers:
 *     ??_ECBackPropSheetPage@@WBA@EAAPEAXI@Z @ 0x1801375D0 (--_ECBackPropSheetPage@@WBA@EAAPEAXI@Z.c)
 *     ?Release@CBackPropSheetPage@@UEAAKXZ @ 0x1804E80A0 (-Release@CBackPropSheetPage@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CBackPropSheetPage@@UEAA@XZ @ 0x1804E75BC (--1CBackPropSheetPage@@UEAA@XZ.c)
 */

CBackPropSheetPage *__fastcall CBackPropSheetPage::`scalar deleting destructor'(CBackPropSheetPage *this, char a2)
{
  CBackPropSheetPage::~CBackPropSheetPage(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x15C8);
  return this;
}
