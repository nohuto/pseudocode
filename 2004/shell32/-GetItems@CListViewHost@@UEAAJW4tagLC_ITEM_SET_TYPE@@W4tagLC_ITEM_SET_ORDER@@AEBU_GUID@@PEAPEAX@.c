/*
 * XREFs of ?GetItems@CListViewHost@@UEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@AEBU_GUID@@PEAPEAX@Z @ 0x1800B0AD0
 * Callers:
 *     ?PositionSelectedItemsFromMove@CListViewHost@@UEAAJAEBUtagPOINT@@00_N@Z @ 0x18042D480 (-PositionSelectedItemsFromMove@CListViewHost@@UEAAJAEBUtagPOINT@@00_N@Z.c)
 * Callees:
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x18003006C (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800465C0 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?Create@?$CDSA_Base@K@@QEAAHH@Z @ 0x180047094 (-Create@-$CDSA_Base@K@@QEAAHH@Z.c)
 *     ?Destroy@?$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ @ 0x180047310 (-Destroy@-$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ.c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x18007D814 (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     DPA_InsertPtr @ 0x180090A30 (DPA_InsertPtr.c)
 *     DSA_GetItemPtr @ 0x180092630 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x180094830 (DSA_InsertItem.c)
 *     DSA_Sort @ 0x180096E80 (DSA_Sort.c)
 *     DPA_GetPtr @ 0x18009B3E0 (DPA_GetPtr.c)
 *     DPA_Create @ 0x18009BC80 (DPA_Create.c)
 *     DSA_DeleteItem @ 0x18009ECA0 (DSA_DeleteItem.c)
 *     DSA_GetItem @ 0x1800AFFE0 (DSA_GetItem.c)
 *     ?_GetItemCount@CListViewHost@@AEAAHW4tagLC_ITEM_SET_TYPE@@@Z @ 0x1800B0BB4 (-_GetItemCount@CListViewHost@@AEAAHW4tagLC_ITEM_SET_TYPE@@@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?GetItemCount@?$CDSA_Base@H@@QEBAHXZ @ 0x180128664 (-GetItemCount@-$CDSA_Base@H@@QEBAHXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1801BD8C0 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Destroy@?$CDPA_Base@UIChildId@@V?$CTContainer_PolicyRelease@UIChildId@@@@@@QEAAHXZ @ 0x1801E55F4 (-Destroy@-$CDPA_Base@UIChildId@@V-$CTContainer_PolicyRelease@UIChildId@@@@@@QEAAHXZ.c)
 *     ?_EnsureRealizedBatch@CListViewHost@@AEAAJPEAV?$CDPARelease@UIItem@@V?$CTContainer_PolicyRelease@UIItem@@@@@@@Z @ 0x18042F7C4 (-_EnsureRealizedBatch@CListViewHost@@AEAAJPEAV-$CDPARelease@UIItem@@V-$CTContainer_PolicyRelease.c)
 *     IListView_IsItemChecked @ 0x18051EE10 (IListView_IsItemChecked.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CListViewHost::GetItems(__int64 a1, int a2, int a3, __int64 a4, _QWORD *a5)
{
  int v7; // r15d
  HDPA v8; // rdi
  LPARAM v9; // r13
  int ItemCount; // eax
  const struct _GUID *v11; // rdx
  int v12; // ecx
  int Item; // r14d
  int v14; // r12d
  __int64 *v16; // rcx
  __int64 v17; // rax
  unsigned int v18; // edx
  int v19; // eax
  struct _DSA *v20; // rbx
  HDSA v21; // rsi
  int v22; // r15d
  _DWORD *ItemPtr; // rax
  int v24; // eax
  int v25; // r15d
  int v26; // ebx
  unsigned int *v27; // rax
  int v28; // r15d
  void *v29; // rbx
  __int64 (__fastcall *v30)(void *, PVOID); // rsi
  PVOID Ptr; // rax
  struct _DPA *v32; // [rsp+30h] [rbp-41h] BYREF
  int v33; // [rsp+38h] [rbp-39h]
  unsigned int v34; // [rsp+3Ch] [rbp-35h]
  struct _DSA *v35; // [rsp+40h] [rbp-31h] BYREF
  HDSA v36; // [rsp+48h] [rbp-29h]
  _QWORD *v37; // [rsp+50h] [rbp-21h]
  __int64 v38; // [rsp+58h] [rbp-19h]
  HDSA hdsa; // [rsp+60h] [rbp-11h] BYREF
  void *v40; // [rsp+68h] [rbp-9h] BYREF
  __int64 pitem; // [rsp+70h] [rbp-1h] BYREF
  int v42; // [rsp+78h] [rbp+7h] BYREF

  v38 = a4;
  v42 = a3;
  v37 = a5;
  v7 = 0;
  *a5 = 0LL;
  v8 = 0LL;
  v32 = 0LL;
  v9 = a1 - 72;
  v36 = 0LL;
  v35 = 0LL;
  ItemCount = CListViewHost::_GetItemCount(a1 - 72);
  v33 = ItemCount;
  if ( !ItemCount )
  {
    Item = -2147023728;
LABEL_3:
    v14 = 0;
LABEL_4:
    if ( Item >= 0 )
    {
      v40 = 0LL;
      Item = CEnumerableObjectCollection::CreateInstance(v12, v11, &v40);
      if ( Item >= 0 )
      {
        if ( v8 )
          v14 = *(_DWORD *)v8;
        v28 = 0;
        do
        {
          if ( v28 >= v14 )
            break;
          v29 = v40;
          v30 = *(__int64 (__fastcall **)(void *, PVOID))(*(_QWORD *)v40 + 40LL);
          Ptr = g_pfn_DPA_GetPtr(v8, v28);
          Item = v30(v29, Ptr);
          ++v28;
        }
        while ( Item >= 0 );
        if ( Item >= 0 )
          Item = (**(__int64 (__fastcall ***)(void *, __int64, _QWORD *))v40)(v40, v38, v37);
      }
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v40);
    }
    goto LABEL_5;
  }
  hdsa = 0LL;
  if ( !CDSA_Base<unsigned long>::Create(&hdsa, ItemCount) )
  {
    Item = -2147024882;
    goto LABEL_3;
  }
  Item = 0;
  v40 = (void *)-1LL;
  if ( a3 == 1 )
    (*(void (__fastcall **)(_QWORD, void *, __int64, void **))(**(_QWORD **)(v9 + 880) + 328LL))(
      *(_QWORD *)(v9 + 880),
      v40,
      1LL,
      &v40);
  pitem = -1LL;
  v16 = *(__int64 **)(v9 + 880);
  v17 = *v16;
  v18 = 4098;
  if ( a2 != 1 )
    v18 = 4096;
  v34 = v18;
  v19 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD, __int64 *))(v17 + 328))(v16, pitem, v18, &pitem);
  v20 = hdsa;
  do
  {
    if ( v19 < 0 )
      break;
    if ( a2 != 2 || (unsigned int)IListView_IsItemChecked(*(_QWORD *)(v9 + 880), (unsigned int)pitem) )
    {
      if ( (_DWORD)pitem == (_DWORD)v40 )
        v7 = 0;
      Item = -2147024882;
      if ( DSA_InsertItem(v20, v7, &pitem) != -1 )
        Item = 0;
      ++v7;
    }
    if ( (unsigned int)CDSA_Base<int>::GetItemCount(&hdsa) == v33 )
      break;
    v19 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64 *))(**(_QWORD **)(v9 + 880) + 328LL))(
            *(_QWORD *)(v9 + 880),
            pitem,
            v34,
            &pitem);
  }
  while ( Item >= 0 );
  v14 = 0;
  v8 = v32;
  v21 = v36;
  if ( Item >= 0 )
  {
    if ( (*(_BYTE *)(v9 + 856) & 1) != 0 )
    {
      if ( v20 )
        g_pfn_DSA_Sort(v20, CListViewHost::_CmpLeftToRightTopToBottom, v9);
      if ( v42 == 1 )
      {
        v22 = -1;
        do
        {
          if ( v14 >= (int)CDSA_Base<int>::GetItemCount(&hdsa) )
            break;
          ItemPtr = g_pfn_DSA_GetItemPtr(v20, v14);
          if ( (_DWORD)v40 == *ItemPtr )
            v22 = v14;
          ++v14;
        }
        while ( v22 == -1 );
        v14 = 0;
        if ( v22 != -1 )
        {
          do
          {
            if ( !v22 )
              break;
            Item = DSA_GetItem(v20, 0, &v42) && g_pfn_DSA_DeleteItem(v20, 0)
                 ? CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(&hdsa, &v42)
                 : -2147467259;
            --v22;
          }
          while ( Item >= 0 );
        }
      }
    }
    if ( Item >= 0 )
    {
      if ( (*(_DWORD *)(v9 + 856) & 0x200) != 0
        && *(_QWORD *)(v9 + 1088)
        && (!v20 ? (v24 = 0) : (v24 = *(_DWORD *)v20), v24 != v33) )
      {
        Item = -2147023728;
      }
      else
      {
        v21 = v20;
        hdsa = 0LL;
        v35 = v20;
      }
    }
  }
  CDSA_Base<_tagpropertykey>::Destroy(&hdsa);
  if ( Item >= 0 )
  {
    if ( v21 )
      v25 = *(_DWORD *)v21;
    else
      v25 = 0;
    v8 = g_pfn_DPA_Create(v25);
    v32 = v8;
    if ( v8 )
    {
      Item = 0;
      v26 = 0;
      do
      {
        if ( v26 >= v25 )
          break;
        hdsa = 0LL;
        v27 = (unsigned int *)g_pfn_DSA_GetItemPtr(v21, v26);
        Item = CListViewHost::_GetItem((CListViewHost *)v9, *v27, &hdsa);
        if ( Item >= 0 )
        {
          if ( DPA_InsertPtr(v8, 0x7FFFFFFF, hdsa) == -1 )
          {
            Item = -2147024882;
          }
          else
          {
            Item = 0;
            hdsa = 0LL;
          }
        }
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&hdsa);
        ++v26;
      }
      while ( Item >= 0 );
      if ( Item < 0 || (Item = CListViewHost::_EnsureRealizedBatch(v9, &v32), Item < 0) )
        CDPA_Base<IChildId,CTContainer_PolicyRelease<IChildId>>::Destroy(&v32);
      v8 = v32;
    }
    else
    {
      Item = -2147024882;
    }
    CDSA_Base<_tagpropertykey>::Destroy(&v35);
    goto LABEL_4;
  }
LABEL_5:
  if ( v8 )
    CDPA_Base<IChildId,CTContainer_PolicyRelease<IChildId>>::Destroy(&v32);
  return (unsigned int)Item;
}
