/*
 * XREFs of ??_ECNewItemSubCommand@@UAEPAXI@Z @ 0x69C76150
 * Callers:
 *     ?Release@CNewItemSubCommand@@UAGKXZ @ 0x69C782E0 (-Release@CNewItemSubCommand@@UAGKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CNewItemSubCommand *__thiscall CNewItemSubCommand::`vector deleting destructor'(CNewItemSubCommand *this, char a2)
{
  void *v3; // eax

  v3 = (void *)*((_DWORD *)this + 150);
  *((_DWORD *)this + 150) = 0;
  if ( v3 )
    DeleteObject(v3);
  *(_DWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((ElementWrapper **)this + 1);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
