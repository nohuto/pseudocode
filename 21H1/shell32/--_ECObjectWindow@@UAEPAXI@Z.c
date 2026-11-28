/*
 * XREFs of ??_ECObjectWindow@@UAEPAXI@Z @ 0x69B3F670
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CObjectWindow *__thiscall CObjectWindow::`vector deleting destructor'(CObjectWindow *this, char a2)
{
  *(_DWORD *)this = &CObjectWindow::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
