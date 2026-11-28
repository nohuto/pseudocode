/*
 * XREFs of ?_GetModernAppDetails@CTransportControlsManager@@AEAAJPEBGPEAPEAG1@Z @ 0x180410338
 * Callers:
 *     ?_BindAppDetailsWorker@CTransportControlsManager@@AEAAJPEBG@Z @ 0x18040F640 (-_BindAppDetailsWorker@CTransportControlsManager@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x180064EE4 (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x180172710 (WPP_SF_d.c)
 */

__int64 __fastcall CTransportControlsManager::_GetModernAppDetails(
        CTransportControlsManager *this,
        const wchar_t *pszAppUserModelId,
        wchar_t **ppszAppName,
        wchar_t **ppszPackageFullName)
{
  int v7; // ebx
  IShellItem2 *ptr; // rbx
  IShellItem2 *v9; // rbx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszPackageFullName; // [rsp+30h] [rbp-30h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAppName; // [rsp+48h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IShellItem2> spShellItem; // [rsp+90h] [rbp+30h] BYREF

  *ppszAppName = 0LL;
  *ppszPackageFullName = 0LL;
  memset(&spszAppName, 0, sizeof(spszAppName));
  memset(&spszPackageFullName, 0, sizeof(spszPackageFullName));
  spShellItem.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spShellItem);
  v7 = SHCreateItemInKnownFolder(
         &FOLDERID_AppsFolder,
         0x4000u,
         pszAppUserModelId,
         &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         (void **)&spShellItem.ptr_);
  if ( v7 < 0 )
    goto LABEL_8;
  ptr = spShellItem.ptr_;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppName);
  spszAppName._cchStringData = -1LL;
  spszAppName._cchStringDataCapacity = -1LL;
  v7 = ptr->GetString(ptr, &PKEY_Tile_LongDisplayName, &spszAppName._pszStringData);
  if ( v7 < 0 )
    goto LABEL_8;
  v9 = spShellItem.ptr_;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPackageFullName);
  spszPackageFullName._cchStringData = -1LL;
  spszPackageFullName._cchStringDataCapacity = -1LL;
  v7 = v9->GetString(v9, &PKEY_AppUserModel_PackageFullName, &spszPackageFullName._pszStringData);
  if ( v7 >= 0 )
    goto LABEL_5;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPackageFullName);
  spszPackageFullName._cchStringData = -1LL;
  spszPackageFullName._cchStringDataCapacity = -1LL;
  v7 = ParseAppUserModelId(pszAppUserModelId, &spszPackageFullName._pszStringData, 0LL);
  if ( v7 < 0 )
  {
LABEL_8:
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x16u, WPP_18a639b0fb44337eae323b4f68039bb3_Traceguids, v7);
    }
  }
  else
  {
LABEL_5:
    *ppszAppName = spszAppName._pszStringData;
    *ppszPackageFullName = spszPackageFullName._pszStringData;
    memset(&spszAppName, 0, sizeof(spszAppName));
    memset(&spszPackageFullName, 0, sizeof(spszPackageFullName));
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spShellItem);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPackageFullName);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppName);
  return (unsigned int)v7;
}
