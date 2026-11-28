/*
 * XREFs of ?_RemoveItemFromDataObjectsAndBasket@CScopeDialog@@AEAAJPEAUIShellItem@@PEAH@Z @ 0x1801E559C
 * Callers:
 *     ?OnBeforeStateImageChange@CScopeDialog@@UEAAJPEAUIShellItem@@@Z @ 0x1801E17B0 (-OnBeforeStateImageChange@CScopeDialog@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?_RemoveAll@CScopeDialog@@AEAAJXZ @ 0x1801E535C (-_RemoveAll@CScopeDialog@@AEAAJXZ.c)
 *     ?_RemoveSelectedBasketItem@CScopeDialog@@AEAAJXZ @ 0x1801E57D4 (-_RemoveSelectedBasketItem@CScopeDialog@@AEAAJXZ.c)
 * Callees:
 *     ??$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x180014E84 (--$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 *     DPA_DeletePtr @ 0x1800341F0 (DPA_DeletePtr.c)
 *     SHGetIDListFromObject @ 0x1800A1290 (SHGetIDListFromObject.c)
 *     DPA_Search @ 0x1800EC9B0 (DPA_Search.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?IsAutoList@@YAJPEAUIShellItem@@PEAUICompositionProcessor@@PEAH@Z @ 0x1801C7C34 (-IsAutoList@@YAJPEAUIShellItem@@PEAUICompositionProcessor@@PEAH@Z.c)
 *     BindCtx_CreateWithObjectParam_2 @ 0x1801E0F5C (BindCtx_CreateWithObjectParam_2.c)
 *     ?IsLibrary@@YAHPEAUIShellItem@@@Z @ 0x1801E1718 (-IsLibrary@@YAHPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CScopeDialog::_RemoveItemFromDataObjectsAndBasket(
        CScopeDialog *this,
        struct IShellItem *a2,
        int *a3)
{
  int Related; // ebx
  int v7; // eax
  PVOID v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  LPBC v12; // r14
  __int64 v14; // [rsp+40h] [rbp-20h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-18h] BYREF
  LPITEMIDLIST ppidl; // [rsp+50h] [rbp-10h] BYREF

  Related = IsAutoList(a2, (struct ICompositionProcessor *)a2, (int *)&ppv);
  if ( Related >= 0 )
  {
    if ( !(_DWORD)ppv || (unsigned int)IsLibrary(a2) || (*((_BYTE *)this + 88) & 2) != 0 )
    {
      Related = CoCreateInstance(&CLSID_ScopeFactory, 0LL, 1u, &GUID_54410b83_6787_4418_9735_5aaaabe83a9a, &ppv);
      if ( Related >= 0 )
      {
        Related = (*(__int64 (__fastcall **)(LPVOID, struct IShellItem *, __int64))(*(_QWORD *)ppv + 64LL))(
                    ppv,
                    a2,
                    1LL);
        if ( Related >= 0 )
        {
          Related = (*(__int64 (__fastcall **)(_QWORD, LPITEMIDLIST, _QWORD, int *))(**((_QWORD **)this + 19) + 104LL))(
                      *((_QWORD *)this + 19),
                      ppidl,
                      0LL,
                      a3);
          if ( Related >= 0 )
            (*(void (__fastcall **)(_QWORD, struct IShellItem *))(**((_QWORD **)this + 15) + 40LL))(
              *((_QWORD *)this + 15),
              a2);
          (*(void (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&ppidl->mkid.cb + 16LL))(ppidl);
        }
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
    else
    {
      Related = SHGetIDListFromObject((IUnknown *)a2, &ppidl);
      if ( Related >= 0 )
      {
        v7 = DPA_Search(*((HDPA *)this + 20), ppidl, 0, (PFNDACOMPARE)CompareIDListCallback, 0LL, 0);
        if ( v7 != -1 )
        {
          v8 = g_pfn_DPA_DeletePtr(*((HDPA *)this + 20), v7);
          CoTaskMemFree(v8);
          Related = BindCtx_CreateWithObjectParam_2(v10, v9, (LPBC *)&v14);
          if ( Related >= 0 )
          {
            v12 = (LPBC)v14;
            Related = GetRelatedItem<IIdentityName>(
                        (__int64)a2,
                        v14,
                        v11,
                        (__int64)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                        &ppv);
            if ( Related >= 0 )
            {
              (*(void (__fastcall **)(_QWORD, LPVOID))(**((_QWORD **)this + 15) + 40LL))(*((_QWORD *)this + 15), ppv);
              (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
            }
            ((void (__fastcall *)(LPBC))v12->lpVtbl->Release)(v12);
          }
        }
        CoTaskMemFree(ppidl);
      }
    }
  }
  return (unsigned int)Related;
}
