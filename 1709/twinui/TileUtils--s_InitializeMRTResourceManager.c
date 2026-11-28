/*
 * XREFs of TileUtils::s_InitializeMRTResourceManager @ 0x1804AED40
 * Callers:
 *     ?GetCurrentContextParameters@@YAJPEAVAppInfo@@PEAPEAGPEAPEAUIMrtResourceManager@@11@Z @ 0x1803B4D98 (-GetCurrentContextParameters@@YAJPEAVAppInfo@@PEAPEAGPEAPEAUIMrtResourceManager@@11@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800626EC (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x18017BAA4 (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPE.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18019CAB4 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 */

__int64 __fastcall TileUtils::s_InitializeMRTResourceManager(
        IMrtResourceManager *pResourceManager,
        const CPropertyStoreHelper *propStore)
{
  wchar_t *pszStringData; // rbx
  char v5; // al
  int v6; // ebx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszPackageFullName; // [rsp+20h] [rbp-E0h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszInstallPath; // [rsp+38h] [rbp-C8h] BYREF
  _tagpropertykey v10; // [rsp+50h] [rbp-B0h] BYREF
  wchar_t szPRIFile[264]; // [rsp+70h] [rbp-90h] BYREF

  memset(&spszPackageFullName, 0, sizeof(spszPackageFullName));
  v10 = PKEY_AppUserModel_PackageFullName;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPackageFullName);
  spszPackageFullName._cchStringData = -1LL;
  spszPackageFullName._cchStringDataCapacity = -1LL;
  if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
              &propStore->CPropertyStoreHelperBase<IPropertyStore>,
              &v10,
              &spszPackageFullName._pszStringData) < 0 )
    goto LABEL_8;
  pszStringData = spszPackageFullName._pszStringData;
  if ( !spszPackageFullName._pszStringData || (v5 = 1, !*spszPackageFullName._pszStringData) )
    v5 = 0;
  if ( !v5
    || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
         &spszPackageFullName,
         L"-",
         0xFFFFFFFFFFFFFFFFuLL) == 2 )
  {
LABEL_8:
    memset(&spszInstallPath, 0, sizeof(spszInstallPath));
    v10 = PKEY_AppUserModel_PackageInstallPath;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszInstallPath);
    spszInstallPath._cchStringData = -1LL;
    spszInstallPath._cchStringDataCapacity = -1LL;
    v6 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
           &propStore->CPropertyStoreHelperBase<IPropertyStore>,
           &v10,
           &spszInstallPath._pszStringData);
    if ( v6 >= 0 )
    {
      if ( spszInstallPath._pszStringData )
      {
        v6 = StringCchCopyW(szPRIFile, 0x104uLL, spszInstallPath._pszStringData);
      }
      else
      {
        szPRIFile[0] = 0;
        v6 = -2147023728;
      }
      if ( v6 >= 0 )
      {
        v6 = PathCchAppend(szPRIFile, 0x104uLL, TileUtils::c_pszResourceFilename);
        if ( v6 >= 0 )
          v6 = pResourceManager->InitializeForFile(pResourceManager, szPRIFile);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszInstallPath);
  }
  else
  {
    v6 = pResourceManager->InitializeForPackage(pResourceManager, pszStringData);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPackageFullName);
  return (unsigned int)v6;
}
