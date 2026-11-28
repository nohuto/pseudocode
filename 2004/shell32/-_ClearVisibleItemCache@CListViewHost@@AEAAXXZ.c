/*
 * XREFs of ?_ClearVisibleItemCache@CListViewHost@@AEAAXXZ @ 0x180081A38
 * Callers:
 *     ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x180018150 (-OnItemsDeleted@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z @ 0x180039020 (-SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z.c)
 *     ?_UpdateCachedItems@CListViewHost@@AEAAJHH@Z @ 0x180081820 (-_UpdateCachedItems@CListViewHost@@AEAAJHH@Z.c)
 *     ?OnCollectionChanged@CListViewHost@@UEAAJIW4COLLECTION_CHANGE_STATE@@@Z @ 0x180081B30 (-OnCollectionChanged@CListViewHost@@UEAAJIW4COLLECTION_CHANGE_STATE@@@Z.c)
 *     ?Destroy@CListViewHost@@UEAAJXZ @ 0x1800C8DE0 (-Destroy@CListViewHost@@UEAAJXZ.c)
 *     ?OnItemsAdded@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x18042D190 (-OnItemsAdded@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ?_OnDelayedGroupCollectionChanged@CListViewHost@@AEAAXXZ @ 0x180430F4C (-_OnDelayedGroupCollectionChanged@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     ?s_ClearViewItemEntry@CListViewHost@@CAHPEAUVIEW_ITEM_ENTRY@@PEAX@Z @ 0x180081AB0 (-s_ClearViewItemEntry@CListViewHost@@CAHPEAUVIEW_ITEM_ENTRY@@PEAX@Z.c)
 *     DSA_DestroyCallback @ 0x180099E10 (DSA_DestroyCallback.c)
 */

void __fastcall CListViewHost::_ClearVisibleItemCache(CListViewHost *this)
{
  _DWORD *v2; // rcx
  struct _DSA *v3; // rcx

  v2 = (_DWORD *)((char *)this + 1064);
  if ( v2 )
  {
    v2[4] = -1;
    CListViewHost::s_ClearViewItemEntry(v2, 0LL);
  }
  *((_DWORD *)this + 42) = 0;
  v3 = (struct _DSA *)*((_QWORD *)this + 20);
  if ( v3 )
  {
    g_pfn_DSA_DestroyCallback(v3, CListViewHost::s_ClearViewItemEntry, 0LL);
    *((_QWORD *)this + 20) = 0LL;
  }
  *((_DWORD *)this + 46) = -1;
  *((_DWORD *)this + 47) = -1;
}
