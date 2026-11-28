/*
 * XREFs of ??_ECManageLibraryLocationBase@@MEAAPEAXI@Z @ 0x180391A50
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CManageLibraryLocationBase@@MEAA@XZ @ 0x180391964 (--1CManageLibraryLocationBase@@MEAA@XZ.c)
 */

CManageLibraryLocationBase *__fastcall CManageLibraryLocationBase::`vector deleting destructor'(
        CManageLibraryLocationBase *this,
        char a2)
{
  CManageLibraryLocationBase::~CManageLibraryLocationBase(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
