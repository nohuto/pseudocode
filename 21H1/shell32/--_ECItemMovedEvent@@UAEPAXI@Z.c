/*
 * XREFs of ??_ECItemMovedEvent@@UAEPAXI@Z @ 0x69C0C0D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CItemMovedEvent@@UAE@XZ @ 0x69C0BD9F (--1CItemMovedEvent@@UAE@XZ.c)
 */

CItemMovedEvent *__thiscall CItemMovedEvent::`vector deleting destructor'(CItemMovedEvent *this, char a2)
{
  CItemMovedEvent::~CItemMovedEvent(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
