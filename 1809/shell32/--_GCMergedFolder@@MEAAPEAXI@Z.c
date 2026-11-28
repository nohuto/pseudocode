/*
 * XREFs of ??_GCMergedFolder@@MEAAPEAXI@Z @ 0x180320E60
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CMergedFolder@@MEAA@XZ @ 0x180320CC4 (--1CMergedFolder@@MEAA@XZ.c)
 */

CMergedFolder *__fastcall CMergedFolder::`scalar deleting destructor'(CMergedFolder *this, char a2)
{
  CMergedFolder::~CMergedFolder(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
