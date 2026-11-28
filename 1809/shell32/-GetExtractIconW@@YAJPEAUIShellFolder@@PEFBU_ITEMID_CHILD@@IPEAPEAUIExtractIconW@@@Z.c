/*
 * XREFs of ?GetExtractIconW@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAPEAUIExtractIconW@@@Z @ 0x18007B7F4
 * Callers:
 *     ?ExtractIconFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEAPEAUHICON__@@HH@Z @ 0x18007B29C (-ExtractIconFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEAPEAUHICON__@@HH@Z.c)
 *     ?_GetILIndexFromItem@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAH@Z @ 0x18007B4A8 (-_GetILIndexFromItem@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAH@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180029240 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     SHCreateItemWithParent @ 0x180040050 (SHCreateItemWithParent.c)
 *     BindCtx_AddObjectParam @ 0x180047F7C (BindCtx_AddObjectParam.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetExtractIconW(IShellFolder *psfParent, LPCITEMIDLIST pidl, __int16 a3, struct IExtractIconW **a4)
{
  struct IExtractIconW *v4; // rbx
  HRESULT v8; // edi
  LPBC v9; // rdx
  HRESULT v11; // eax
  struct IExtractIconW *v12; // rax
  struct IExtractIconW *v13; // rdi
  LPBC v14; // rcx
  LPBC ppbc; // [rsp+40h] [rbp-40h] BYREF
  struct IExtractIconW *v16; // [rsp+48h] [rbp-38h] BYREF
  void *ppvItem; // [rsp+50h] [rbp-30h] BYREF
  LPCITEMIDLIST v18; // [rsp+58h] [rbp-28h] BYREF
  _QWORD v19[2]; // [rsp+60h] [rbp-20h] BYREF

  v4 = 0LL;
  v18 = pidl;
  v16 = 0LL;
  if ( !pidl )
  {
    v8 = ((__int64 (__fastcall *)(IShellFolder *, _QWORD, _QWORD, _QWORD, GUID *, _QWORD, struct IExtractIconW **))psfParent->lpVtbl->GetUIObjectOf)(
           psfParent,
           0LL,
           0LL,
           0LL,
           &GUID_000214fa_0000_0000_c000_000000000046,
           0LL,
           &v16);
    goto LABEL_7;
  }
  v8 = SHCreateItemWithParent(0LL, psfParent, pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppvItem);
  if ( v8 >= 0 )
  {
    ppbc = 0LL;
    v9 = 0LL;
    if ( (a3 & 0x820) != 0 )
    {
      ppbc = 0LL;
      v8 = CreateBindCtx(0, &ppbc);
      if ( v8 >= 0 )
      {
        v19[0] = 16LL;
        v19[1] = 0LL;
        v8 = ((__int64 (__fastcall *)(LPBC, _QWORD *))ppbc->lpVtbl->SetBindOptions)(ppbc, v19);
        if ( v8 < 0 )
          SafeRelease<IUpdatableItemSet>((__int64 *)&ppbc);
      }
      if ( v8 < 0 )
        goto LABEL_6;
      v11 = BindCtx_AddObjectParam((__int64)ppbc, (__int64)L"GetAsyncHandler", 0LL);
      v9 = ppbc;
      v8 = v11;
    }
    if ( v8 >= 0 )
      v8 = (*(__int64 (__fastcall **)(void *, LPBC, const GUID *, GUID *, struct IExtractIconW **))(*(_QWORD *)ppvItem
                                                                                                  + 24LL))(
             ppvItem,
             v9,
             &BHID_ThumbnailHandler,
             &GUID_000214fa_0000_0000_c000_000000000046,
             &v16);
LABEL_6:
    SafeRelease<IUpdatableItemSet>((__int64 *)&ppbc);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvItem + 16LL))(ppvItem);
LABEL_7:
    if ( v8 >= 0 && v16 )
      goto LABEL_9;
  }
  if ( v18 && (a3 & 0x20) != 0 )
  {
    v8 = -2147483638;
  }
  else
  {
    ppbc = 0LL;
    v8 = ((__int64 (__fastcall *)(IShellFolder *, _QWORD, bool, unsigned __int64, GUID *, _QWORD, LPBC *))psfParent->lpVtbl->GetUIObjectOf)(
           psfParent,
           0LL,
           v18 != 0LL,
           (unsigned __int64)&v18 & -(__int64)(v18 != 0LL),
           &GUID_000214eb_0000_0000_c000_000000000046,
           0LL,
           &ppbc);
    if ( v8 >= 0 )
    {
      if ( ppbc )
      {
        v12 = (struct IExtractIconW *)operator new(0x128uLL, (const struct std::nothrow_t *)&std::nothrow);
        v13 = v12;
        if ( v12 )
        {
          v14 = ppbc;
          v12->lpVtbl = (struct IExtractIconWVtbl *)&CExtractIconWForA::`vftable'{for `IExtractIconA'};
          v12[1].lpVtbl = (struct IExtractIconWVtbl *)&CExtractIconWForA::`vftable'{for `IExtractIconW'};
          LODWORD(v12[2].lpVtbl) = 1;
          v12[3].lpVtbl = (struct IExtractIconWVtbl *)v14;
          ((void (__fastcall *)(LPBC))v14->lpVtbl->AddRef)(v14);
          memset_0(&v13[4], 0, 0x104uLL);
        }
        else
        {
          v13 = 0LL;
        }
        if ( v13 )
          v4 = v13 + 1;
        v16 = v4;
        v8 = v4 == 0LL ? 0x8007000E : 0;
        ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
      }
      else
      {
        v8 = -2147467259;
      }
    }
  }
LABEL_9:
  *a4 = v16;
  return (unsigned int)v8;
}
