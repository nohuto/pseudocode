/*
 * XREFs of ?s_ClearViewItemEntry@CListViewHost@@CAHPEAUVIEW_ITEM_ENTRY@@PEAX@Z @ 0x180081AB0
 * Callers:
 *     ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x180018150 (-OnItemsDeleted@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ?_PruneVirtualizedItems@CListViewHost@@AEAAXXZ @ 0x1800182B8 (-_PruneVirtualizedItems@CListViewHost@@AEAAXXZ.c)
 *     ?_UpdateCachedItems@CListViewHost@@AEAAJHH@Z @ 0x180081820 (-_UpdateCachedItems@CListViewHost@@AEAAJHH@Z.c)
 *     ?_ClearVisibleItemCache@CListViewHost@@AEAAXXZ @ 0x180081A38 (-_ClearVisibleItemCache@CListViewHost@@AEAAXXZ.c)
 *     ?OnItemsAdded@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x18042D190 (-OnItemsAdded@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::s_ClearViewItemEntry(unsigned int *p, void *pData)
{
  __int64 v3; // rcx

  if ( p )
  {
    v3 = *(_QWORD *)p;
    if ( v3 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 104LL))(v3, p[2]);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)p + 16LL))(*(_QWORD *)p);
    }
    *(_OWORD *)p = 0LL;
  }
  return 1LL;
}
