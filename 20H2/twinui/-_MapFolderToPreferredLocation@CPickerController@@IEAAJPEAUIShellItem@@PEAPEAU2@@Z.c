/*
 * XREFs of ?_MapFolderToPreferredLocation@CPickerController@@IEAAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x18030B450
 * Callers:
 *     ?_GetCurrentFallbackLocation@CPickerController@@IEAAJPEAPEAUIShellItem@@@Z @ 0x18030A914 (-_GetCurrentFallbackLocation@CPickerController@@IEAAJPEAPEAUIShellItem@@@Z.c)
 *     ?v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ @ 0x180324380 (-v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     BindCtx_AddObjectParam_1 @ 0x180304830 (BindCtx_AddObjectParam_1.c)
 *     ?GetDefaultSaveLocationFromItem@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x18030593C (-GetDefaultSaveLocationFromItem@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetParsingBindCtxFromItem@@YAJPEAUIShellItem@@HPEAPEAUIBindCtx@@@Z @ 0x180306064 (-GetParsingBindCtxFromItem@@YAJPEAUIShellItem@@HPEAPEAUIBindCtx@@@Z.c)
 *     ?IsLibrary@@YAHPEAUIShellItem@@@Z @ 0x180306F98 (-IsLibrary@@YAHPEAUIShellItem@@@Z.c)
 *     ?GetShouldNavPaneShowLibrariesFromRegistry@@YAHXZ @ 0x1803E23F0 (-GetShouldNavPaneShowLibrariesFromRegistry@@YAHXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CPickerController::_MapFolderToPreferredLocation(
        IBindCtx *this,
        struct IShellItem *a2,
        struct IShellItem **a3)
{
  HRESULT DefaultSaveLocationFromItem; // ebx
  char v6; // r14
  const struct _GUID *v7; // rdx
  struct IShellItem *v8; // rbx
  __int64 v9; // rdx
  IBindCtx *pbc; // [rsp+60h] [rbp+30h] BYREF
  struct IShellItem *v12; // [rsp+68h] [rbp+38h] BYREF
  LPVOID pv; // [rsp+70h] [rbp+40h] BYREF

  pbc = this;
  *a3 = 0LL;
  DefaultSaveLocationFromItem = -2147467259;
  if ( a2 )
  {
    if ( !(unsigned int)IsLibrary(a2) || (unsigned int)GetShouldNavPaneShowLibrariesFromRegistry() )
      return ((unsigned int (__fastcall *)(struct IShellItem *, GUID *, struct IShellItem **))a2->lpVtbl->QueryInterface)(
               a2,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               a3);
    v6 = 0;
    v12 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
    DefaultSaveLocationFromItem = GetDefaultSaveLocationFromItem(a2, v7, (void **)&v12);
    if ( DefaultSaveLocationFromItem >= 0 )
    {
      pv = 0LL;
      v8 = v12;
      CoTaskMemFree(0LL);
      DefaultSaveLocationFromItem = ((__int64 (__fastcall *)(struct IShellItem *, __int64, LPVOID *))v8->lpVtbl->GetDisplayName)(
                                      v8,
                                      2147844096LL,
                                      &pv);
      if ( DefaultSaveLocationFromItem >= 0 )
      {
        pbc = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pbc);
        if ( (int)GetParsingBindCtxFromItem(v12, v9, &pbc) >= 0
          && (int)BindCtx_AddObjectParam_1((__int64)pbc, (__int64)L"Parse Translate Aliases", 0LL) < 0 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pbc);
        }
        DefaultSaveLocationFromItem = SHCreateItemFromParsingName(
                                        (PCWSTR)pv,
                                        pbc,
                                        &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                        (void **)a3);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pbc);
      }
      else
      {
        v6 = 1;
      }
      CoTaskMemFree(pv);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
    if ( DefaultSaveLocationFromItem < 0 )
    {
      if ( v6 )
        return ((unsigned int (__fastcall *)(struct IShellItem *, GUID *, struct IShellItem **))a2->lpVtbl->QueryInterface)(
                 a2,
                 &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                 a3);
    }
  }
  return (unsigned int)DefaultSaveLocationFromItem;
}
