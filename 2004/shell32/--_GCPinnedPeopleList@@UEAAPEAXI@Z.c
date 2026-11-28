/*
 * XREFs of ??_GCPinnedPeopleList@@UEAAPEAXI@Z @ 0x18032AF90
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CPinnedPeopleList@@UEAA@XZ @ 0x18032AD0C (--1CPinnedPeopleList@@UEAA@XZ.c)
 */

CPinnedPeopleList *__fastcall CPinnedPeopleList::`scalar deleting destructor'(CPinnedPeopleList *this, char a2)
{
  CPinnedPeopleList::~CPinnedPeopleList(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x50);
  return this;
}
