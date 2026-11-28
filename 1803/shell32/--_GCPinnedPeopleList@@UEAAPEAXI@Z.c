/*
 * XREFs of ??_GCPinnedPeopleList@@UEAAPEAXI@Z @ 0x180297E90
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CPinnedPeopleList@@UEAA@XZ @ 0x180297CC4 (--1CPinnedPeopleList@@UEAA@XZ.c)
 */

CPinnedPeopleList *__fastcall CPinnedPeopleList::`scalar deleting destructor'(CPinnedPeopleList *this, char a2)
{
  CPinnedPeopleList::~CPinnedPeopleList(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
