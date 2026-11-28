/*
 * XREFs of ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x180018150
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
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?_AddGroupsToListView@CListViewHost@@AEAAJI@Z @ 0x18042EAA0 (-_AddGroupsToListView@CListViewHost@@AEAAJI@Z.c)
 *     ?_EnableGroupView@CListViewHost@@AEAAXXZ @ 0x18042F70C (-_EnableGroupView@CListViewHost@@AEAAXXZ.c)
 *     ?_RemoveGroup@CListViewHost@@AEAAJH@Z @ 0x1804319C0 (-_RemoveGroup@CListViewHost@@AEAAJH@Z.c)
 *     IListView_GetGroupCount @ 0x18051ED88 (IListView_GetGroupCount.c)
 *     IListView_GetItemState @ 0x18051EDC4 (IListView_GetItemState.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CListViewHost::OnItemsDeleted(__int64 a1, unsigned int a2, unsigned int a3, int a4, int a5)
{
  unsigned int v7; // r13d
  CListViewHost *v9; // rdi
  int v10; // ebx
  unsigned int i; // esi
  int *v12; // rax
  int v13; // ecx
  int v14; // ecx
  signed int v15; // esi
  signed int v16; // r12d
  signed int v17; // r13d
  _OWORD *ItemPtr; // r14
  int *v20; // rax
  int v21; // esi
  unsigned int *v22; // rax
  unsigned int v23; // eax
  int v24; // eax
  unsigned int v25; // esi
  _BYTE v26[72]; // [rsp+30h] [rbp-48h] BYREF

  v7 = a2;
  v9 = (CListViewHost *)(a1 - 88);
  BatchPositionChangesHelper::BatchPositionChangesHelper(
    (BatchPositionChangesHelper *)v26,
    (struct IListViewHost *)((a1 + 48) & ((unsigned __int128)-(__int128)(unsigned __int64)(a1 - 88) >> 64)),
    0);
  v10 = 0;
  if ( (unsigned int)CListViewHost::_IsCollectionGrouped(v9) && a5 == 2 )
  {
    CListViewHost::_EnableGroupView(v9);
    CListViewHost::_ClearVisibleItemCache(v9);
    v20 = *(int **)(a1 + 88);
    if ( v20 )
      v21 = *v20;
    else
      v21 = 0;
    if ( v21 == (unsigned int)IListView_GetGroupCount(*(_QWORD *)(a1 + 792))
      && ((v22 = *(unsigned int **)(a1 + 88)) == 0LL ? (v23 = 0) : (v23 = *v22),
          a3 < v23 && IItemCollection_GetItemCountCached(*(struct IItemCollection **)(a1 + 816)) == v21 - a4) )
    {
      CListViewHost::_SetRedraw(v9, 0);
      v24 = 0;
      v25 = a3 + a4 - 1;
      do
      {
        if ( v25 < a3 )
          break;
        v24 = CListViewHost::_RemoveGroup(v9, v25--);
      }
      while ( v24 >= 0 );
      if ( v24 < 0 )
        CListViewHost::_ClearGroupsFromListView(v9);
      CListViewHost::_UpdateListViewItemCount(v9, v7, 3LL);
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
    for ( i = a3; (int)i < a4; ++i )
    {
      if ( (unsigned int)IListView_GetItemState(*(_QWORD *)(a1 + 792), i) )
        (*(void (__fastcall **)(_QWORD, _QWORD, __int64, __int64, _DWORD))(**(_QWORD **)(a1 + 792) + 160LL))(
          *(_QWORD *)(a1 + 792),
          i,
          0xFFFFFFFFLL,
          2LL,
          0);
    }
    v12 = *(int **)(a1 + 72);
    if ( v12 )
      v13 = *v12;
    else
      v13 = 0;
    if ( v13 )
    {
      if ( v12 )
        v14 = *v12;
      else
        v14 = 0;
      v15 = *(_DWORD *)(a1 + 80);
      v16 = v14 + v15 - 1;
      if ( (int)a3 <= v16 )
      {
        v10 = 1;
        if ( (int)a3 > v15 )
          v15 = a3;
        if ( v15 <= v16 )
        {
          v17 = a3 + a4;
          do
          {
            ItemPtr = g_pfn_DSA_GetItemPtr(*(HDSA *)(a1 + 72), v15 - *(_DWORD *)(a1 + 80));
            if ( v15 >= v17 && v15 - a4 >= *(_DWORD *)(a1 + 80) )
            {
              *(_OWORD *)g_pfn_DSA_GetItemPtr(*(HDSA *)(a1 + 72), v15 - *(_DWORD *)(a1 + 80) - a4) = *ItemPtr;
              *ItemPtr = 0LL;
            }
            CListViewHost::s_ClearViewItemEntry(ItemPtr, 0LL);
            ++v15;
          }
          while ( v15 <= v16 );
          v7 = a2;
        }
      }
      CListViewHost::_PruneVirtualizedItems(v9);
    }
    CListViewHost::_UpdateListViewItemCount(v9, v7, (unsigned int)(v10 + 2));
  }
  CListViewHost::_SyncSelectionIndices(v9);
  BatchPositionChangesHelper::~BatchPositionChangesHelper((BatchPositionChangesHelper *)v26);
  return 0LL;
}
