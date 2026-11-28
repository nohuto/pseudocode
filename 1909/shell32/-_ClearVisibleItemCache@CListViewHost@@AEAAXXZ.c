/*
 * XREFs of ?_ClearVisibleItemCache@CListViewHost@@AEAAXXZ @ 0x18006235C
 * Callers:
 *     ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x18000A6B0 (-OnItemsDeleted@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnCollectionChanged@CListViewHost@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z @ 0x1800606A0 (-OnCollectionChanged@CListViewHost@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z.c)
 *     ?_UpdateCachedItems@CListViewHost@@AEAAJHH@Z @ 0x180062140 (-_UpdateCachedItems@CListViewHost@@AEAAJHH@Z.c)
 *     ?Destroy@CListViewHost@@UEAAJXZ @ 0x180073230 (-Destroy@CListViewHost@@UEAAJXZ.c)
 *     ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z @ 0x1800770A0 (-SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z.c)
 *     ?OnItemsAdded@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x18040AE50 (-OnItemsAdded@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 *     ?_OnDelayedGroupCollectionChanged@CListViewHost@@AEAAXXZ @ 0x18040EA4C (-_OnDelayedGroupCollectionChanged@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     DSA_DestroyCallback @ 0x180036E30 (DSA_DestroyCallback.c)
 *     ?s_ClearViewItemEntry@CListViewHost@@CAHPEAUVIEW_ITEM_ENTRY@@PEAX@Z @ 0x1800623D0 (-s_ClearViewItemEntry@CListViewHost@@CAHPEAUVIEW_ITEM_ENTRY@@PEAX@Z.c)
 */

void __fastcall CListViewHost::_ClearVisibleItemCache(CListViewHost *this)
{
  _DWORD *v2; // rcx
  struct _DSA *v3; // rcx

  v2 = (_DWORD *)((char *)this + 1048);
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
