/*
 * XREFs of ?v_Close@CMenuSFToolbar@@UEAAXXZ @ 0x1805255C0
 * Callers:
 *     <none>
 * Callees:
 *     ?EmptyToolbar@CMenuToolbarBase@@QEAAXXZ @ 0x180045CCC (-EmptyToolbar@CMenuToolbarBase@@QEAAXXZ.c)
 *     ?_UnregisterToolbar@CSFToolbar@@IEAAXXZ @ 0x1805176E4 (-_UnregisterToolbar@CSFToolbar@@IEAAXXZ.c)
 */

void __fastcall CMenuSFToolbar::v_Close(HWND *this)
{
  __int64 v2; // rdx
  const struct _ITEMIDLIST_ABSOLUTE *v3; // r8
  HWND v4; // rcx

  CMenuToolbarBase::EmptyToolbar((CMenuToolbarBase *)this);
  CSFToolbar::_UnregisterToolbar((CSFToolbar *)(this - 47), v2, v3);
  v4 = *(this - 18);
  if ( !v4 )
  {
    v4 = 0LL;
    if ( this[2] )
      v4 = this[2];
  }
  *(this - 18) = 0LL;
  this[2] = 0LL;
  *(this - 17) = 0LL;
  if ( v4 )
    DestroyWindow(v4);
}
