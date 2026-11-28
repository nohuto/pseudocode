/*
 * XREFs of ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x18000FF40
 * Callers:
 *     ?OnItemsDeleted@CCollectionSink@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x18000FD50 (-OnItemsDeleted@CCollectionSink@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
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
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_AddGroupsToListView@CListViewHost@@AEAAJI@Z @ 0x1803A1C4C (-_AddGroupsToListView@CListViewHost@@AEAAJI@Z.c)
 *     ?_ClearGroupsFromListView@CListViewHost@@AEAAXXZ @ 0x1803A1FF4 (-_ClearGroupsFromListView@CListViewHost@@AEAAXXZ.c)
 *     ?_EnableGroupView@CListViewHost@@AEAAXXZ @ 0x1803A2988 (-_EnableGroupView@CListViewHost@@AEAAXXZ.c)
 *     ?_RemoveGroup@CListViewHost@@AEAAJH@Z @ 0x1803A59E8 (-_RemoveGroup@CListViewHost@@AEAAJH@Z.c)
 *     IListView_GetGroupCount @ 0x180480294 (IListView_GetGroupCount.c)
 *     IListView_GetItemState @ 0x1804802C8 (IListView_GetItemState.c)
 */

__int64 __fastcall CListViewHost::OnItemsDeleted(__int64 a1, unsigned int a2, unsigned int a3, int a4, int a5)
{
  int v5; // ebx
  CListViewHost *v6; // rdi
  unsigned int v7; // r13d
  unsigned int i; // esi
  int *v12; // rax
  int v13; // ecx
  int v14; // ecx
  signed int v15; // esi
  signed int v16; // r12d
  signed int v17; // r13d
  _QWORD *ItemPtr; // r14
  int *v20; // rax
  int v21; // esi
  unsigned int *v22; // rax
  unsigned int v23; // eax
  int v24; // eax
  unsigned int v25; // esi
  __int16 v26; // [rsp+30h] [rbp-38h] BYREF
  __int64 v27; // [rsp+38h] [rbp-30h]

  v5 = 0;
  v6 = (CListViewHost *)(a1 - 88);
  v26 = 0;
  v27 = 0LL;
  v7 = a2;
  BatchPositionChangesHelper::SetListViewHost(
    (BatchPositionChangesHelper *)&v26,
    (struct IListViewHost *)((a1 + 48) & ((unsigned __int128)-(__int128)(unsigned __int64)(a1 - 88) >> 64)),
    0);
  if ( (unsigned int)CListViewHost::_IsCollectionGrouped(v6) && a5 == 2 )
  {
    CListViewHost::_EnableGroupView(v6);
    CListViewHost::_ClearVisibleItemCache(v6);
    v20 = *(int **)(a1 + 88);
    if ( v20 )
      v21 = *v20;
    else
      v21 = 0;
    if ( v21 == (unsigned int)IListView_GetGroupCount(*(_QWORD *)(a1 + 776))
      && ((v22 = *(unsigned int **)(a1 + 88)) == 0LL ? (v23 = 0) : (v23 = *v22),
          a3 < v23 && IItemCollection_GetItemCountCached(*(struct IItemCollection **)(a1 + 800)) == v21 - a4) )
    {
      CListViewHost::_SetRedraw(v6, 0);
      v24 = 0;
      v25 = a3 + a4 - 1;
      do
      {
        if ( v25 < a3 )
          break;
        v24 = CListViewHost::_RemoveGroup(v6, v25--);
      }
      while ( v24 >= 0 );
      if ( v24 < 0 )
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
    for ( i = a3; (int)i < a4; ++i )
    {
      if ( (unsigned int)IListView_GetItemState(*(_QWORD *)(a1 + 776), i) )
        (*(void (__fastcall **)(_QWORD, _QWORD, __int64, __int64, _DWORD))(**(_QWORD **)(a1 + 776) + 160LL))(
          *(_QWORD *)(a1 + 776),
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
        v5 = 1;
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
              *(_OWORD *)g_pfn_DSA_GetItemPtr(*(HDSA *)(a1 + 72), v15 - *(_DWORD *)(a1 + 80) - a4) = *(_OWORD *)ItemPtr;
              *ItemPtr = 0LL;
              ItemPtr[1] = 0LL;
            }
            CListViewHost::s_ClearViewItemEntry(ItemPtr, 0LL);
            ++v15;
          }
          while ( v15 <= v16 );
          v7 = a2;
        }
      }
      CListViewHost::_PruneVirtualizedItems(v6);
    }
    CListViewHost::_UpdateListViewItemCount(v6, v7, (unsigned int)(v5 + 2));
  }
  CListViewHost::_SyncSelectionIndices(v6);
  BatchPositionChangesHelper::~BatchPositionChangesHelper((BatchPositionChangesHelper *)&v26);
  return 0LL;
}
