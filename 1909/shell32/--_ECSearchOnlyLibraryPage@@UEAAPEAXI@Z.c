/*
 * XREFs of ??_ECSearchOnlyLibraryPage@@UEAAPEAXI@Z @ 0x1803FD990
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     ??1CBarrierPage@@MEAA@XZ @ 0x1803FD930 (--1CBarrierPage@@MEAA@XZ.c)
 */

CSearchOnlyLibraryPage *__fastcall CSearchOnlyLibraryPage::`vector deleting destructor'(
        CSearchOnlyLibraryPage *this,
        char a2)
{
  CBarrierPage::~CBarrierPage(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
