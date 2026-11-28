/*
 * XREFs of ?OnCollectionChanged@CListViewHost@@UEAAJIW4COLLECTION_CHANGE_STATE@@@Z @ 0x180081B30
 * Callers:
 *     ?_PrimeCollection@CListViewHost@@AEAAJXZ @ 0x180038CE4 (-_PrimeCollection@CListViewHost@@AEAAJXZ.c)
 *     ?OnGetCountDone@CListViewHost@@UEAAJIW4COUNT_TYPE@@J@Z @ 0x1800B9C30 (-OnGetCountDone@CListViewHost@@UEAAJIW4COUNT_TYPE@@J@Z.c)
 * Callees:
 *     ?_IsCollectionGrouped@CListViewHost@@AEAAHXZ @ 0x18007D790 (-_IsCollectionGrouped@CListViewHost@@AEAAHXZ.c)
 *     ??1BatchPositionChangesHelper@@QEAA@XZ @ 0x1800801E0 (--1BatchPositionChangesHelper@@QEAA@XZ.c)
 *     ??0BatchPositionChangesHelper@@QEAA@PEAUIListViewHost@@_N@Z @ 0x180080218 (--0BatchPositionChangesHelper@@QEAA@PEAUIListViewHost@@_N@Z.c)
 *     ?_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z @ 0x1800804B4 (-_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z.c)
 *     ?_ClearVisibleItemCache@CListViewHost@@AEAAXXZ @ 0x180081A38 (-_ClearVisibleItemCache@CListViewHost@@AEAAXXZ.c)
 *     ?_OnCollectionChanged@CListViewHost@@AEAAXXZ @ 0x180081B00 (-_OnCollectionChanged@CListViewHost@@AEAAXXZ.c)
 *     ?_DisableGroupView@CListViewHost@@AEAAXXZ @ 0x180081BCC (-_DisableGroupView@CListViewHost@@AEAAXXZ.c)
 *     ?_AddGroupsToListView@CListViewHost@@AEAAJI@Z @ 0x18042EAA0 (-_AddGroupsToListView@CListViewHost@@AEAAJI@Z.c)
 *     ?_EnableGroupView@CListViewHost@@AEAAXXZ @ 0x18042F70C (-_EnableGroupView@CListViewHost@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CListViewHost::OnCollectionChanged(__int64 a1, unsigned int a2, int a3)
{
  CListViewHost *v5; // rbx
  _BYTE v7[24]; // [rsp+20h] [rbp-18h] BYREF

  v5 = (CListViewHost *)(a1 - 88);
  BatchPositionChangesHelper::BatchPositionChangesHelper(
    (BatchPositionChangesHelper *)v7,
    (struct IListViewHost *)((a1 + 48) & ((unsigned __int128)-(__int128)(unsigned __int64)(a1 - 88) >> 64)),
    1);
  if ( (unsigned int)CListViewHost::_IsCollectionGrouped(v5) )
  {
    CListViewHost::_EnableGroupView(v5);
    CListViewHost::_ClearVisibleItemCache(v5);
    CListViewHost::_AddGroupsToListView(v5, a2);
  }
  else
  {
    CListViewHost::_DisableGroupView(v5);
    CListViewHost::_ClearVisibleItemCache(v5);
    CListViewHost::_UpdateListViewItemCount((__int64)v5, a2, a3 != 0 ? 1 : 3);
  }
  CListViewHost::_OnCollectionChanged(v5);
  BatchPositionChangesHelper::~BatchPositionChangesHelper((BatchPositionChangesHelper *)v7);
  return 0LL;
}
