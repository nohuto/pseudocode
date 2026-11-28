/*
 * XREFs of ??_ECManageLibraryDialog@@UEAAPEAXI@Z @ 0x180391A20
 * Callers:
 *     ??_ECManageLibraryDialog@@WPI@EAAPEAXI@Z @ 0x1800F5E90 (--_ECManageLibraryDialog@@WPI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CManageLibraryDialog@@UEAA@XZ @ 0x1803918BC (--1CManageLibraryDialog@@UEAA@XZ.c)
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
