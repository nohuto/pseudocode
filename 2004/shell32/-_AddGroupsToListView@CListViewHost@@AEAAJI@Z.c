/*
 * XREFs of ?_AddGroupsToListView@CListViewHost@@AEAAJI@Z @ 0x18042EAA0
 * Callers:
 *     ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x180018150 (-OnItemsDeleted@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnCollectionChanged@CListViewHost@@UEAAJIW4COLLECTION_CHANGE_STATE@@@Z @ 0x180081B30 (-OnCollectionChanged@CListViewHost@@UEAAJIW4COLLECTION_CHANGE_STATE@@@Z.c)
 *     ?OnItemsAdded@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x18042D190 (-OnItemsAdded@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 * Callees:
 *     ?_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z @ 0x1800804B4 (-_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z.c)
 *     ?IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z @ 0x1800806C8 (-IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z.c)
 *     ?_StartListViewDoneEvent@CListViewHost@@AEAAXXZ @ 0x180080730 (-_StartListViewDoneEvent@CListViewHost@@AEAAXXZ.c)
 *     ?_SetRedraw@CListViewHost@@AEAAXH@Z @ 0x180080CA8 (-_SetRedraw@CListViewHost@@AEAAXH@Z.c)
 *     ?_ClearGroupsFromListView@CListViewHost@@AEAAXXZ @ 0x1800BBD40 (-_ClearGroupsFromListView@CListViewHost@@AEAAXXZ.c)
 *     ?_InsertGroup@CListViewHost@@AEAAJIH@Z @ 0x1804305C8 (-_InsertGroup@CListViewHost@@AEAAJIH@Z.c)
 */

__int64 __fastcall CListViewHost::_AddGroupsToListView(struct IItemCollection **this, unsigned int a2)
{
  int v4; // edi
  unsigned int ItemCountCached; // r14d
  unsigned int v6; // esi
  int inserted; // eax

  CListViewHost::_SetRedraw((CListViewHost *)this, 0);
  CListViewHost::_ClearGroupsFromListView((CListViewHost *)this);
  CListViewHost::_StartListViewDoneEvent((HWND *)this);
  v4 = 0;
  ItemCountCached = IItemCollection_GetItemCountCached(this[113]);
  v6 = 0;
  do
  {
    if ( v6 >= ItemCountCached )
      break;
    inserted = CListViewHost::_InsertGroup((CListViewHost *)this, a2, v6++);
    v4 = inserted;
  }
  while ( inserted >= 0 );
  if ( v4 < 0 )
    CListViewHost::_ClearGroupsFromListView((CListViewHost *)this);
  CListViewHost::_UpdateListViewItemCount((__int64)this, a2, 3);
  CListViewHost::_SetRedraw((CListViewHost *)this, 1);
  return (unsigned int)v4;
}
