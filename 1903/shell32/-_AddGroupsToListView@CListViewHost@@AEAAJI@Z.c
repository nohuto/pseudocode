/*
 * XREFs of ?_AddGroupsToListView@CListViewHost@@AEAAJI@Z @ 0x18040CE0C
 * Callers:
 *     ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x1800163D0 (-OnItemsDeleted@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnCollectionChanged@CListViewHost@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z @ 0x18007AD70 (-OnCollectionChanged@CListViewHost@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z.c)
 *     ?OnItemsAdded@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x18040B4F0 (-OnItemsAdded@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 * Callees:
 *     ?_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z @ 0x180077A9C (-_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z.c)
 *     ?_SetRedraw@CListViewHost@@AEAAXH@Z @ 0x180079FEC (-_SetRedraw@CListViewHost@@AEAAXH@Z.c)
 *     ?IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z @ 0x18007A870 (-IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z.c)
 *     ?_StartListViewDoneEvent@CListViewHost@@AEAAXXZ @ 0x18007A8D4 (-_StartListViewDoneEvent@CListViewHost@@AEAAXXZ.c)
 *     ?_ClearGroupsFromListView@CListViewHost@@AEAAXXZ @ 0x1800BF668 (-_ClearGroupsFromListView@CListViewHost@@AEAAXXZ.c)
 *     ?_InsertGroup@CListViewHost@@AEAAJIH@Z @ 0x18040E7E8 (-_InsertGroup@CListViewHost@@AEAAJIH@Z.c)
 */

__int64 __fastcall CListViewHost::_AddGroupsToListView(struct IItemCollection **this, unsigned int a2)
{
  int v4; // edi
  unsigned int ItemCountCached; // r14d
  unsigned int v6; // esi
  int inserted; // eax

  CListViewHost::_SetRedraw((CListViewHost *)this, 0);
  CListViewHost::_ClearGroupsFromListView((CListViewHost *)this);
  CListViewHost::_StartListViewDoneEvent((CListViewHost *)this);
  v4 = 0;
  ItemCountCached = IItemCollection_GetItemCountCached(this[111]);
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
  CListViewHost::_UpdateListViewItemCount((__int64)this, a2, 3LL);
  CListViewHost::_SetRedraw((CListViewHost *)this, 1);
  return (unsigned int)v4;
}
