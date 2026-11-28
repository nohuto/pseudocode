/*
 * XREFs of ??_ECReferenceCounted@@MAEPAXI@Z @ 0x69B55930
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CReferenceCounted *__thiscall CReferenceCounted::`vector deleting destructor'(CReferenceCounted *this, char a2)
{
  *(_DWORD *)this = &CReferenceCounted::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
