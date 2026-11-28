/*
 * XREFs of ?_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z @ 0x180077A9C
 * Callers:
 *     ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x1800163D0 (-OnItemsDeleted@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnItemChanged@CListViewHost@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z @ 0x18002C8A0 (-OnItemChanged@CListViewHost@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z.c)
 *     ?OnCollectionChanged@CListViewHost@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z @ 0x18007AD70 (-OnCollectionChanged@CListViewHost@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z.c)
 *     ?OnItemsAdded@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x18040B4F0 (-OnItemsAdded@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 *     ?_AddGroupsToListView@CListViewHost@@AEAAJI@Z @ 0x18040CE0C (-_AddGroupsToListView@CListViewHost@@AEAAJI@Z.c)
 *     ?_OnDelayedGroupCollectionChanged@CListViewHost@@AEAAXXZ @ 0x18040F0EC (-_OnDelayedGroupCollectionChanged@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     ?_IsCollectionGrouped@CListViewHost@@AEAAHXZ @ 0x180078D00 (-_IsCollectionGrouped@CListViewHost@@AEAAHXZ.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x180079EF8 (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     IListView_GetItemCount @ 0x18007A838 (IListView_GetItemCount.c)
 *     ?IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z @ 0x18007A870 (-IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z.c)
 *     ?_StartListViewDoneEvent@CListViewHost@@AEAAXXZ @ 0x18007A8D4 (-_StartListViewDoneEvent@CListViewHost@@AEAAXXZ.c)
 *     DSA_GetItemPtr @ 0x180089DA0 (DSA_GetItemPtr.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2580 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?_UpdateGroupUI@CListViewHost@@AEAAXHH@Z @ 0x1804100C4 (-_UpdateGroupUI@CListViewHost@@AEAAXHH@Z.c)
 */

__int64 __fastcall CListViewHost::_UpdateListViewItemCount(__int64 a1, __int64 a2, __int64 a3)
{
  char v3; // r15
  int v4; // edi
  int v6; // r14d
  bool v7; // zf
  int ItemCount; // edi
  __int64 result; // rax
  __int64 v10; // rcx
  unsigned int *v11; // rax
  unsigned int v12; // esi
  unsigned int i; // edi
  unsigned int *v14; // rax
  unsigned int v15; // edi
  unsigned int j; // esi
  PVOID ItemPtr; // rax
  unsigned int ItemCountCached; // [rsp+20h] [rbp-20h] BYREF
  struct IListControlHost *v19; // [rsp+28h] [rbp-18h] BYREF

  *(_DWORD *)(a1 + 872) = 1;
  v3 = a3;
  v4 = a2;
  v6 = a3 & 1;
  if ( (a3 & 1) != 0 )
    CListViewHost::_StartListViewDoneEvent((CListViewHost *)a1);
  ItemCountCached = 0;
  v7 = (*(_DWORD *)(a1 + 840) & 0x200) == 0;
  *(_DWORD *)(a1 + 880) = v4;
  if ( v7 )
  {
    ItemCountCached = IItemCollection_GetItemCountCached(*(struct IItemCollection **)(a1 + 888));
  }
  else
  {
    v10 = *(_QWORD *)(a1 + 1072);
    if ( v10 )
    {
      (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v10 + 24LL))(v10, &ItemCountCached);
      v11 = *(unsigned int **)(a1 + 176);
      if ( v11 )
        v12 = *v11;
      else
        v12 = 0;
      for ( i = 0; i < v12; ++i )
        CListViewHost::_UpdateGroupUI((CListViewHost *)a1, i, 0);
    }
    else
    {
      v14 = *(unsigned int **)(a1 + 176);
      if ( v14 )
        v15 = *v14;
      else
        v15 = 0;
      for ( j = 0; j < v15; ++j )
      {
        ItemPtr = g_pfn_DSA_GetItemPtr(*(HDSA *)(a1 + 176), j);
        ItemCountCached += IItemCollection_GetItemCountCached(*(struct IItemCollection **)(*(_QWORD *)ItemPtr + 40LL));
        CListViewHost::_UpdateGroupUI((CListViewHost *)a1, j, 0);
      }
    }
  }
  ItemCount = IListView_GetItemCount(*(_QWORD *)(a1 + 864), a2, a3);
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 864) + 128LL))(
    *(_QWORD *)(a1 + 864),
    ItemCountCached,
    (v6 ^ 1u) + 2);
  if ( (unsigned int)CListViewHost::_IsCollectionGrouped((CListViewHost *)a1) )
  {
    if ( ItemCountCached )
      goto LABEL_10;
  }
  else if ( (v3 & 2) == 0 && ItemCount == ItemCountCached )
  {
    goto LABEL_10;
  }
  v19 = 0LL;
  if ( (int)CListViewHost::_GetHost((CListViewHost *)a1, &v19) >= 0 )
    (*(void (__fastcall **)(struct IListControlHost *, _QWORD))(*(_QWORD *)v19 + 168LL))(
      v19,
      *(unsigned int *)(*(_QWORD *)(a1 + 848) + 60LL));
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v19);
LABEL_10:
  result = *(_QWORD *)(a1 + 848);
  *(_DWORD *)(result + 60) = 0;
  return result;
}
