/*
 * XREFs of ??_GCHomeGroupUserShareEnumerator@@MAEPAXI@Z @ 0x69C61A30
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CHomeGroupUserShareEnumerator@@MAE@XZ @ 0x69C6195D (--1CHomeGroupUserShareEnumerator@@MAE@XZ.c)
 */

CHomeGroupUserShareEnumerator *__thiscall CHomeGroupUserShareEnumerator::`scalar deleting destructor'(
        CHomeGroupUserShareEnumerator *this,
        char a2)
{
  CHomeGroupUserShareEnumerator::~CHomeGroupUserShareEnumerator(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
