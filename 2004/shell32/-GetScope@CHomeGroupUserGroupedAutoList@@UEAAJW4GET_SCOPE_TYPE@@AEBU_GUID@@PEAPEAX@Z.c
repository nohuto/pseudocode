/*
 * XREFs of ?GetScope@CHomeGroupUserGroupedAutoList@@UEAAJW4GET_SCOPE_TYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x180489030
 * Callers:
 *     ?InvalidateCachedState@CHomeGroupUserGroupedAutoList@@UEAAJXZ @ 0x180489B40 (-InvalidateCachedState@CHomeGroupUserGroupedAutoList@@UEAAJXZ.c)
 * Callees:
 *     SHCreateItemWithParent @ 0x1800671E0 (SHCreateItemWithParent.c)
 *     DPA_DestroyCallback @ 0x18009A090 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x1800A50F0 (DPA_Destroy.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?Create@?$CDPA_Base@UORDERITEM@@V?$CTContainer_PolicyUnOwned@UORDERITEM@@@@@@QEAAHH@Z @ 0x180487B5C (-Create@-$CDPA_Base@UORDERITEM@@V-$CTContainer_PolicyUnOwned@UORDERITEM@@@@@@QEAAHH@Z.c)
 *     ?_PopulateSortedDpa@CHomeGroupUserGroupedAutoList@@AEAAJPEAUIShellFolder@@PEAV?$CDPA@UORDERITEM@@V?$CTContainer_PolicyUnOwned@UORDERITEM@@@@@@@Z @ 0x18048B6F4 (-_PopulateSortedDpa@CHomeGroupUserGroupedAutoList@@AEAAJPEAUIShellFolder@@PEAV-$CDPA@UORDERITEM@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CHomeGroupUserGroupedAutoList::GetScope(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  HRESULT v7; // edi
  __int64 v8; // rcx
  HDPA v9; // rbx
  int v10; // eax
  __int64 v11; // r14
  __int64 v12; // rsi
  LPCITEMIDLIST *v13; // r8
  HDPA hdpa; // [rsp+40h] [rbp-40h] BYREF
  IShellFolder *psfParent; // [rsp+48h] [rbp-38h] BYREF
  __int64 v17; // [rsp+50h] [rbp-30h] BYREF
  LPVOID ppv; // [rsp+58h] [rbp-28h] BYREF
  __int64 v19; // [rsp+60h] [rbp-20h]
  void *ppvItem; // [rsp+68h] [rbp-18h] BYREF

  *a4 = 0LL;
  v7 = CoCreateInstance(&CLSID_ScopeFactory, 0LL, 1u, &GUID_54410b83_6787_4418_9735_5aaaabe83a9a, &ppv);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(LPVOID, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
           ppv,
           &GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
           &v17);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const GUID *, GUID *, IShellFolder **))(**(_QWORD **)(a1 + 32)
                                                                                            + 24LL))(
             *(_QWORD *)(a1 + 32),
             0LL,
             &BHID_SFObject,
             &GUID_000214e6_0000_0000_c000_000000000046,
             &psfParent);
      if ( v7 >= 0 )
      {
        hdpa = 0LL;
        if ( CDPA_Base<ORDERITEM,CTContainer_PolicyUnOwned<ORDERITEM>>::Create(&hdpa) )
        {
          v7 = CHomeGroupUserGroupedAutoList::_PopulateSortedDpa(v8, psfParent, &hdpa);
          v9 = hdpa;
          if ( v7 >= 0 )
          {
            if ( hdpa )
              v10 = *(_DWORD *)hdpa;
            else
              v10 = 0;
            v11 = v10;
            v12 = 0LL;
            do
            {
              if ( v12 >= v11 )
                break;
              v13 = *(LPCITEMIDLIST **)(*((_QWORD *)v9 + 1) + 8 * v12);
              if ( v13 )
              {
                v7 = SHCreateItemWithParent(0LL, psfParent, *v13, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppvItem);
                if ( v7 >= 0 )
                {
                  v7 = (*(__int64 (__fastcall **)(LPVOID, void *, __int64))(*(_QWORD *)ppv + 64LL))(ppv, ppvItem, 1LL);
                  if ( v7 >= 0 )
                  {
                    v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v17 + 24LL))(v17, v19);
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
                  }
                  (*(void (__fastcall **)(void *))(*(_QWORD *)ppvItem + 16LL))(ppvItem);
                }
              }
              else
              {
                v7 = -2147418113;
              }
              ++v12;
            }
            while ( v7 >= 0 );
            if ( v7 >= 0 )
              v7 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v17)(v17, a3, a4);
          }
          if ( v9 )
          {
            g_pfn_DPA_DestroyCallback(v9, DPA_FreeOrderItem, (void *)1);
            v9 = 0LL;
            hdpa = 0LL;
          }
        }
        else
        {
          v7 = -2147024882;
          v9 = hdpa;
        }
        ((void (__fastcall *)(IShellFolder *))psfParent->lpVtbl->Release)(psfParent);
        if ( v9 )
        {
          g_pfn_DPA_DestroyCallback(v9, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
          DPA_Destroy(0LL);
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v7;
}
