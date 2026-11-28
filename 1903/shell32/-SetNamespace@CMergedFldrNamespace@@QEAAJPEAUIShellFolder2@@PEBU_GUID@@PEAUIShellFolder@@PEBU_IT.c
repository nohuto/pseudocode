/*
 * XREFs of ?SetNamespace@CMergedFldrNamespace@@QEAAJPEAUIShellFolder2@@PEBU_GUID@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@KI@Z @ 0x18032F328
 * Callers:
 *     ?AddNameSpace@CMergedFolder@@UEAAJPEBU_GUID@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@KI@Z @ 0x18032BF70 (-AddNameSpace@CMergedFolder@@UEAAJPEBU_GUID@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@KI@Z.c)
 *     ?BindToObject@CMergedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18032C0D0 (-BindToObject@CMergedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     SHBindToObject @ 0x18005A1C0 (SHBindToObject.c)
 *     SHGetIDListFromObject @ 0x18005A2D0 (SHGetIDListFromObject.c)
 *     ILClone @ 0x18005A7B0 (ILClone.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?SetWrapper@@YAXPEAUIShellFolder@@PEAUIShellFolder2@@@Z @ 0x18032F668 (-SetWrapper@@YAXPEAUIShellFolder@@PEAUIShellFolder2@@@Z.c)
 *     ?_ReleaseNamespace@CMergedFldrNamespace@@IEAAXXZ @ 0x180332594 (-_ReleaseNamespace@CMergedFldrNamespace@@IEAAXXZ.c)
 */

__int64 __fastcall CMergedFldrNamespace::SetNamespace(
        IUnknown **ppv,
        struct IShellFolder2 *a2,
        const struct _GUID *a3,
        IUnknown *a4,
        LPCITEMIDLIST pidl,
        unsigned int a6,
        unsigned int a7)
{
  IUnknown *v11; // rcx
  __int128 v12; // xmm0
  __int64 result; // rax
  __int64 v14; // [rsp+30h] [rbp-468h] BYREF
  IUnknown *v15; // [rsp+40h] [rbp-458h] BYREF

  CMergedFldrNamespace::_ReleaseNamespace((CMergedFldrNamespace *)ppv);
  if ( a4 )
  {
    *ppv = a4;
    ((void (__fastcall *)(IUnknown *))a4->lpVtbl->AddRef)(a4);
  }
  else
  {
    if ( !pidl )
      goto LABEL_7;
    SHBindToObject(0LL, pidl, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, (void **)ppv);
  }
  if ( pidl )
  {
    ppv[3] = (IUnknown *)ILClone(pidl);
    goto LABEL_13;
  }
LABEL_7:
  v11 = *ppv;
  ppv[3] = 0LL;
  if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))v11->lpVtbl->QueryInterface)(
         v11,
         &GUID_cef04fdf_fe72_11d2_87a5_00c04f6837cf,
         &v14) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, IUnknown **))(*(_QWORD *)v14 + 56LL))(v14, &v15) >= 0 )
      ppv[3] = v15;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  if ( !ppv[3] )
    SHGetIDListFromObject(a4, (LPITEMIDLIST *)ppv + 3);
LABEL_13:
  if ( !*ppv || !ppv[3] )
    return 2147500037LL;
  SetWrapper((struct IShellFolder *)a4, a2);
  if ( !a3 )
    a3 = &GUID_NULL;
  v12 = (__int128)*a3;
  *((_DWORD *)ppv + 8) = a6;
  *(_OWORD *)(ppv + 1) = v12;
  *((_WORD *)ppv + 22) = 0;
  *((_DWORD *)ppv + 272) = -1;
  *((_DWORD *)ppv + 274) = -1;
  *((_DWORD *)ppv + 275) = -1;
  *((_DWORD *)ppv + 9) = a7;
  result = 0LL;
  *((_DWORD *)ppv + 271) = 0;
  *((_DWORD *)ppv + 273) = 0;
  return result;
}
