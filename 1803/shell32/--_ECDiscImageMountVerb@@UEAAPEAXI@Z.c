/*
 * XREFs of ??_ECDiscImageMountVerb@@UEAAPEAXI@Z @ 0x1801E5C40
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CExecuteCommandBase@@MEAA@XZ @ 0x1800CB224 (--1CExecuteCommandBase@@MEAA@XZ.c)
 */

CDiscImageMountVerb *__fastcall CDiscImageMountVerb::`vector deleting destructor'(CDiscImageMountVerb *this, char a2)
{
  CExecuteCommandBase::~CExecuteCommandBase(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
