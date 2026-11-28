/*
 * XREFs of ??_ECFilePropSheetPage@@MEAAPEAXI@Z @ 0x180019920
 * Callers:
 *     <none>
 * Callees:
 *     ??1CFilePropSheetPage@@MEAA@XZ @ 0x18001995C (--1CFilePropSheetPage@@MEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CFilePropSheetPage *__fastcall CFilePropSheetPage::`vector deleting destructor'(CFilePropSheetPage *this, char a2)
{
  CFilePropSheetPage::~CFilePropSheetPage(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x5B0);
  return this;
}
