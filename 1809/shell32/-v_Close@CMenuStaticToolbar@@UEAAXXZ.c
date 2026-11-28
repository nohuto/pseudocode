/*
 * XREFs of ?v_Close@CMenuStaticToolbar@@UEAAXXZ @ 0x180525D70
 * Callers:
 *     <none>
 * Callees:
 *     RemoveWindowSubclass @ 0x180097E78 (RemoveWindowSubclass.c)
 *     ?_UnregisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@I@Z @ 0x1804F152C (-_UnregisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@I@Z.c)
 *     ?v_Close@CMenuToolbarBase@@UEAAXXZ @ 0x18051DD70 (-v_Close@CMenuToolbarBase@@UEAAXXZ.c)
 */

void __fastcall CMenuStaticToolbar::v_Close(HWND *this, HWND a2, const struct _ITEMIDLIST_ABSOLUTE *a3)
{
  HWND v4; // rcx

  if ( this[2] )
  {
    CNotifySubclassWndProc::_UnregisterWindow((CNotifySubclassWndProc *)(this + 34), a2, a3);
    RemoveWindowSubclass(this[2], (SUBCLASSPROC)CNotifySubclassWndProc::s_SubclassWndProc, 0x43484EuLL);
  }
  CMenuToolbarBase::v_Close(this);
  v4 = this[39];
  if ( v4 )
  {
    DestroyWindow(v4);
    this[39] = 0LL;
  }
}
