/*
 * XREFs of ??_ECMNEnumQueueItem@@EAEPAXI@Z @ 0x69CE8990
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CMNEnumQueueItem@@EAE@XZ @ 0x69CE889E (--1CMNEnumQueueItem@@EAE@XZ.c)
 */

CMNEnumQueueItem *__thiscall CMNEnumQueueItem::`vector deleting destructor'(CMNEnumQueueItem *this, char a2)
{
  CMNEnumQueueItem::~CMNEnumQueueItem(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
