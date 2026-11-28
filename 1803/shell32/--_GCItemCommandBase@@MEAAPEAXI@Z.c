/*
 * XREFs of ??_GCItemCommandBase@@MEAAPEAXI@Z @ 0x180403DA0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CItemCommandBase@@MEAA@XZ @ 0x1804037E4 (--1CItemCommandBase@@MEAA@XZ.c)
 */

CItemCommandBase *__fastcall CItemCommandBase::`scalar deleting destructor'(CItemCommandBase *this, volatile int *a2)
{
  char v2; // bl

  v2 = (char)a2;
  CItemCommandBase::~CItemCommandBase(this, a2);
  if ( (v2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
