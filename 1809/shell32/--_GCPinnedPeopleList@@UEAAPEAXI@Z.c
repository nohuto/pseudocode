/*
 * XREFs of ??_GCPinnedPeopleList@@UEAAPEAXI@Z @ 0x1802F34C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CPinnedPeopleList@@UEAA@XZ @ 0x1802F32BC (--1CPinnedPeopleList@@UEAA@XZ.c)
 */

wil::details **__fastcall CPinnedPeopleList::`scalar deleting destructor'(wil::details **this, char a2)
{
  CPinnedPeopleList::~CPinnedPeopleList(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
