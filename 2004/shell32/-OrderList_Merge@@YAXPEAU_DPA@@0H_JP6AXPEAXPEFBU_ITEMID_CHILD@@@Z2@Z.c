/*
 * XREFs of ?OrderList_Merge@@YAXPEAU_DPA@@0H_JP6AXPEAXPEFBU_ITEMID_CHILD@@@Z2@Z @ 0x18053DD2C
 * Callers:
 *     ?_FilterAndMergeDPA@CSFToolbar@@IEAAXPEAU_DPA@@0@Z @ 0x18053F764 (-_FilterAndMergeDPA@CSFToolbar@@IEAAXPEAU_DPA@@0@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180034100 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     DPA_Sort @ 0x180099600 (DPA_Sort.c)
 *     DPA_EnumCallback @ 0x1800AEF70 (DPA_EnumCallback.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?s_NewItem@CSFToolbar@@KAXPEAXPEFBU_ITEMID_CHILD@@@Z @ 0x180541C58 (-s_NewItem@CSFToolbar@@KAXPEAXPEFBU_ITEMID_CHILD@@@Z.c)
 *     DPA_Merge @ 0x180559850 (DPA_Merge.c)
 */

void __fastcall OrderList_Merge(
        struct _DPA *a1,
        HDPA hdpaSrc,
        int a3,
        LPARAM a4,
        void (*a5)(void *, const struct _ITEMID_CHILD *),
        void *a6)
{
  int v6; // esi
  void *v7; // rbp
  __int64 *v11; // r15
  __int64 v12; // rsi
  __int64 i; // rbx
  __int64 v14; // rdx

  v6 = 0;
  v7 = (void *)a3;
  if ( *(_DWORD *)a4 == 2 )
  {
    *(_DWORD *)a4 = 0;
    v6 = 1;
  }
  g_pfn_DPA_Sort(a1, (PFNDACOMPARE)OrderItem_Compare, a4);
  v11 = (__int64 *)(a4 + 16);
  (***(void (__fastcall ****)(_QWORD, GUID *, __int64))(a4 + 8))(
    *(_QWORD *)(a4 + 8),
    &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
    a4 + 16);
  if ( hdpaSrc )
  {
    DPA_Merge(a1, hdpaSrc, 3u, (PFNDACOMPARE)OrderItem_Compare, (PFNDPAMERGE)OrderItem_Merge, a4);
    if ( (_DWORD)v7 != -1 )
      DPA_EnumCallback(a1, (PFNDAENUMCALLBACK)OrderItem_UpdatePos, v7);
    if ( *(_DWORD *)a4 != 1 && !v6 )
    {
      *(_DWORD *)a4 = 1;
      g_pfn_DPA_Sort(a1, (PFNDACOMPARE)OrderItem_Compare, a4);
    }
    v12 = 0LL;
  }
  else
  {
    v12 = 1LL;
  }
  for ( i = *(_DWORD *)a1 - 1; i >= 0; --i )
  {
    v14 = *(_QWORD *)(*((_QWORD *)a1 + 1) + 8 * i);
    if ( (_DWORD)v7 == *(_DWORD *)(v14 + 8) || *(_DWORD *)(v14 + 8) == -1 || v12 )
      CSFToolbar::s_NewItem(a6, *(const struct _ITEMID_CHILD **)v14);
  }
  SafeRelease<IUpdatableItemSet>(v11);
  OrderList_Reorder(a1);
}
