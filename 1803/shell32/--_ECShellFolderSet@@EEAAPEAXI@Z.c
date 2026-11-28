/*
 * XREFs of ??_ECShellFolderSet@@EEAAPEAXI@Z @ 0x18014C1D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CShellFolderSet@@EEAA@XZ @ 0x1800496D4 (--1CShellFolderSet@@EEAA@XZ.c)
 */

CShellFolderSet *__fastcall CShellFolderSet::`vector deleting destructor'(CShellFolderSet *this, char a2)
{
  CShellFolderSet::~CShellFolderSet(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
