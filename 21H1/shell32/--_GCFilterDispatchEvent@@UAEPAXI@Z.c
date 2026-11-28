/*
 * XREFs of ??_GCFilterDispatchEvent@@UAEPAXI@Z @ 0x69C0BFE0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CFilterDispatchEvent@@UAE@XZ @ 0x69C0BCDF (--1CFilterDispatchEvent@@UAE@XZ.c)
 */

CFilterDispatchEvent *__thiscall CFilterDispatchEvent::`scalar deleting destructor'(
        CFilterDispatchEvent *this,
        char a2)
{
  CFilterDispatchEvent::~CFilterDispatchEvent(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
