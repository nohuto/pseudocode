/*
 * XREFs of ?GetItems@CListViewHost@@UEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@AEBU_GUID@@PEAPEAX@Z @ 0x1800C6FA0
 * Callers:
 *     ?PositionSelectedItemsFromMove@CListViewHost@@UEAAJAEBUtagPOINT@@00_N@Z @ 0x18040BA50 (-PositionSelectedItemsFromMove@CListViewHost@@UEAAJAEBUtagPOINT@@00_N@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800021DC (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     DSA_Sort @ 0x180030C30 (DSA_Sort.c)
 *     ?Destroy@?$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ @ 0x18004D000 (-Destroy@-$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ.c)
 *     ?Create@?$CDSA_Base@K@@QEAAHH@Z @ 0x18004D2AC (-Create@-$CDSA_Base@K@@QEAAHH@Z.c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x18005533C (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x18007C624 (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     DPA_InsertPtr @ 0x180097900 (DPA_InsertPtr.c)
 *     DSA_GetItemPtr @ 0x1800A8460 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800A9490 (DSA_InsertItem.c)
 *     DPA_GetPtr @ 0x1800AE480 (DPA_GetPtr.c)
 *     DPA_Create @ 0x1800AE530 (DPA_Create.c)
 *     DSA_DeleteItem @ 0x1800B1540 (DSA_DeleteItem.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1800C15C0 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     DSA_GetItem @ 0x1800C4D90 (DSA_GetItem.c)
 *     ?_GetItemCount@CListViewHost@@AEAAHW4tagLC_ITEM_SET_TYPE@@@Z @ 0x1800C7084 (-_GetItemCount@CListViewHost@@AEAAHW4tagLC_ITEM_SET_TYPE@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?GetItemCount@?$CDSA_Base@H@@QEBAHXZ @ 0x18011F0C4 (-GetItemCount@-$CDSA_Base@H@@QEBAHXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?Destroy@?$CDPA_Base@UIChildId@@V?$CTContainer_PolicyRelease@UIChildId@@@@@@QEAAHXZ @ 0x1801C08D4 (-Destroy@-$CDPA_Base@UIChildId@@V-$CTContainer_PolicyRelease@UIChildId@@@@@@QEAAHXZ.c)
 *     ?_EnsureRealizedBatch@CListViewHost@@AEAAJPEAV?$CDPARelease@UIItem@@V?$CTContainer_PolicyRelease@UIItem@@@@@@@Z @ 0x18040DD10 (-_EnsureRealizedBatch@CListViewHost@@AEAAJPEAV-$CDPARelease@UIItem@@V-$CTContainer_PolicyRelease.c)
 *     IListView_IsItemChecked @ 0x1804F5BC4 (IListView_IsItemChecked.c)
 */

