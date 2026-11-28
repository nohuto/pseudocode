/*
 * XREFs of ?_UpdateCachedItems@CListViewHost@@AEAAJHH@Z @ 0x180077040
 * Callers:
 *     ?_PrimeCollection@CListViewHost@@AEAAJXZ @ 0x18002C6AC (-_PrimeCollection@CListViewHost@@AEAAJXZ.c)
 *     ?OnCacheHint@CListViewHost@@UEAAJUtagLVITEMINDEX@@0@Z @ 0x180076FA0 (-OnCacheHint@CListViewHost@@UEAAJUtagLVITEMINDEX@@0@Z.c)
 * Callees:
 *     DSA_Create @ 0x180031410 (DSA_Create.c)
 *     ?_ClearVisibleItemCache@CListViewHost@@AEAAXXZ @ 0x18007725C (-_ClearVisibleItemCache@CListViewHost@@AEAAXXZ.c)
 *     ?s_ClearViewItemEntry@CListViewHost@@CAHPEAUVIEW_ITEM_ENTRY@@PEAX@Z @ 0x1800772D0 (-s_ClearViewItemEntry@CListViewHost@@CAHPEAUVIEW_ITEM_ENTRY@@PEAX@Z.c)
 *     IListView_GetItemCount @ 0x18007A838 (IListView_GetItemCount.c)
 *     DSA_GetItemPtr @ 0x180089DA0 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x18008AC60 (DSA_InsertItem.c)
 *     DSA_DestroyCallback @ 0x18008FF70 (DSA_DestroyCallback.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

__int64 __fastcall CListViewHost::_UpdateCachedItems(HDSA *this, __int64 a2, __int64 a3)
{
  int v3; // esi
  int v4; // r15d
  int v5; // r13d
  int v8; // ebx
  int v9; // r14d
  int v10; // ebp
  int *v11; // rax
  int v12; // r8d
  int v13; // ecx
  int v14; // edx
  int v15; // r12d
  struct _DSA *v16; // rbx
  int v17; // eax
  _QWORD *ItemPtr; // rax
  int v19; // [rsp+20h] [rbp-68h]
  int v20; // [rsp+24h] [rbp-64h]
  int v21; // [rsp+28h] [rbp-60h]
  __int128 pitem; // [rsp+30h] [rbp-58h] BYREF

  v3 = 0;
  v20 = a3;
  v4 = a3;
  v5 = a2;
  if ( *((_DWORD *)this + 46) != (_DWORD)a2 || *((_DWORD *)this + 47) != (_DWORD)a3 )
  {
    v8 = a3 - a2 + 1;
    if ( (_DWORD)a3 - (_DWORD)a2 == -1 )
    {
      CListViewHost::_ClearVisibleItemCache((CListViewHost *)this);
    }
    else
    {
      if ( *((_DWORD *)this + 218) )
        v9 = IListView_GetItemCount(this[108], a2, a3) - 1;
      else
        v9 = a3;
      v10 = 0;
      if ( v5 - v8 / 3 >= 0 )
        v10 = v5 - v8 / 3;
      v11 = (int *)this[20];
      v21 = v10;
      if ( v9 >= v8 + v8 / 3 + v5 )
        v9 = v8 + v8 / 3 + v5;
      v12 = v9 - v10 + 1;
      if ( v11 )
        v13 = *v11;
      else
        v13 = 0;
      v14 = *((_DWORD *)this + 42);
      v19 = v14 + v13 - 1;
      if ( v11 )
        v15 = *v11;
      else
        v15 = 0;
      if ( v15 && v12 == v15 && v10 == v14 )
        goto LABEL_27;
      v16 = g_pfn_DSA_Create(16, v12);
      if ( !v16 )
        return (unsigned int)-2147024882;
      do
      {
        if ( v10 > v9 )
          break;
        pitem = 0uLL;
        if ( v15 )
        {
          v17 = *((_DWORD *)this + 42);
          if ( v10 >= v17 && v10 <= v19 )
          {
            ItemPtr = g_pfn_DSA_GetItemPtr(this[20], v10 - v17);
            pitem = *(_OWORD *)ItemPtr;
            *ItemPtr = 0LL;
            ItemPtr[1] = 0LL;
          }
        }
        if ( DSA_InsertItem(v16, 0x7FFFFFFF, &pitem) == -1 )
        {
          v3 = -2147024882;
          CListViewHost::s_ClearViewItemEntry(&pitem, 0LL);
        }
        else
        {
          v3 = 0;
        }
        ++v10;
      }
      while ( v3 >= 0 );
      v4 = v20;
      if ( v3 >= 0 )
      {
        CListViewHost::_ClearVisibleItemCache((CListViewHost *)this);
        *((_DWORD *)this + 42) = v21;
        this[20] = v16;
        v16 = 0LL;
      }
      if ( v16 )
        g_pfn_DSA_DestroyCallback(v16, CListViewHost::s_ClearViewItemEntry, 0LL);
    }
    if ( v3 < 0 )
      return (unsigned int)v3;
LABEL_27:
    *((_DWORD *)this + 46) = v5;
    *((_DWORD *)this + 47) = v4;
  }
  return (unsigned int)v3;
}
