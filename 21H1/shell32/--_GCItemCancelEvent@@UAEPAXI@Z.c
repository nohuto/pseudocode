/*
 * XREFs of ??_GCItemCancelEvent@@UAEPAXI@Z @ 0x69C0C070
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CItemDispatchEvent@@UAE@XZ @ 0x69C0BD3C (--1CItemDispatchEvent@@UAE@XZ.c)
 */

CItemCancelEvent *__thiscall CItemCancelEvent::`scalar deleting destructor'(CItemCancelEvent *this, char a2)
{
  CItemDispatchEvent::~CItemDispatchEvent(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
