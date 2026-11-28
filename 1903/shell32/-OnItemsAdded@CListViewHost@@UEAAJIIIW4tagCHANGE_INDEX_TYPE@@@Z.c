/*
 * XREFs of ?OnItemsAdded@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x18040B4F0
 * Callers:
 *     ?OnItemMoved@CListViewHost@@UEAAJPEAUIItem@@0@Z @ 0x18040B2E0 (-OnItemMoved@CListViewHost@@UEAAJPEAUIItem@@0@Z.c)
 * Callees:
 *     ?_PruneVirtualizedItems@CListViewHost@@AEAAXXZ @ 0x180016548 (-_PruneVirtualizedItems@CListViewHost@@AEAAXXZ.c)
 *     ?_ClearVisibleItemCache@CListViewHost@@AEAAXXZ @ 0x18007725C (-_ClearVisibleItemCache@CListViewHost@@AEAAXXZ.c)
 *     ?s_ClearViewItemEntry@CListViewHost@@CAHPEAUVIEW_ITEM_ENTRY@@PEAX@Z @ 0x1800772D0 (-s_ClearViewItemEntry@CListViewHost@@CAHPEAUVIEW_ITEM_ENTRY@@PEAX@Z.c)
 *     ?_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z @ 0x180077A9C (-_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z.c)
 *     ?_SyncSelectionIndices@CListViewHost@@AEAAXXZ @ 0x180077BD0 (-_SyncSelectionIndices@CListViewHost@@AEAAXXZ.c)
 *     ?_IsCollectionGrouped@CListViewHost@@AEAAHXZ @ 0x180078D00 (-_IsCollectionGrouped@CListViewHost@@AEAAHXZ.c)
 *     ?_SetRedraw@CListViewHost@@AEAAXH@Z @ 0x180079FEC (-_SetRedraw@CListViewHost@@AEAAXH@Z.c)
 *     ?SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z @ 0x18007A784 (-SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z.c)
 *     ??1BatchPositionChangesHelper@@QEAA@XZ @ 0x18007A800 (--1BatchPositionChangesHelper@@QEAA@XZ.c)
 *     ?IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z @ 0x18007A870 (-IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z.c)
 *     ?_DisableGroupView@CListViewHost@@AEAAXXZ @ 0x18007AE14 (-_DisableGroupView@CListViewHost@@AEAAXXZ.c)
 *     DSA_GetItemPtr @ 0x180089DA0 (DSA_GetItemPtr.c)
 *     ?_ClearGroupsFromListView@CListViewHost@@AEAAXXZ @ 0x1800BF668 (-_ClearGroupsFromListView@CListViewHost@@AEAAXXZ.c)
 *     ?_AddGroupsToListView@CListViewHost@@AEAAJI@Z @ 0x18040CE0C (-_AddGroupsToListView@CListViewHost@@AEAAJI@Z.c)
 *     ?_EnableGroupView@CListViewHost@@AEAAXXZ @ 0x18040DA08 (-_EnableGroupView@CListViewHost@@AEAAXXZ.c)
 *     ?_InsertGroup@CListViewHost@@AEAAJIH@Z @ 0x18040E7E8 (-_InsertGroup@CListViewHost@@AEAAJIH@Z.c)
 *     IListView_GetGroupCount @ 0x1804F6580 (IListView_GetGroupCount.c)
 */

__int64 __fastcall CListViewHost::OnItemsAdded(__int64 a1, unsigned int a2, int a3, int a4, int a5)
{
  int v5; // ebx
  CListViewHost *v6; // rdi
  unsigned int v7; // r15d
  int *v11; // rax
  int v12; // r14d
  int inserted; // eax
  unsigned int v14; // ebp
  int *v15; // rax
  int v16; // ecx
  int v17; // ecx
  int v18; // r12d
  int i; // r14d
  int v20; // eax
  _QWORD *ItemPtr; // rax
  _QWORD *v22; // r13
  __int16 v24; // [rsp+20h] [rbp-48h] BYREF
  __int64 v25; // [rsp+28h] [rbp-40h]

  v5 = 0;
  v6 = (CListViewHost *)(a1 - 88);
  v24 = 0;
  v25 = 0LL;
  v7 = a2;
  BatchPositionChangesHelper::SetListViewHost(
    (BatchPositionChangesHelper *)&v24,
    (struct IListViewHost *)((a1 + 48) & ((unsigned __int128)-(__int128)(unsigned __int64)(a1 - 88) >> 64)),
    0);
  if ( (unsigned int)CListViewHost::_IsCollectionGrouped(v6) && a5 == 2 )
  {
    CListViewHost::_EnableGroupView(v6);
    CListViewHost::_ClearVisibleItemCache(v6);
    v11 = *(int **)(a1 + 88);
    if ( v11 )
      v12 = *v11;
    else
      v12 = 0;
    if ( v12 == (unsigned int)IListView_GetGroupCount(*(_QWORD *)(a1 + 776))
      && a3 <= v12
      && (unsigned int)IItemCollection_GetItemCountCached(*(struct IItemCollection **)(a1 + 800)) == v12 + a4 )
    {
      CListViewHost::_SetRedraw(v6, 0);
      inserted = 0;
      v14 = a3 + a4;
      do
      {
        if ( a3 >= v14 )
          break;
        inserted = CListViewHost::_InsertGroup(v6, v7, a3++);
      }
      while ( inserted >= 0 );
      if ( inserted < 0 )
        CListViewHost::_ClearGroupsFromListView(v6);
      CListViewHost::_UpdateListViewItemCount((__int64)v6, v7, 3LL);
      CListViewHost::_SetRedraw(v6, 1);
    }
    else
    {
      CListViewHost::_AddGroupsToListView(v6, v7);
    }
  }
  else
  {
    CListViewHost::_DisableGroupView(v6);
    v15 = *(int **)(a1 + 72);
    if ( v15 )
      v16 = *v15;
    else
      v16 = 0;
    if ( v16 )
    {
      if ( v15 )
        v17 = *v15;
      else
        v17 = 0;
      v18 = v17 + *(_DWORD *)(a1 + 80) - 1;
      if ( a3 <= v18 )
      {
        v5 = 1;
        for ( i = v17 + *(_DWORD *)(a1 + 80) - 1; ; --i )
        {
          v20 = *(_DWORD *)(a1 + 80);
          if ( a3 > v20 )
            v20 = a3;
          if ( i < v20 )
            break;
          ItemPtr = g_pfn_DSA_GetItemPtr(*(HDSA *)(a1 + 72), i - *(_DWORD *)(a1 + 80));
          v22 = ItemPtr;
          if ( i + a4 >= v18 )
          {
            CListViewHost::s_ClearViewItemEntry(ItemPtr, 0LL);
          }
          else
          {
            *(_OWORD *)g_pfn_DSA_GetItemPtr(*(HDSA *)(a1 + 72), i + a4 - *(_DWORD *)(a1 + 80)) = *(_OWORD *)ItemPtr;
            *v22 = 0LL;
            v22[1] = 0LL;
          }
        }
        v7 = a2;
      }
      CListViewHost::_PruneVirtualizedItems(v6);
    }
    CListViewHost::_UpdateListViewItemCount((__int64)v6, v7, (unsigned int)(v5 + 2));
  }
  CListViewHost::_SyncSelectionIndices(v6);
  BatchPositionChangesHelper::~BatchPositionChangesHelper((BatchPositionChangesHelper *)&v24);
  return 0LL;
}
