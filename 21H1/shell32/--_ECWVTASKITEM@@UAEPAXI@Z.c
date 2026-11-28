/*
 * XREFs of ??_ECWVTASKITEM@@UAEPAXI@Z @ 0x69A8DA80
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CWVTASKITEM *__thiscall CWVTASKITEM::`vector deleting destructor'(CWVTASKITEM *this, char a2)
{
  *(_DWORD *)this = &CWVTASKITEM::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
