/*
 * XREFs of ?_OnDefaultContextCommand@CMenuSFToolbar@@MEAAXH@Z @ 0x180524450
 * Callers:
 *     <none>
 * Callees:
 *     ?EmptyToolbar@CMenuToolbarBase@@QEAAXXZ @ 0x18009F1BC (-EmptyToolbar@CMenuToolbarBase@@QEAAXXZ.c)
 *     ?OrderList_Reorder@@YAXPEAU_DPA@@@Z @ 0x18046353C (-OrderList_Reorder@@YAXPEAU_DPA@@@Z.c)
 *     ?OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z @ 0x180508258 (-OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z.c)
 *     ?_SortDPA@CSFToolbar@@IEAAXPEAU_DPA@@@Z @ 0x180517B68 (-_SortDPA@CSFToolbar@@IEAAXPEAU_DPA@@@Z.c)
 *     ?CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z @ 0x180520A00 (-CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z.c)
 *     ?_FillToolbar@CMenuSFToolbar@@MEAAXXZ @ 0x180523300 (-_FillToolbar@CMenuSFToolbar@@MEAAXXZ.c)
 *     ?_LoadOrderStream@CMenuSFToolbar@@MEAAJXZ @ 0x180523E00 (-_LoadOrderStream@CMenuSFToolbar@@MEAAJXZ.c)
 *     ?_SaveOrderStream@CMenuSFToolbar@@MEAAJXZ @ 0x1805254E0 (-_SaveOrderStream@CMenuSFToolbar@@MEAAJXZ.c)
 *     ?_SetDirty@CMenuSFToolbar@@MEAAXH@Z @ 0x180525680 (-_SetDirty@CMenuSFToolbar@@MEAAXH@Z.c)
 */

void __fastcall CMenuSFToolbar::_OnDefaultContextCommand(CMenuSFToolbar *this, int a2)
{
  struct _DPA *v2; // rbx

  if ( a2 == 1 )
  {
    v2 = (struct _DPA *)*((_QWORD *)this + 35);
    OrderList_Destroy((struct _DPA **)this + 34);
    CSFToolbar::_SortDPA(this, v2);
    OrderList_Reorder(v2);
    *((_DWORD *)this + 92) |= 0x100000u;
    CMenuSFToolbar::_SaveOrderStream(this);
    CMenuToolbarBase::EmptyToolbar((CMenuSFToolbar *)((char *)this + 376));
    CMenuSFToolbar::_SetDirty(this, 1);
    CMenuSFToolbar::_LoadOrderStream((struct _DPA **)this);
    if ( (*((_BYTE *)this + 368) & 2) != 0 )
      CMenuSFToolbar::_FillToolbar(this);
    CMenuSFToolbar::CallCB(this, 0LL, 0x37u, 0LL, 0LL);
  }
}
