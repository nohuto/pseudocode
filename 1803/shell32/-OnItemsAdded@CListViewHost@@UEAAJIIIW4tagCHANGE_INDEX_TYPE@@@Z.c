/*
 * XREFs of ?OnItemsAdded@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x1800100B0
 * Callers:
 *     ?OnItemMoved@CListViewHost@@UEAAJPEAUIItem@@0@Z @ 0x18039E690 (-OnItemMoved@CListViewHost@@UEAAJPEAUIItem@@0@Z.c)
 * Callees:
 *     ?_PruneVirtualizedItems@CListViewHost@@AEAAXXZ @ 0x18000FEC0 (-_PruneVirtualizedItems@CListViewHost@@AEAAXXZ.c)
 *     ?s_ClearViewItemEntry@CListViewHost@@CAHPEAUVIEW_ITEM_ENTRY@@PEAX@Z @ 0x180069330 (-s_ClearViewItemEntry@CListViewHost@@CAHPEAUVIEW_ITEM_ENTRY@@PEAX@Z.c)
 *     ?_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z @ 0x18007F454 (-_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z.c)
 *     ?_SyncSelectionIndices@CListViewHost@@AEAAXXZ @ 0x18007F654 (-_SyncSelectionIndices@CListViewHost@@AEAAXXZ.c)
 *     ?_DisableGroupView@CListViewHost@@AEAAXXZ @ 0x18007F6B8 (-_DisableGroupView@CListViewHost@@AEAAXXZ.c)
 *     ?_IsCollectionGrouped@CListViewHost@@AEAAHXZ @ 0x18007F738 (-_IsCollectionGrouped@CListViewHost@@AEAAHXZ.c)
 *     ?_ClearVisibleItemCache@CListViewHost@@AEAAXXZ @ 0x18007FEB4 (-_ClearVisibleItemCache@CListViewHost@@AEAAXXZ.c)
 *     ?_SetRedraw@CListViewHost@@AEAAXH@Z @ 0x180080070 (-_SetRedraw@CListViewHost@@AEAAXH@Z.c)
 *     ??1BatchPositionChangesHelper@@QEAA@XZ @ 0x180081EE0 (--1BatchPositionChangesHelper@@QEAA@XZ.c)
 *     ?SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z @ 0x180081F24 (-SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z.c)
 *     ?IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z @ 0x180082BA0 (-IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z.c)
 *     DSA_GetItemPtr @ 0x18008E1F0 (DSA_GetItemPtr.c)
 *     ?_AddGroupsToListView@CListViewHost@@AEAAJI@Z @ 0x1803A1C4C (-_AddGroupsToListView@CListViewHost@@AEAAJI@Z.c)
 *     ?_ClearGroupsFromListView@CListViewHost@@AEAAXXZ @ 0x1803A1FF4 (-_ClearGroupsFromListView@CListViewHost@@AEAAXXZ.c)
 *     ?_EnableGroupView@CListViewHost@@AEAAXXZ @ 0x1803A2988 (-_EnableGroupView@CListViewHost@@AEAAXXZ.c)
 *     ?_InsertGroup@CListViewHost@@AEAAJIH@Z @ 0x1803A3CE4 (-_InsertGroup@CListViewHost@@AEAAJIH@Z.c)
 *     IListView_GetGroupCount @ 0x180480294 (IListView_GetGroupCount.c)
 */

__int64 __fastcall CListViewHost::OnItemsAdded(__int64 a1, unsigned int a2, int a3, int a4, int a5)
{
  int v5; // ebx
  CListViewHost *v6; // rdi
  unsigned int v7; // r15d
  int *v11; // rax
  int v12; // ecx
  int v13; // ecx
  int v14; // r12d
  int *v16; // rax
  int v17; // r14d
  int inserted; // eax
  unsigned int v19; // ebp
  int i; // r14d
  int v21; // eax
  _OWORD *ItemPtr; // rax
  _QWORD *v23; // r13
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
    v16 = *(int **)(a1 + 88);
    if ( v16 )
      v17 = *v16;
    else
      v17 = 0;
    if ( v17 == (unsigned int)IListView_GetGroupCount(*(_QWORD *)(a1 + 776))
      && a3 <= v17
      && IItemCollection_GetItemCountCached(*(struct IItemCollection **)(a1 + 800)) == v17 + a4 )
    {
      CListViewHost::_SetRedraw(v6, 0);
      inserted = 0;
      v19 = a3 + a4;
      do
      {
        if ( a3 >= v19 )
          break;
        inserted = CListViewHost::_InsertGroup(v6, v7, a3++);
      }
      while ( inserted >= 0 );
      if ( inserted < 0 )
        CListViewHost::_ClearGroupsFromListView(v6);
      CListViewHost::_UpdateListViewItemCount(v6, v7, 3LL);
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
    v11 = *(int **)(a1 + 72);
    if ( v11 )
      v12 = *v11;
    else
      v12 = 0;
    if ( v12 )
    {
      if ( v11 )
        v13 = *v11;
      else
        v13 = 0;
      v14 = v13 + *(_DWORD *)(a1 + 80) - 1;
      if ( a3 <= v14 )
      {
        v5 = 1;
        for ( i = v13 + *(_DWORD *)(a1 + 80) - 1; ; --i )
        {
          v21 = *(_DWORD *)(a1 + 80);
          if ( a3 > v21 )
            v21 = a3;
          if ( i < v21 )
            break;
          ItemPtr = g_pfn_DSA_GetItemPtr(*(HDSA *)(a1 + 72), i - *(_DWORD *)(a1 + 80));
          v23 = ItemPtr;
          if ( i + a4 >= v14 )
          {
            CListViewHost::s_ClearViewItemEntry(ItemPtr, 0LL);
          }
          else
          {
            *(_OWORD *)g_pfn_DSA_GetItemPtr(*(HDSA *)(a1 + 72), i + a4 - *(_DWORD *)(a1 + 80)) = *ItemPtr;
            *v23 = 0LL;
            v23[1] = 0LL;
          }
        }
        v7 = a2;
      }
      CListViewHost::_PruneVirtualizedItems(v6);
    }
    CListViewHost::_UpdateListViewItemCount(v6, v7, (unsigned int)(v5 + 2));
  }
  CListViewHost::_SyncSelectionIndices(v6);
  BatchPositionChangesHelper::~BatchPositionChangesHelper((BatchPositionChangesHelper *)&v24);
  return 0LL;
}
