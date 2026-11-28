/*
 * XREFs of ??_EIBDATA@@UAEPAXI@Z @ 0x69CD7250
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

IBDATA *__thiscall IBDATA::`vector deleting destructor'(IBDATA *this, char a2)
{
  *(_DWORD *)this = &IBDATA::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
