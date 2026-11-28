/*
 * XREFs of ?GetScopeAndSubQueries@COtherUsersFolder@@UEAAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUIScope@@PEAPEAUIShellItemArray@@@Z @ 0x1802D0190
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateItemFromIDList @ 0x180038D20 (SHCreateItemFromIDList.c)
 *     SHCreateItemWithParent @ 0x180039D10 (SHCreateItemWithParent.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?GetFolderWithSearchRootScopes@@YAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAUIFolderWithSearchRoot@@PEAUIScope@@PEAH@Z @ 0x1802ABDB0 (-GetFolderWithSearchRootScopes@@YAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAUIFolderWithSearch.c)
 *     ?BindToObject@COtherUsersFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1802CF100 (-BindToObject@COtherUsersFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEA.c)
 *     ?EnumObjects@COtherUsersFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x1802CF830 (-EnumObjects@COtherUsersFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 */

__int64 __fastcall COtherUsersFolder::GetScopeAndSubQueries(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        _QWORD *a4,
        _QWORD *a5)
{
  _QWORD *v5; // rsi
  int v9; // ebx
  int v10; // edi
  void *v13; // [rsp+48h] [rbp-49h] BYREF
  LPCITEMIDLIST pidl; // [rsp+50h] [rbp-41h] BYREF
  __int64 v15; // [rsp+58h] [rbp-39h] BYREF
  LPVOID ppv; // [rsp+60h] [rbp-31h] BYREF
  __int64 v17; // [rsp+68h] [rbp-29h] BYREF
  __int64 v18; // [rsp+70h] [rbp-21h] BYREF
  void *ppvItem; // [rsp+78h] [rbp-19h] BYREF
  void *v20; // [rsp+80h] [rbp-11h] BYREF
  struct IEnumIDList *v21; // [rsp+88h] [rbp-9h] BYREF

  v5 = a4;
  *a5 = 0LL;
  *a4 = 0LL;
  v9 = CoCreateInstance(&CLSID_ScopeFactory, 0LL, 1u, &GUID_54410b83_6787_4418_9735_5aaaabe83a9a, &ppv);
  if ( v9 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(LPVOID, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
           ppv,
           &GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
           &v15);
    if ( v9 < 0 )
    {
LABEL_28:
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      return (unsigned int)v9;
    }
    v10 = 0;
    LODWORD(v13) = 0;
    if ( a2 == 1 )
    {
      v9 = SHCreateItemFromIDList(*(LPCITEMIDLIST *)(a1 + 80), &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v13);
      if ( v9 < 0 )
      {
LABEL_27:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
        goto LABEL_28;
      }
      v9 = (*(__int64 (__fastcall **)(LPVOID, void *, __int64, __int64, unsigned int, GUID *, LPCITEMIDLIST *))(*(_QWORD *)ppv + 64LL))(
             ppv,
             v13,
             1LL,
             1LL,
             a3,
             &GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0,
             &pidl);
      if ( v9 >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(__int64, LPCITEMIDLIST))(*(_QWORD *)v15 + 24LL))(v15, pidl);
        v10 = v9 >= 0;
        (*(void (__fastcall **)(LPCITEMIDLIST))(*(_QWORD *)&pidl->mkid.cb + 16LL))(pidl);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
    }
    else
    {
      v9 = COtherUsersFolder::EnumObjects((COtherUsersFolder *)(a1 - 32), 0LL, 4128, &v21);
      if ( !v9 )
      {
        while ( !((unsigned int (__fastcall *)(struct IEnumIDList *, __int64, LPCITEMIDLIST *))v21->lpVtbl->Next)(
                   v21,
                   1LL,
                   &pidl) )
        {
          if ( (int)COtherUsersFolder::BindToObject(
                      (COtherUsersFolder *)(a1 - 32),
                      (const struct _ITEMIDLIST_RELATIVE *)pidl,
                      0LL,
                      &GUID_000214e6_0000_0000_c000_000000000046,
                      &v20) >= 0 )
          {
            if ( (*(int (__fastcall **)(void *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v20 + 64LL))(
                   v20,
                   0LL,
                   &GUID_dc0ac42a_141e_4876_9c43_824829440de0,
                   &v17) < 0 )
            {
              if ( SHCreateItemWithParent(
                     0LL,
                     (IShellFolder *)((a1 - 32) & -(__int64)(a1 != 56)),
                     pidl,
                     &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                     &ppvItem) >= 0 )
              {
                if ( (*(int (__fastcall **)(LPVOID, void *, __int64, _QWORD, unsigned int, GUID *, __int64 *))(*(_QWORD *)ppv + 64LL))(
                       ppv,
                       ppvItem,
                       1LL,
                       a2,
                       a3,
                       &GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0,
                       &v18) >= 0 )
                {
                  if ( (*(int (__fastcall **)(__int64, __int64))(*(_QWORD *)v15 + 24LL))(v15, v18) >= 0 )
                    LODWORD(v13) = ++v10;
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
                }
                (*(void (__fastcall **)(void *))(*(_QWORD *)ppvItem + 16LL))(ppvItem);
              }
            }
            else
            {
              GetFolderWithSearchRootScopes(a2, a3, v17, v15, &v13);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
              v10 = (int)v13;
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)v20 + 16LL))(v20);
          }
          CoTaskMemFree((LPVOID)pidl);
        }
        ((void (__fastcall *)(struct IEnumIDList *))v21->lpVtbl->Release)(v21);
      }
      v5 = a4;
    }
    if ( v9 >= 0 )
    {
      if ( v10 <= 0 )
        v9 = -2147467259;
      else
        v9 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v15)(
               v15,
               &GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
               v5);
    }
    goto LABEL_27;
  }
  return (unsigned int)v9;
}
