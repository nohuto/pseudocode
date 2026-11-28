/*
 * XREFs of ?_GetItemIndexArray@CListViewHost@@AEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@PEAV?$CDSA@H@@@Z @ 0x1803A3420
 * Callers:
 *     ?_GetItemArray@CListViewHost@@AEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@PEAV?$CDPARelease@UIItem@@V?$CTContainer_PolicyRelease@UIItem@@@@@@@Z @ 0x1803A3284 (-_GetItemArray@CListViewHost@@AEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@PEAV-$CDPARele.c)
 * Callees:
 *     DSA_Sort @ 0x180057740 (DSA_Sort.c)
 *     ?Destroy@?$CDSA_Base@PEAUHWND__@@@@QEAAHXZ @ 0x1800687C0 (-Destroy@-$CDSA_Base@PEAUHWND__@@@@QEAAHXZ.c)
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x1800687E8 (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     DSA_GetItemPtr @ 0x18008E1F0 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x180092DA0 (DSA_InsertItem.c)
 *     DSA_DeleteItem @ 0x180095620 (DSA_DeleteItem.c)
 *     DSA_GetItem @ 0x18009FAC0 (DSA_GetItem.c)
 *     ?Create@?$CDSA_Base@K@@QEAAHH@Z @ 0x1800B7EF0 (-Create@-$CDSA_Base@K@@QEAAHH@Z.c)
 *     ?GetItemCount@?$CDSA_Base@H@@QEBAHXZ @ 0x1800DED1C (-GetItemCount@-$CDSA_Base@H@@QEBAHXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_GetItemCount@CListViewHost@@AEAAHW4tagLC_ITEM_SET_TYPE@@@Z @ 0x1803A33A4 (-_GetItemCount@CListViewHost@@AEAAHW4tagLC_ITEM_SET_TYPE@@@Z.c)
 *     IListView_IsItemChecked @ 0x180480340 (IListView_IsItemChecked.c)
 */

__int64 __fastcall CListViewHost::_GetItemIndexArray(LPARAM lParam, int a2, int a3, struct _DSA **a4)
{
  int ItemCount; // eax
  int v8; // edi
  int v9; // r12d
  int v10; // ebx
  __int64 *v11; // rcx
  unsigned int v12; // edx
  __int64 v13; // rax
  int v14; // eax
  struct _DSA *v15; // rsi
  struct _DSA *v16; // r8
  unsigned int v17; // r13d
  int v18; // r13d
  int v19; // edi
  int v20; // r15d
  _DWORD *ItemPtr; // rax
  int v22; // eax
  HDSA hdsa; // [rsp+30h] [rbp-40h] BYREF
  unsigned int v25; // [rsp+38h] [rbp-38h]
  struct _DSA **v26; // [rsp+40h] [rbp-30h]
  __int64 pitem; // [rsp+48h] [rbp-28h] BYREF
  int v28; // [rsp+50h] [rbp-20h] BYREF
  __int64 v29; // [rsp+58h] [rbp-18h] BYREF

  v26 = a4;
  v28 = a3;
  ItemCount = CListViewHost::_GetItemCount(lParam, a2);
  v8 = 0;
  v9 = ItemCount;
  if ( ItemCount )
  {
    hdsa = 0LL;
    if ( CDSA_Base<unsigned long>::Create(&hdsa, ItemCount) )
    {
      v10 = 0;
      v29 = -1LL;
      if ( a3 == 1 )
        (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64 *))(**(_QWORD **)(lParam + 864) + 328LL))(
          *(_QWORD *)(lParam + 864),
          v29,
          1LL,
          &v29);
      v11 = *(__int64 **)(lParam + 864);
      v12 = 4098;
      pitem = -1LL;
      if ( a2 != 1 )
        v12 = 4096;
      v13 = *v11;
      v25 = v12;
      v14 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD, __int64 *))(v13 + 328))(v11, pitem, v12, &pitem);
      v15 = hdsa;
      v16 = 0LL;
      v17 = v25;
      do
      {
        if ( v14 < 0 )
          break;
        if ( a2 != 2 || (unsigned int)IListView_IsItemChecked(*(_QWORD *)(lParam + 864), (unsigned int)pitem) )
        {
          if ( (_DWORD)pitem == (_DWORD)v29 )
            v8 = 0;
          v10 = -2147024882;
          if ( DSA_InsertItem(v15, v8, &pitem) != -1 )
            v10 = 0;
          ++v8;
        }
        if ( (unsigned int)CDSA_Base<int>::GetItemCount((unsigned int **)&hdsa) == v9 )
          break;
        v14 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64 *))(**(_QWORD **)(lParam + 864) + 328LL))(
                *(_QWORD *)(lParam + 864),
                pitem,
                v17,
                &pitem);
        v16 = 0LL;
      }
      while ( v10 >= 0 );
      v18 = v28;
      if ( v10 >= 0 )
      {
        if ( (*(_BYTE *)(lParam + 840) & 1) != 0 )
        {
          if ( v15 )
          {
            g_pfn_DSA_Sort(v15, (PFNDACOMPARE)CListViewHost::_CmpLeftToRightTopToBottom, lParam);
            v16 = 0LL;
          }
          if ( v18 == 1 )
          {
            v19 = -1;
            v20 = (int)v16;
            do
            {
              if ( v20 >= (int)CDSA_Base<int>::GetItemCount((unsigned int **)&hdsa) )
                break;
              ItemPtr = g_pfn_DSA_GetItemPtr(v15, v20);
              if ( (_DWORD)v29 == *ItemPtr )
                v19 = v20;
              ++v20;
            }
            while ( v19 == -1 );
            v16 = 0LL;
            if ( v19 != -1 )
            {
              do
              {
                if ( !v19 )
                  break;
                v10 = DSA_GetItem(v15, 0, &v28) && g_pfn_DSA_DeleteItem(v15, 0)
                    ? CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(&hdsa, &v28)
                    : -2147467259;
                --v19;
                v16 = 0LL;
              }
              while ( v10 >= 0 );
            }
          }
        }
        if ( v10 >= 0 )
        {
          if ( (*(_DWORD *)(lParam + 840) & 0x200) == 0
            || *(struct _DSA **)(lParam + 1072) == v16
            || (!v15 ? (v22 = (int)v16) : (v22 = *(_DWORD *)v15), v22 == v9) )
          {
            hdsa = v16;
            *v26 = v15;
          }
          else
          {
            v10 = -2147023728;
          }
        }
      }
      CDSA_Base<HWND__ *>::Destroy(&hdsa);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  else
  {
    return (unsigned int)-2147023728;
  }
  return (unsigned int)v10;
}
