/*
 * XREFs of ?OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z @ 0x180508258
 * Callers:
 *     ?OrderList_LoadFromStream@@YAJPEAUIStream@@PEAPEAU_DPA@@PEAUIShellFolder@@@Z @ 0x180508294 (-OrderList_LoadFromStream@@YAJPEAUIStream@@PEAPEAU_DPA@@PEAUIShellFolder@@@Z.c)
 *     ?_OrderListFromIStream@CISFBand@@IEAAJPEAUtagVARIANT@@@Z @ 0x180509D10 (-_OrderListFromIStream@CISFBand@@IEAAJPEAUtagVARIANT@@@Z.c)
 *     ?_LoadOrderStream@CQuickLinks@@EEAAJXZ @ 0x18050ECB0 (-_LoadOrderStream@CQuickLinks@@EEAAJXZ.c)
 *     ??1CSFToolbar@@MEAA@XZ @ 0x180512D6C (--1CSFToolbar@@MEAA@XZ.c)
 *     ?EmptyToolbar@CSFToolbar@@UEAAXXZ @ 0x180513110 (-EmptyToolbar@CSFToolbar@@UEAAXXZ.c)
 *     ?OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z @ 0x1805137A0 (-OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z.c)
 *     ?_EnumDone@CSFToolbar@@MEAAXPEAU_DPA@@0@Z @ 0x1805153C0 (-_EnumDone@CSFToolbar@@MEAAXPEAU_DPA@@0@Z.c)
 *     ?_FillDPA@CSFToolbar@@MEAAXK@Z @ 0x1805157E0 (-_FillDPA@CSFToolbar@@MEAAXK@Z.c)
 *     ?_FillToolbar@CSFToolbar@@MEAAXXZ @ 0x180515A10 (-_FillToolbar@CSFToolbar@@MEAAXXZ.c)
 *     ?_RememberOrder@CSFToolbar@@IEAAXXZ @ 0x180517A7C (-_RememberOrder@CSFToolbar@@IEAAXXZ.c)
 *     ?_LoadOrderStream@CMenuSFToolbar@@MEAAJXZ @ 0x180523E00 (-_LoadOrderStream@CMenuSFToolbar@@MEAAJXZ.c)
 *     ?_OnDefaultContextCommand@CMenuSFToolbar@@MEAAXH@Z @ 0x180524450 (-_OnDefaultContextCommand@CMenuSFToolbar@@MEAAXH@Z.c)
 *     ?v_OnEmptyToolbar@CMenuSFToolbar@@UEAAXXZ @ 0x180526A50 (-v_OnEmptyToolbar@CMenuSFToolbar@@UEAAXXZ.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x18008E9E0 (DPA_DestroyCallback.c)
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
