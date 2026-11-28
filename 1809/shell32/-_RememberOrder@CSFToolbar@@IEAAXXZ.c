/*
 * XREFs of ?_RememberOrder@CSFToolbar@@IEAAXXZ @ 0x180515C4C
 * Callers:
 *     ?OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z @ 0x180511970 (-OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z.c)
 *     ?SetShellFolder@CSFToolbar@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1805125D0 (-SetShellFolder@CSFToolbar@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_Dropped@CSFToolbar@@MEAAXHH@Z @ 0x180513520 (-_Dropped@CSFToolbar@@MEAAXHH@Z.c)
 *     ?_EnumDone@CSFToolbar@@MEAAXPEAU_DPA@@0@Z @ 0x180513590 (-_EnumDone@CSFToolbar@@MEAAXPEAU_DPA@@0@Z.c)
 *     ?_OnFSNotify@CSFToolbar@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z @ 0x180514B50 (-_OnFSNotify@CSFToolbar@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z.c)
 *     ?_OnFSNotifyRename@CSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@0@Z @ 0x1805151D0 (-_OnFSNotifyRename@CSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@0@Z.c)
 *     ?_Refresh@CSFToolbar@@IEAAXXZ @ 0x180515A6C (-_Refresh@CSFToolbar@@IEAAXXZ.c)
 *     ?_OnFSNotifyAdd@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@KH@Z @ 0x1805227D0 (-_OnFSNotifyAdd@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@KH@Z.c)
 * Callees:
 *     ?OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z @ 0x180506488 (-OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z.c)
 *     ?OrderList_Clone@@YAPEAU_DPA@@PEAU1@@Z @ 0x180512224 (-OrderList_Clone@@YAPEAU_DPA@@PEAU1@@Z.c)
 *     ?_SortDPA@CSFToolbar@@IEAAXPEAU_DPA@@@Z @ 0x180515D38 (-_SortDPA@CSFToolbar@@IEAAXPEAU_DPA@@@Z.c)
 */

void __fastcall CSFToolbar::_RememberOrder(struct _DPA **this)
{
  struct _DPA **v1; // rdi
  struct _DPA *v3; // rcx
  struct _DPA *v4; // rax

  v1 = this + 34;
  OrderList_Destroy(this + 34);
  v3 = this[35];
  if ( v3 )
  {
    v4 = OrderList_Clone(v3);
    *v1 = v4;
    CSFToolbar::_SortDPA((CSFToolbar *)this, v4);
  }
}
