/*
 * XREFs of ?_CreateChildIdArray@CItemThumbnail@@AEAAJPEAUIShellItemArray@@IPEAV?$CDSA@UCHILDID_AND_ITEM@CItemThumbnail@@@@PEAPEAUIShellFolder@@@Z @ 0x18025E7EC
 * Callers:
 *     ?SetItems@CItemThumbnail@@UEAAJPEAUIShellItemArray@@W4ITSIF@@@Z @ 0x18025E390 (-SetItems@CItemThumbnail@@UEAAJPEAUIShellItemArray@@W4ITSIF@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x180050BB4 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     GetParentAndChildIDListFromItem @ 0x180067474 (GetParentAndChildIDListFromItem.c)
 *     DSA_DestroyCallback @ 0x180069380 (DSA_DestroyCallback.c)
 *     DSA_InsertItem @ 0x180092DA0 (DSA_InsertItem.c)
 *     DSA_Create @ 0x1800945D0 (DSA_Create.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800AC960 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?CChildId_CreateInstanceEx@@YAJPEAPEAU_ITEMID_CHILD@@HPEAPEAUIChildId@@@Z @ 0x1800C13EC (-CChildId_CreateInstanceEx@@YAJPEAPEAU_ITEMID_CHILD@@HPEAPEAUIChildId@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?GetCachedItemFromShellItem@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18025DBE8 (-GetCachedItemFromShellItem@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CItemThumbnail::_CreateChildIdArray(__int64 a1, __int64 *a2, unsigned int a3, HDSA *a4, __int64 *a5)
{
  signed int ParentAndChildIDListFromItem; // ebx
  int v9; // edx
  HDSA v10; // rax
  unsigned int v11; // edi
  __int64 v12; // rax
  const struct _GUID *v13; // rdx
  __int64 v14; // rdx
  struct _DSA *v15; // rcx
  struct IChildId *v17; // [rsp+20h] [rbp-50h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-48h] BYREF
  struct IChildId *pitem; // [rsp+30h] [rbp-40h] BYREF
  void *v20; // [rsp+38h] [rbp-38h]
  unsigned int v21; // [rsp+40h] [rbp-30h] BYREF
  struct IUnknown *v22; // [rsp+48h] [rbp-28h] BYREF
  void *v23; // [rsp+50h] [rbp-20h] BYREF
  __int64 (__fastcall ***v24)(_QWORD, GUID *, __int64 *); // [rsp+58h] [rbp-18h] BYREF

  *a5 = 0LL;
  ParentAndChildIDListFromItem = (*(__int64 (__fastcall **)(__int64 *, unsigned int *))(*a2 + 56))(a2, &v21);
  if ( ParentAndChildIDListFromItem >= 0 )
  {
    v9 = v21;
    if ( v21 >= a3 )
      v9 = a3;
    v21 = v9;
    if ( v9 )
    {
      v10 = g_pfn_DSA_Create(16, v9);
      *a4 = v10;
      ParentAndChildIDListFromItem = v10 == 0LL ? 0x8007000E : 0;
      if ( v10 )
      {
        v11 = 0;
        do
        {
          if ( v11 >= v21 )
            break;
          v12 = *a2;
          v24 = 0LL;
          v23 = 0LL;
          v22 = 0LL;
          ParentAndChildIDListFromItem = (*(__int64 (__fastcall **)(__int64 *, _QWORD, struct IUnknown **))(v12 + 64))(
                                           a2,
                                           v11,
                                           &v22);
          if ( ParentAndChildIDListFromItem >= 0 )
          {
            ParentAndChildIDListFromItem = GetParentAndChildIDListFromItem(
                                             v22,
                                             (__int64)&GUID_000214e6_0000_0000_c000_000000000046,
                                             &v24,
                                             &pv);
            if ( ParentAndChildIDListFromItem >= 0 )
              GetCachedItemFromShellItem(v22, v13, &v23);
          }
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v22);
          if ( ParentAndChildIDListFromItem >= 0 )
          {
            ParentAndChildIDListFromItem = CChildId_CreateInstanceEx((struct _ITEMID_CHILD **)&pv, v14, &v17);
            if ( ParentAndChildIDListFromItem >= 0 )
            {
              v15 = *a4;
              pitem = v17;
              v20 = v23;
              if ( DSA_InsertItem(v15, 0x7FFFFFFF, &pitem) == -1 )
              {
                ParentAndChildIDListFromItem = -2147024882;
              }
              else
              {
                ParentAndChildIDListFromItem = 0;
                (*(void (__fastcall **)(struct IChildId *))(*(_QWORD *)pitem + 8LL))(pitem);
                if ( v20 )
                  (*(void (__fastcall **)(void *))(*(_QWORD *)v20 + 8LL))(v20);
                if ( !*a5 )
                  ParentAndChildIDListFromItem = (**v24)(v24, &GUID_000214e6_0000_0000_c000_000000000046, a5);
              }
              (*(void (__fastcall **)(struct IChildId *))(*(_QWORD *)v17 + 16LL))(v17);
            }
            CoTaskMemFree(pv);
          }
          ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((__int64 *)&v23);
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v24);
          ++v11;
        }
        while ( ParentAndChildIDListFromItem >= 0 );
        if ( ParentAndChildIDListFromItem < 0 )
        {
          SafeRelease<IUpdatableItemSet>(a5);
          if ( *a4 )
          {
            g_pfn_DSA_DestroyCallback(*a4, CItemThumbnail::s_ChildIdAndItemDestroyCB, 0LL);
            *a4 = 0LL;
          }
        }
      }
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)ParentAndChildIDListFromItem;
}
