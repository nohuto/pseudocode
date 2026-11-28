/*
 * XREFs of ??_ECFilePropSheetPage@@MEAAPEAXI@Z @ 0x180017070
 * Callers:
 *     <none>
 * Callees:
 *     ??1CFilePropSheetPage@@MEAA@XZ @ 0x1800170AC (--1CFilePropSheetPage@@MEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

CFilePropSheetPage *__fastcall CFilePropSheetPage::`vector deleting destructor'(CFilePropSheetPage *this, char a2)
{
  CFilePropSheetPage::~CFilePropSheetPage(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x5B0uLL);
  return this;
}
