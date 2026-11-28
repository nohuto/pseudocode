/*
 * XREFs of ?OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z @ 0x180506488
 * Callers:
 *     ?OrderList_LoadFromStream@@YAJPEAUIStream@@PEAPEAU_DPA@@PEAUIShellFolder@@@Z @ 0x1805064C4 (-OrderList_LoadFromStream@@YAJPEAUIStream@@PEAPEAU_DPA@@PEAUIShellFolder@@@Z.c)
 *     ?_OrderListFromIStream@CISFBand@@IEAAJPEAUtagVARIANT@@@Z @ 0x180507F40 (-_OrderListFromIStream@CISFBand@@IEAAJPEAUtagVARIANT@@@Z.c)
 *     ?_LoadOrderStream@CQuickLinks@@EEAAJXZ @ 0x18050CEF0 (-_LoadOrderStream@CQuickLinks@@EEAAJXZ.c)
 *     ??1CSFToolbar@@MEAA@XZ @ 0x180510F8C (--1CSFToolbar@@MEAA@XZ.c)
 *     ?EmptyToolbar@CSFToolbar@@UEAAXXZ @ 0x1805112E0 (-EmptyToolbar@CSFToolbar@@UEAAXXZ.c)
 *     ?OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z @ 0x180511970 (-OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z.c)
 *     ?_EnumDone@CSFToolbar@@MEAAXPEAU_DPA@@0@Z @ 0x180513590 (-_EnumDone@CSFToolbar@@MEAAXPEAU_DPA@@0@Z.c)
 *     ?_FillDPA@CSFToolbar@@MEAAXK@Z @ 0x1805139B0 (-_FillDPA@CSFToolbar@@MEAAXK@Z.c)
 *     ?_FillToolbar@CSFToolbar@@MEAAXXZ @ 0x180513BE0 (-_FillToolbar@CSFToolbar@@MEAAXXZ.c)
 *     ?_RememberOrder@CSFToolbar@@IEAAXXZ @ 0x180515C4C (-_RememberOrder@CSFToolbar@@IEAAXXZ.c)
 *     ?_LoadOrderStream@CMenuSFToolbar@@MEAAJXZ @ 0x180521FA0 (-_LoadOrderStream@CMenuSFToolbar@@MEAAJXZ.c)
 *     ?_OnDefaultContextCommand@CMenuSFToolbar@@MEAAXH@Z @ 0x1805225F0 (-_OnDefaultContextCommand@CMenuSFToolbar@@MEAAXH@Z.c)
 *     ?v_OnEmptyToolbar@CMenuSFToolbar@@UEAAXXZ @ 0x180524BF0 (-v_OnEmptyToolbar@CMenuSFToolbar@@UEAAXXZ.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x1800ADA90 (DPA_DestroyCallback.c)
 */

void __fastcall OrderList_Destroy(struct _DPA **a1)
{
  struct _DPA *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    g_pfn_DPA_DestroyCallback(v2, (PFNDAENUMCALLBACK)OrderItem_FreeItem, (void *)1);
    *a1 = 0LL;
  }
}
