/*
 * XREFs of ??_GCPinnedPeopleList@@UAEPAXI@Z @ 0x69B37180
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CPinnedPeopleList@@UAE@XZ @ 0x69B36FF8 (--1CPinnedPeopleList@@UAE@XZ.c)
 */

CPinnedPeopleList *__thiscall CPinnedPeopleList::`scalar deleting destructor'(CPinnedPeopleList *this, char a2)
{
  CPinnedPeopleList::~CPinnedPeopleList(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
