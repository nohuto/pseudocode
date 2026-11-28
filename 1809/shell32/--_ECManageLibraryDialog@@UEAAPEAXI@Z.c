/*
 * XREFs of ??_ECManageLibraryDialog@@UEAAPEAXI@Z @ 0x1804000A0
 * Callers:
 *     ??_ECManageLibraryDialog@@WBAA@EAAPEAXI@Z @ 0x18012C100 (--_ECManageLibraryDialog@@WBAA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CManageLibraryDialog@@UEAA@XZ @ 0x1803FFF1C (--1CManageLibraryDialog@@UEAA@XZ.c)
 */

CManageLibraryDialog *__fastcall CManageLibraryDialog::`vector deleting destructor'(
        CManageLibraryDialog *this,
        char a2)
{
  CManageLibraryDialog::~CManageLibraryDialog(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
