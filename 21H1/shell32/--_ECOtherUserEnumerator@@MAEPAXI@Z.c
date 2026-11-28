/*
 * XREFs of ??_ECOtherUserEnumerator@@MAEPAXI@Z @ 0x69B684C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1COtherUserEnumerator@@MAE@XZ @ 0x69B6838D (--1COtherUserEnumerator@@MAE@XZ.c)
 */

COtherUserEnumerator *__thiscall COtherUserEnumerator::`vector deleting destructor'(
        COtherUserEnumerator *this,
        char a2)
{
  COtherUserEnumerator::~COtherUserEnumerator(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
