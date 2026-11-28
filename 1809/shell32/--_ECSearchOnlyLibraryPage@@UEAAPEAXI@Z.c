/*
 * XREFs of ??_ECSearchOnlyLibraryPage@@UEAAPEAXI@Z @ 0x1803FE360
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CBarrierPage@@MEAA@XZ @ 0x1803FE2FC (--1CBarrierPage@@MEAA@XZ.c)
 */

CSearchOnlyLibraryPage *__fastcall CSearchOnlyLibraryPage::`vector deleting destructor'(
        CSearchOnlyLibraryPage *this,
        char a2)
{
  CBarrierPage::~CBarrierPage(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
