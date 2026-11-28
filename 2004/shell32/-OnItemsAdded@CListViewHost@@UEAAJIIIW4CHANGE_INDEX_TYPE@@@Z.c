/*
 * XREFs of ?OnItemsAdded@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x18042D190
 * Callers:
 *     ?OnItemMoved@CListViewHost@@UEAAJPEAUIItem@@0@Z @ 0x18042CF70 (-OnItemMoved@CListViewHost@@UEAAJPEAUIItem@@0@Z.c)
 * Callees:
 *     ?_PruneVirtualizedItems@CListViewHost@@AEAAXXZ @ 0x1800182B8 (-_PruneVirtualizedItems@CListViewHost@@AEAAXXZ.c)
 *     ?_IsCollectionGrouped@CListViewHost@@AEAAHXZ @ 0x18007D790 (-_IsCollectionGrouped@CListViewHost@@AEAAHXZ.c)
 *     ??1BatchPositionChangesHelper@@QEAA@XZ @ 0x1800801E0 (--1BatchPositionChangesHelper@@QEAA@XZ.c)
 *     ??0BatchPositionChangesHelper@@QEAA@PEAUIListViewHost@@_N@Z @ 0x180080218 (--0BatchPositionChangesHelper@@QEAA@PEAUIListViewHost@@_N@Z.c)
 *     ?_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z @ 0x1800804B4 (-_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z.c)
 *     ?IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z @ 0x1800806C8 (-IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z.c)
 *     ?_SyncSelectionIndices@CListViewHost@@AEAAXXZ @ 0x1800809D8 (-_SyncSelectionIndices@CListViewHost@@AEAAXXZ.c)
 *     ?_SetRedraw@CListViewHost@@AEAAXH@Z @ 0x180080CA8 (-_SetRedraw@CListViewHost@@AEAAXH@Z.c)
 *     ?_ClearVisibleItemCache@CListViewHost@@AEAAXXZ @ 0x180081A38 (-_ClearVisibleItemCache@CListViewHost@@AEAAXXZ.c)
 *     ?s_ClearViewItemEntry@CListViewHost@@CAHPEAUVIEW_ITEM_ENTRY@@PEAX@Z @ 0x180081AB0 (-s_ClearViewItemEntry@CListViewHost@@CAHPEAUVIEW_ITEM_ENTRY@@PEAX@Z.c)
 *     ?_DisableGroupView@CListViewHost@@AEAAXXZ @ 0x180081BCC (-_DisableGroupView@CListViewHost@@AEAAXXZ.c)
 *     DSA_GetItemPtr @ 0x180092630 (DSA_GetItemPtr.c)
 *     ?_ClearGroupsFromListView@CListViewHost@@AEAAXXZ @ 0x1800BBD40 (-_ClearGroupsFromListView@CListViewHost@@AEAAXXZ.c)
 *     ?_AddGroupsToListView@CListViewHost@@AEAAJI@Z @ 0x18042EAA0 (-_AddGroupsToListView@CListViewHost@@AEAAJI@Z.c)
 *     ?_EnableGroupView@CListViewHost@@AEAAXXZ @ 0x18042F70C (-_EnableGroupView@CListViewHost@@AEAAXXZ.c)
 *     ?_InsertGroup@CListViewHost@@AEAAJIH@Z @ 0x1804305C8 (-_InsertGroup@CListViewHost@@AEAAJIH@Z.c)
 *     IListView_GetGroupCount @ 0x18051ED88 (IListView_GetGroupCount.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CListViewHost::OnItemsAdded(__int64 a1, unsigned int a2, int a3, int a4, int a5)
{
  unsigned int v7; // r15d
  CListViewHost *v9; // rbx
  char v10; // di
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
  unsigned int *ItemPtr; // rax
  unsigned int *v22; // r13
  _BYTE v24[72]; // [rsp+20h] [rbp-48h] BYREF

  v7 = a2;
  v9 = (CListViewHost *)(a1 - 88);
  BatchPositionChangesHelper::BatchPositionChangesHelper(
    (BatchPositionChangesHelper *)v24,
    (struct IListViewHost *)((a1 + 48) & ((unsigned __int128)-(__int128)(unsigned __int64)(a1 - 88) >> 64)),
    0);
  v10 = 0;
  if ( (unsigned int)CListViewHost::_IsCollectionGrouped(v9) && a5 == 2 )
  {
    CListViewHost::_EnableGroupView(v9);
    CListViewHost::_ClearVisibleItemCache(v9);
    v11 = *(int **)(a1 + 88);
    if ( v11 )
      v12 = *v11;
    else
      v12 = 0;
    if ( v12 == (unsigned int)IListView_GetGroupCount(*(_QWORD *)(a1 + 792))
      && a3 <= v12
      && (unsigned int)IItemCollection_GetItemCountCached(*(struct IItemCollection **)(a1 + 816)) == v12 + a4 )
    {
      CListViewHost::_SetRedraw(v9, 0);
      inserted = 0;
      v14 = a3 + a4;
      do
      {
        if ( a3 >= v14 )
          break;
        inserted = CListViewHost::_InsertGroup(v9, v7, a3++);
      }
      while ( inserted >= 0 );
      if ( inserted < 0 )
        CListViewHost::_ClearGroupsFromListView(v9);
      CListViewHost::_UpdateListViewItemCount((__int64)v9, v7, 3);
      CListViewHost::_SetRedraw(v9, 1);
    }
    else
    {
      CListViewHost::_AddGroupsToListView(v9, v7);
    }
  }
  else
  {
    CListViewHost::_DisableGroupView(v9);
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
        v10 = 1;
        for ( i = v17 + *(_DWORD *)(a1 + 80) - 1; ; --i )
        {
          v20 = *(_DWORD *)(a1 + 80);
          if ( a3 > v20 )
            v20 = a3;
          if ( i < v20 )
            break;
          ItemPtr = (unsigned int *)g_pfn_DSA_GetItemPtr(*(HDSA *)(a1 + 72), i - *(_DWORD *)(a1 + 80));
          v22 = ItemPtr;
          if ( i + a4 >= v18 )
          {
            CListViewHost::s_ClearViewItemEntry(ItemPtr, 0LL);
          }
          else
          {
            *(_OWORD *)g_pfn_DSA_GetItemPtr(*(HDSA *)(a1 + 72), i + a4 - *(_DWORD *)(a1 + 80)) = *(_OWORD *)ItemPtr;
            *(_OWORD *)v22 = 0LL;
          }
        }
        v7 = a2;
      }
      CListViewHost::_PruneVirtualizedItems(v9);
    }
    CListViewHost::_UpdateListViewItemCount((__int64)v9, v7, v10 + 2);
  }
  CListViewHost::_SyncSelectionIndices(v9);
  BatchPositionChangesHelper::~BatchPositionChangesHelper((BatchPositionChangesHelper *)v24);
  return 0LL;
}
