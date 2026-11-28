/*
 * XREFs of ?GetScope@CHomeGroupUserGroupedAutoList@@UEAAJW4GET_SCOPE_TYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x1803F1F90
 * Callers:
 *     ?InvalidateCachedState@CHomeGroupUserGroupedAutoList@@UEAAJXZ @ 0x1803F2980 (-InvalidateCachedState@CHomeGroupUserGroupedAutoList@@UEAAJXZ.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x18002BE90 (DPA_DestroyCallback.c)
 *     SHCreateItemWithParent @ 0x180039D10 (SHCreateItemWithParent.c)
 *     DPA_Destroy @ 0x180097EE0 (DPA_Destroy.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?Create@?$CDPA_Base@UORDERITEM@@V?$CTContainer_PolicyUnOwned@UORDERITEM@@@@@@QEAAHH@Z @ 0x1803F0CD4 (-Create@-$CDPA_Base@UORDERITEM@@V-$CTContainer_PolicyUnOwned@UORDERITEM@@@@@@QEAAHH@Z.c)
 *     ?_PopulateSortedDpa@CHomeGroupUserGroupedAutoList@@AEAAJPEAUIShellFolder@@PEAV?$CDPA@UORDERITEM@@V?$CTContainer_PolicyUnOwned@UORDERITEM@@@@@@@Z @ 0x1803F430C (-_PopulateSortedDpa@CHomeGroupUserGroupedAutoList@@AEAAJPEAUIShellFolder@@PEAV-$CDPA@UORDERITEM@.c)
 */

__int64 __fastcall CHomeGroupUserGroupedAutoList::GetScope(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  HRESULT v7; // edi
  __int64 v8; // rcx
  HDPA v9; // rbx
  int v10; // eax
  int v11; // eax
  __int64 v12; // r14
  __int64 v13; // rsi
  LPCITEMIDLIST *v14; // r8
  HDPA hdpa; // [rsp+40h] [rbp-30h] BYREF
  IShellFolder *psfParent; // [rsp+48h] [rbp-28h] BYREF
  __int64 v18; // [rsp+50h] [rbp-20h] BYREF
  LPVOID ppv; // [rsp+58h] [rbp-18h] BYREF
  void *ppvItem; // [rsp+60h] [rbp-10h] BYREF

  *a4 = 0LL;
  v7 = CoCreateInstance(&CLSID_ScopeFactory, 0LL, 1u, &GUID_54410b83_6787_4418_9735_5aaaabe83a9a, &ppv);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(LPVOID, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
           ppv,
           &GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
           &v18);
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
          v10 = CHomeGroupUserGroupedAutoList::_PopulateSortedDpa(v8, psfParent, &hdpa);
          v9 = hdpa;
          v7 = v10;
          if ( v10 >= 0 )
          {
            if ( hdpa )
              v11 = *(_DWORD *)hdpa;
            else
              v11 = 0;
            v12 = v11;
            v13 = 0LL;
            do
            {
              if ( v13 >= v12 )
                break;
              v14 = *(LPCITEMIDLIST **)(*((_QWORD *)v9 + 1) + 8 * v13);
              if ( v14 )
              {
                v7 = SHCreateItemWithParent(0LL, psfParent, *v14, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppvItem);
                if ( v7 >= 0 )
                {
                  v7 = (*(__int64 (__fastcall **)(LPVOID, void *, __int64))(*(_QWORD *)ppv + 64LL))(ppv, ppvItem, 1LL);
                  if ( v7 >= 0 )
                  {
                    v7 = (*(__int64 (__fastcall **)(__int64, HDPA))(*(_QWORD *)v18 + 24LL))(v18, hdpa);
                    (*(void (__fastcall **)(HDPA))(*(_QWORD *)hdpa + 16LL))(hdpa);
                  }
                  (*(void (__fastcall **)(void *))(*(_QWORD *)ppvItem + 16LL))(ppvItem);
                }
              }
              else
              {
                v7 = -2147418113;
              }
              ++v13;
            }
            while ( v7 >= 0 );
            if ( v7 >= 0 )
              v7 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v18)(v18, a3, a4);
          }
          if ( v9 )
          {
            g_pfn_DPA_DestroyCallback(v9, DPA_FreeOrderItem, (void *)1);
            v9 = 0LL;
          }
        }
        else
        {
          v9 = hdpa;
          v7 = -2147024882;
        }
        ((void (__fastcall *)(IShellFolder *))psfParent->lpVtbl->Release)(psfParent);
        if ( v9 )
        {
          g_pfn_DPA_DestroyCallback(v9, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
          DPA_Destroy(0LL);
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v7;
}
