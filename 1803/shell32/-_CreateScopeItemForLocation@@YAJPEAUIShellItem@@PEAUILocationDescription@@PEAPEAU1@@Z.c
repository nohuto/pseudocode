/*
 * XREFs of ?_CreateScopeItemForLocation@@YAJPEAUIShellItem@@PEAUILocationDescription@@PEAPEAU1@@Z @ 0x1802A67F0
 * Callers:
 *     ?_AddScopeForLocation@@YAJPEAUILocationDescription2@@PEAUIScope@@PEAUIShellItem@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEBG@Z @ 0x1802A6474 (-_AddScopeForLocation@@YAJPEAUILocationDescription2@@PEAUIScope@@PEAUIShellItem@@W4SCOPE_ITEM_DE.c)
 * Callees:
 *     SHCreateItemFromParsingName @ 0x1800998C0 (SHCreateItemFromParsingName.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?SHGetParsingNameFromPropertyStore@@YAJPEBGPEAUINamedPropertyStore@@PEAPEAG@Z @ 0x1802A6108 (-SHGetParsingNameFromPropertyStore@@YAJPEBGPEAUINamedPropertyStore@@PEAPEAG@Z.c)
 */

__int64 __fastcall _CreateScopeItemForLocation(
        struct IShellItem *a1,
        struct ILocationDescription *a2,
        struct IShellItem **a3)
{
  HRESULT v5; // ebx
  void *ppv; // [rsp+20h] [rbp-30h] BYREF
  PCWSTR pszPath; // [rsp+28h] [rbp-28h] BYREF
  PROPVARIANT pvar; // [rsp+30h] [rbp-20h] BYREF

  *a3 = 0LL;
  v5 = PSCreateMemoryPropertyStore(&GUID_71604b0f_97b0_4764_8577_2f13e98a1422, &ppv);
  if ( v5 >= 0 )
  {
    *(_OWORD *)&pvar.vt = 0x1FuLL;
    pvar.bstrblobVal.pData = 0LL;
    v5 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, ULONG *))a1->lpVtbl->GetDisplayName)(
           a1,
           2147844096LL,
           &pvar.decVal.Lo32);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(void *, const wchar_t *, PROPVARIANT *))(*(_QWORD *)ppv + 32LL))(
             ppv,
             L"LibraryDescriptionParsingPath",
             &pvar);
      PropVariantClear(&pvar);
      if ( v5 >= 0 )
      {
        v5 = SHGetParsingNameFromPropertyStore(
               L"::{d84fa0c2-b0b3-4470-9345-75db0ec5a83a},ChildCLSID={267cf8a9-f4e3-41e6-95b1-af881be130ff}&",
               (struct INamedPropertyStore *)ppv,
               (unsigned __int16 **)&pszPath);
        if ( v5 >= 0 )
        {
          v5 = SHCreateItemFromParsingName(pszPath, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)a3);
          CoTaskMemFree((LPVOID)pszPath);
        }
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v5;
}
