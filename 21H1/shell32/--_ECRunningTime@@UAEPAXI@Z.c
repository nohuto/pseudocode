/*
 * XREFs of ??_ECRunningTime@@UAEPAXI@Z @ 0x69AB2F50
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CRunningTime *__thiscall CRunningTime::`vector deleting destructor'(CRunningTime *this, char a2)
{
  *(_DWORD *)this = &CRunningTime::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
