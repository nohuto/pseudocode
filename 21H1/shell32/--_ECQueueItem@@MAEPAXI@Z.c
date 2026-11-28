/*
 * XREFs of ??_ECQueueItem@@MAEPAXI@Z @ 0x69C1C0C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CQueueItem *__thiscall CQueueItem::`vector deleting destructor'(CQueueItem *this, char a2)
{
  *(_DWORD *)this = &CQueueItem::`vftable'{for `IQueueItem2'};
  *((_DWORD *)this + 1) = &CMNEnumQueueItem::`vftable'{for `IQueryContinue'};
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
