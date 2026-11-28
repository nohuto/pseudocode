/*
 * XREFs of ??_ECSearchOnlyLibraryPage@@UEAAPEAXI@Z @ 0x180422160
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CBarrierPage@@MEAA@XZ @ 0x180422104 (--1CBarrierPage@@MEAA@XZ.c)
 */

CSearchOnlyLibraryPage *__fastcall CSearchOnlyLibraryPage::`vector deleting destructor'(
        CSearchOnlyLibraryPage *this,
        char a2)
{
  CBarrierPage::~CBarrierPage(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x110);
  return this;
}
