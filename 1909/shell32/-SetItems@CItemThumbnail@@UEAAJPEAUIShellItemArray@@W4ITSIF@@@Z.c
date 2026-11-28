/*
 * XREFs of ?SetItems@CItemThumbnail@@UEAAJPEAUIShellItemArray@@W4ITSIF@@@Z @ 0x1802BB3A0
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItemPtr @ 0x1800302B0 (DSA_GetItemPtr.c)
 *     DSA_Create @ 0x180031520 (DSA_Create.c)
 *     DSA_DestroyCallback @ 0x180036E30 (DSA_DestroyCallback.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x180043A5C (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     SHGetIDListFromObject @ 0x1800A1290 (SHGetIDListFromObject.c)
 *     SHGetSetSettings @ 0x1800B68E0 (SHGetSetSettings.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2540 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     McTemplateU0 @ 0x18010318C (McTemplateU0.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?_AddItemImage@CItemThumbnail@@AEAAJPEAUIShellFolder@@PEBUCHILDID_AND_ITEM@1@@Z @ 0x1802BB5BC (-_AddItemImage@CItemThumbnail@@AEAAJPEAUIShellFolder@@PEBUCHILDID_AND_ITEM@1@@Z.c)
 *     ?_CreateChildIdArray@CItemThumbnail@@AEAAJPEAUIShellItemArray@@IPEAV?$CDSA@UCHILDID_AND_ITEM@CItemThumbnail@@@@PEAPEAUIShellFolder@@@Z @ 0x1802BB814 (-_CreateChildIdArray@CItemThumbnail@@AEAAJPEAUIShellItemArray@@IPEAV-$CDSA@UCHILDID_AND_ITEM@CIt.c)
 *     ?_NewItemsEqualToCurrent@CItemThumbnail@@AEAAHPEAUIShellFolder@@PEAV?$CDSA@UCHILDID_AND_ITEM@CItemThumbnail@@@@@Z @ 0x1802BC2FC (-_NewItemsEqualToCurrent@CItemThumbnail@@AEAAHPEAUIShellFolder@@PEAV-$CDSA@UCHILDID_AND_ITEM@CIt.c)
 *     ?_ReleaseItems@CItemThumbnail@@AEAAXXZ @ 0x1802BC880 (-_ReleaseItems@CItemThumbnail@@AEAAXXZ.c)
 *     ?_ResetTLT@CItemThumbnail@@AEAAJIH@Z @ 0x1802BC8E4 (-_ResetTLT@CItemThumbnail@@AEAAJIH@Z.c)
 */

__int64 __fastcall CItemThumbnail::SetItems(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  __int64 v6; // r8
  __int64 v7; // rcx
  int v8; // esi
  __int64 v9; // r8
  int v10; // eax
  HDSA v11; // rbx
  HRESULT v12; // eax
  int v13; // r14d
  HDSA v14; // rax
  int v15; // r15d
  const struct CItemThumbnail::CHILDID_AND_ITEM *ItemPtr; // rax
  HDSA hdsa; // [rsp+30h] [rbp-40h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E v19; // [rsp+38h] [rbp-38h] BYREF
  IUnknown *punk; // [rsp+58h] [rbp-18h] BYREF

  v3 = a3;
  *(_DWORD *)(a1 + 28) = a3 & 0x10;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(a1, &Shell32_ItemThumbnail_SetItems_Start, a3);
  v6 = *(unsigned int *)(a1 + 32);
  punk = 0LL;
  hdsa = 0LL;
  v8 = CItemThumbnail::_CreateChildIdArray(a1, a2, v6, &hdsa, &punk);
  if ( v8 >= 0 )
  {
    SHGetSetSettings(&v19, 0x1000000u, 0);
    if ( (*((_BYTE *)&v19 + 28) & 0x10) != 0 )
      v3 = v3 & 0xFFFFFFF6 | 1;
    v10 = v3 ^ *(_DWORD *)(a1 + 56);
    *(_DWORD *)(a1 + 56) = v3;
    if ( (v10 & 1) == 0 && (v3 & 2) == 0 && (unsigned int)CItemThumbnail::_NewItemsEqualToCurrent(a1, punk, &hdsa) )
    {
      v11 = hdsa;
      v8 = 1;
      goto LABEL_23;
    }
    CItemThumbnail::_ReleaseItems((CItemThumbnail *)a1);
    v12 = SHGetIDListFromObject(punk, (LPITEMIDLIST *)(a1 + 64));
    v11 = hdsa;
    v8 = v12;
    if ( v12 >= 0 )
    {
      v8 = CItemThumbnail::_ResetTLT((CItemThumbnail *)a1, 0, 0);
      if ( v8 >= 0 )
      {
        if ( v11 )
          v13 = *(_DWORD *)v11;
        else
          v13 = 0;
        v14 = g_pfn_DSA_Create(32, v13);
        *(_QWORD *)(a1 + 80) = v14;
        if ( v14 )
        {
          v8 = 0;
          v15 = 0;
          do
          {
            if ( v15 >= v13 )
              break;
            ItemPtr = (const struct CItemThumbnail::CHILDID_AND_ITEM *)g_pfn_DSA_GetItemPtr(v11, v15++);
            v8 = CItemThumbnail::_AddItemImage((CItemThumbnail *)a1, (struct IShellFolder *)punk, ItemPtr);
          }
          while ( v8 >= 0 );
          if ( v8 >= 0 )
          {
            ATL::AtlComPtrAssign((struct IUnknown **)(a1 + 72), punk);
            goto LABEL_23;
          }
        }
        else
        {
          v8 = -2147024882;
        }
      }
    }
    ++*(_DWORD *)(a1 + 36);
    CItemThumbnail::_ReleaseItems((CItemThumbnail *)a1);
LABEL_23:
    if ( v11 )
      g_pfn_DSA_DestroyCallback(v11, CItemThumbnail::s_ChildIdAndItemDestroyCB, 0LL);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v7, &Shell32_ItemThumbnail_SetItems_Stop, v9);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&punk);
  return (unsigned int)v8;
}
