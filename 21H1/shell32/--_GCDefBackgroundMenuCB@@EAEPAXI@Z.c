/*
 * XREFs of ??_GCDefBackgroundMenuCB@@EAEPAXI@Z @ 0x69A75A70
 * Callers:
 *     ?Release@CDefBackgroundMenuCB@@UAGKXZ @ 0x69A76D70 (-Release@CDefBackgroundMenuCB@@UAGKXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CDefBackgroundMenuCB *__thiscall CDefBackgroundMenuCB::`scalar deleting destructor'(
        CDefBackgroundMenuCB *this,
        char a2)
{
  void *v4; // [esp-4h] [ebp-18h]

  v4 = (void *)*((_DWORD *)this + 2);
  *(_DWORD *)this = &CDefBackgroundMenuCB::`vftable';
  CoTaskMemFree(v4);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
