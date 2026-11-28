/*
 * XREFs of ?_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z @ 0x1800804B4
 * Callers:
 *     ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x180018150 (-OnItemsDeleted@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnCollectionChanged@CListViewHost@@UEAAJIW4COLLECTION_CHANGE_STATE@@@Z @ 0x180081B30 (-OnCollectionChanged@CListViewHost@@UEAAJIW4COLLECTION_CHANGE_STATE@@@Z.c)
 *     ?OnItemChanged@CListViewHost@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z @ 0x18009F840 (-OnItemChanged@CListViewHost@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z.c)
 *     ?OnItemsAdded@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x18042D190 (-OnItemsAdded@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ?_AddGroupsToListView@CListViewHost@@AEAAJI@Z @ 0x18042EAA0 (-_AddGroupsToListView@CListViewHost@@AEAAJI@Z.c)
 *     ?_OnDelayedGroupCollectionChanged@CListViewHost@@AEAAXXZ @ 0x180430F4C (-_OnDelayedGroupCollectionChanged@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?_IsCollectionGrouped@CListViewHost@@AEAAHXZ @ 0x18007D790 (-_IsCollectionGrouped@CListViewHost@@AEAAHXZ.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x18007ED18 (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     IListView_GetItemCount @ 0x180080690 (IListView_GetItemCount.c)
 *     ?IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z @ 0x1800806C8 (-IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z.c)
 *     ?_StartListViewDoneEvent@CListViewHost@@AEAAXXZ @ 0x180080730 (-_StartListViewDoneEvent@CListViewHost@@AEAAXXZ.c)
 *     DSA_GetItemPtr @ 0x180092630 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?_UpdateGroupUI@CListViewHost@@AEAAXHH@Z @ 0x180432050 (-_UpdateGroupUI@CListViewHost@@AEAAXHH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CListViewHost::_UpdateListViewItemCount(__int64 a1, int a2, char a3)
{
  int v6; // r14d
  __int64 v7; // rcx
  unsigned int *v8; // rax
  unsigned int v9; // esi
  unsigned int i; // edi
  unsigned int *v11; // rax
  unsigned int v12; // edi
  unsigned int j; // esi
  PVOID ItemPtr; // rax
  int ItemCount; // edi
  __int64 result; // rax
  unsigned int ItemCountCached; // [rsp+20h] [rbp-20h] BYREF
  struct IListControlHost *v18; // [rsp+28h] [rbp-18h] BYREF

  *(_DWORD *)(a1 + 888) = 1;
  v6 = a3 & 1;
  if ( (a3 & 1) != 0 )
    CListViewHost::_StartListViewDoneEvent((CListViewHost *)a1);
  *(_DWORD *)(a1 + 896) = a2;
  ItemCountCached = 0;
  if ( (*(_DWORD *)(a1 + 856) & 0x200) != 0 )
  {
    v7 = *(_QWORD *)(a1 + 1088);
    if ( v7 )
    {
      (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v7 + 24LL))(v7, &ItemCountCached);
      v8 = *(unsigned int **)(a1 + 176);
      if ( v8 )
        v9 = *v8;
      else
        v9 = 0;
      for ( i = 0; i < v9; ++i )
        CListViewHost::_UpdateGroupUI((CListViewHost *)a1, i, 0);
    }
    else
    {
      v11 = *(unsigned int **)(a1 + 176);
      if ( v11 )
        v12 = *v11;
      else
        v12 = 0;
      for ( j = 0; j < v12; ++j )
      {
        ItemPtr = g_pfn_DSA_GetItemPtr(*(HDSA *)(a1 + 176), j);
        ItemCountCached += IItemCollection_GetItemCountCached(*(struct IItemCollection **)(*(_QWORD *)ItemPtr + 40LL));
        CListViewHost::_UpdateGroupUI((CListViewHost *)a1, j, 0);
      }
    }
  }
  else
  {
    ItemCountCached = IItemCollection_GetItemCountCached(*(struct IItemCollection **)(a1 + 904));
  }
  ItemCount = IListView_GetItemCount(*(_QWORD *)(a1 + 880));
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 880) + 128LL))(
    *(_QWORD *)(a1 + 880),
    ItemCountCached,
    (v6 ^ 1u) + 2);
  if ( ItemCount != ItemCountCached )
    *(_BYTE *)(a1 + 794) = 1;
  if ( (unsigned int)CListViewHost::_IsCollectionGrouped((CListViewHost *)a1) )
  {
    if ( ItemCountCached )
      goto LABEL_28;
  }
  else if ( (a3 & 2) == 0 && ItemCount == ItemCountCached )
  {
    goto LABEL_28;
  }
  v18 = 0LL;
  if ( (int)CListViewHost::_GetHost((CListViewHost *)a1, &v18) >= 0 )
    (*(void (__fastcall **)(struct IListControlHost *, _QWORD))(*(_QWORD *)v18 + 168LL))(
      v18,
      *(unsigned int *)(*(_QWORD *)(a1 + 864) + 60LL));
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v18);
LABEL_28:
  result = *(_QWORD *)(a1 + 864);
  *(_DWORD *)(result + 60) = 0;
  return result;
}
