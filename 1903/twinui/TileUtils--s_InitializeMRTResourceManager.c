/*
 * XREFs of TileUtils::s_InitializeMRTResourceManager @ 0x180452EA8
 * Callers:
 *     ?GetCurrentContextParameters@@YAJPEAVAppInfo@@PEAPEAGPEAPEAUIMrtResourceManager@@11@Z @ 0x1803860C8 (-GetCurrentContextParameters@@YAJPEAVAppInfo@@PEAPEAGPEAPEAUIMrtResourceManager@@11@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180084230 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x18012F76C (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPE.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x180150E20 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 */

__int64 __fastcall TileUtils::s_InitializeMRTResourceManager(
        IMrtResourceManager *pResourceManager,
        const CPropertyStoreHelper *propStore)
{
  wchar_t *pszStringData; // rbx
  int v5; // ebx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszPackageFullName; // [rsp+20h] [rbp-E0h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszInstallPath; // [rsp+38h] [rbp-C8h] BYREF
  _tagpropertykey v9; // [rsp+50h] [rbp-B0h] BYREF
  wchar_t szPRIFile[264]; // [rsp+70h] [rbp-90h] BYREF

  memset(&spszPackageFullName, 0, sizeof(spszPackageFullName));
  v9 = PKEY_AppUserModel_PackageFullName;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPackageFullName);
  spszPackageFullName._cchStringData = -1LL;
  spszPackageFullName._cchStringDataCapacity = -1LL;
  if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
              &propStore->CPropertyStoreHelperBase<IPropertyStore>,
              &v9,
              &spszPackageFullName._pszStringData) >= 0
    && (pszStringData = spszPackageFullName._pszStringData) != 0LL
    && *spszPackageFullName._pszStringData
    && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
         &spszPackageFullName,
         L"-",
         0xFFFFFFFFFFFFFFFFuLL) != 2 )
  {
    v5 = pResourceManager->InitializeForPackage(pResourceManager, pszStringData);
  }
  else
  {
    memset(&spszInstallPath, 0, sizeof(spszInstallPath));
    v9 = PKEY_AppUserModel_PackageInstallPath;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszInstallPath);
    spszInstallPath._cchStringData = -1LL;
    spszInstallPath._cchStringDataCapacity = -1LL;
    v5 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
           &propStore->CPropertyStoreHelperBase<IPropertyStore>,
           &v9,
           &spszInstallPath._pszStringData);
    if ( v5 >= 0 )
    {
      if ( spszInstallPath._pszStringData )
      {
        v5 = StringCchCopyW(szPRIFile, 0x104uLL, spszInstallPath._pszStringData);
      }
      else
      {
        szPRIFile[0] = 0;
        v5 = -2147023728;
      }
      if ( v5 >= 0 )
      {
        v5 = PathCchAppend(szPRIFile, 0x104uLL, TileUtils::c_pszResourceFilename);
        if ( v5 >= 0 )
          v5 = pResourceManager->InitializeForFile(pResourceManager, szPRIFile);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszInstallPath);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPackageFullName);
  return (unsigned int)v5;
}