__int64 __fastcall CListViewHost::GetItems(__int64 a1, int a2, int a3, __int64 a4, _QWORD *a5)
{
  LPARAM v5; // r13
  int v6; // r15d
  HDPA v7; // rbx
  int ItemCount; // eax
  const struct _GUID *v11; // rdx
  __int64 v12; // rcx
  signed int Item; // r14d
  __int64 *v15; // rcx
  unsigned int v16; // edx
  __int64 v17; // rax
  int v18; // eax
  struct _DSA *v19; // rdi
  int v20; // r12d
  HDSA v21; // rsi
  int v22; // r15d
  _DWORD *ItemPtr; // rax
  int v24; // eax
  int v25; // r15d
  int v26; // edi
  unsigned int *v27; // rax
  int v28; // r15d
  int v29; // esi
  void *v30; // rdi
  PVOID Ptr; // rax
  HDPA v32; // [rsp+30h] [rbp-41h] BYREF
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

  v5 = a1 - 72;
  v6 = 0;
  v38 = a4;
  v7 = 0LL;
  v42 = a3;
  v37 = a5;
  *a5 = 0LL;
  v32 = 0LL;
  v36 = 0LL;
  v35 = 0LL;
  ItemCount = CListViewHost::_GetItemCount(a1 - 72);
  v33 = ItemCount;
  if ( !ItemCount )
  {
    Item = -2147023728;
    goto LABEL_3;
  }
  hdsa = 0LL;
  if ( !CDSA_Base<unsigned long>::Create(&hdsa, ItemCount) )
  {
    Item = -2147024882;
LABEL_3:
    if ( Item >= 0 )
    {
      v40 = 0LL;
      Item = CEnumerableObjectCollection::CreateInstance(v12, v11, &v40);
      if ( Item >= 0 )
      {
        v28 = v7 ? *(_DWORD *)v7 : 0;
        v29 = 0;
        do
        {
          if ( v29 >= v28 )
            break;
          v30 = v40;
          Ptr = g_pfn_DPA_GetPtr(v7, v29++);
          Item = (*(__int64 (__fastcall **)(void *, PVOID))(*(_QWORD *)v30 + 40LL))(v30, Ptr);
        }
        while ( Item >= 0 );
        if ( Item >= 0 )
          Item = (**(__int64 (__fastcall ***)(void *, __int64, _QWORD *))v40)(v40, v38, v37);
      }
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v40);
    }
    goto LABEL_4;
  }
  Item = 0;
  v40 = (void *)-1LL;
  if ( a3 == 1 )
    (*(void (__fastcall **)(_QWORD, void *, __int64, void **))(**(_QWORD **)(v5 + 864) + 328LL))(
      *(_QWORD *)(v5 + 864),
      v40,
      1LL,
      &v40);
  v15 = *(__int64 **)(v5 + 864);
  pitem = -1LL;
  v16 = 4098;
  if ( a2 != 1 )
    v16 = 4096;
  v17 = *v15;
  v34 = v16;
  v18 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD, __int64 *))(v17 + 328))(v15, pitem, v16, &pitem);
  v19 = hdsa;
  do
  {
    if ( v18 < 0 )
      break;
    if ( a2 != 2 || (unsigned int)IListView_IsItemChecked(*(_QWORD *)(v5 + 864), (unsigned int)pitem) )
    {
      if ( (_DWORD)pitem == (_DWORD)v40 )
        v6 = 0;
      Item = -2147024882;
      if ( DSA_InsertItem(v19, v6, &pitem) != -1 )
        Item = 0;
      ++v6;
    }
    if ( (unsigned int)CDSA_Base<int>::GetItemCount(&hdsa) == v33 )
      break;
    v18 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64 *))(**(_QWORD **)(v5 + 864) + 328LL))(
            *(_QWORD *)(v5 + 864),
            pitem,
            v34,
            &pitem);
  }
  while ( Item >= 0 );
  v7 = v32;
  v20 = 0;
  v21 = v36;
  if ( Item >= 0 )
  {
    if ( (*(_BYTE *)(v5 + 840) & 1) != 0 )
    {
      if ( v19 )
        g_pfn_DSA_Sort(v19, CListViewHost::_CmpLeftToRightTopToBottom, v5);
      if ( v42 == 1 )
      {
        v22 = -1;
        do
        {
          if ( v20 >= (int)CDSA_Base<int>::GetItemCount(&hdsa) )
            break;
          ItemPtr = g_pfn_DSA_GetItemPtr(v19, v20);
          if ( (_DWORD)v40 == *ItemPtr )
            v22 = v20;
          ++v20;
        }
        while ( v22 == -1 );
        if ( v22 != -1 )
        {
          do
          {
            if ( !v22 )
              break;
            Item = DSA_GetItem(v19, 0, &v42) && g_pfn_DSA_DeleteItem(v19, 0)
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
      if ( (*(_DWORD *)(v5 + 840) & 0x200) != 0
        && *(_QWORD *)(v5 + 1072)
        && (!v19 ? (v24 = 0) : (v24 = *(_DWORD *)v19), v24 != v33) )
      {
        Item = -2147023728;
      }
      else
      {
        v21 = v19;
        hdsa = 0LL;
        v35 = v19;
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
    v32 = g_pfn_DPA_Create(v25);
    v7 = v32;
    Item = v32 == 0LL ? 0x8007000E : 0;
    if ( v32 )
    {
      v26 = 0;
      do
      {
        if ( v26 >= v25 )
          break;
        hdsa = 0LL;
        v27 = (unsigned int *)g_pfn_DSA_GetItemPtr(v21, v26);
        Item = CListViewHost::_GetItem((CListViewHost *)v5, *v27, &hdsa);
        if ( Item >= 0 )
        {
          if ( DPA_InsertPtr(v32, 0x7FFFFFFF, hdsa) == -1 )
          {
            Item = -2147024882;
          }
          else
          {
            Item = 0;
            hdsa = 0LL;
          }
        }
        ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&hdsa);
        ++v26;
      }
      while ( Item >= 0 );
      if ( Item < 0 || (Item = CListViewHost::_EnsureRealizedBatch(v5, &v32), Item < 0) )
        CDPA_Base<IChildId,CTContainer_PolicyRelease<IChildId>>::Destroy(&v32);
      v7 = v32;
    }
    CDSA_Base<_tagpropertykey>::Destroy(&v35);
    goto LABEL_3;
  }
LABEL_4:
  if ( v7 )
    CDPA_Base<IChildId,CTContainer_PolicyRelease<IChildId>>::Destroy(&v32);
  return (unsigned int)Item;
}
