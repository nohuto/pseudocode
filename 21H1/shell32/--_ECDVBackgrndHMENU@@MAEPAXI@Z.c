/*
 * XREFs of ??_ECDVBackgrndHMENU@@MAEPAXI@Z @ 0x69C067D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CDefView@@UAGKXZ @ 0x69947B20 (-Release@CDefView@@UAGKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CDVBackgrndHMENU *__thiscall CDVBackgrndHMENU::`vector deleting destructor'(CDVBackgrndHMENU *this, char a2)
{
  CDefView *v4; // [esp-4h] [ebp-18h]
  HMENU v5; // [esp-4h] [ebp-18h]

  v4 = (CDefView *)*((_DWORD *)this + 206);
  *(_DWORD *)this = &CDVBackgrndHMENU::`vftable';
  CDefView::Release(v4);
  v5 = (HMENU)*((_DWORD *)this + 2);
  *(_DWORD *)this = &CContextMenuOnHMENU::`vftable';
  DestroyMenu(v5);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
