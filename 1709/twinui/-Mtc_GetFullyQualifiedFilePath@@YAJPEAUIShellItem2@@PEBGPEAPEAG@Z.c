/*
 * XREFs of ?Mtc_GetFullyQualifiedFilePath@@YAJPEAUIShellItem2@@PEBGPEAPEAG@Z @ 0x180470A58
 * Callers:
 *     ?Mtc_GetAppLogoPath@@YAJPEBGPEAPEAG@Z @ 0x1804708A8 (-Mtc_GetAppLogoPath@@YAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x180058250 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x180058278 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18019CAB4 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x18020A604 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GE_ea_18020A604.c)
 *     ?CombinePaths@@YAJPEBG0PEAPEAG@Z @ 0x180494EEC (-CombinePaths@@YAJPEBG0PEAPEAG@Z.c)
 *     ?GetFilePathNoMRTProtocol@@YAJPEBGPEAGI@Z @ 0x1804951A0 (-GetFilePathNoMRTProtocol@@YAJPEBGPEAGI@Z.c)
 *     ?GetMRTFilePath@@YAJPEBG0PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x180495240 (-GetMRTFilePath@@YAJPEBG0PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z.c)
 */

__int64 __fastcall Mtc_GetFullyQualifiedFilePath(
        IShellItem2 *pShellItem,
        const wchar_t *pszFileName,
        wchar_t **pFullyQualifiedFilePath)
{
  int MRTFilePath; // ebx
  unsigned int v7; // r8d
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszFullyQualifiedFilePath; // [rsp+30h] [rbp-D0h] BYREF
  CPropertyStoreHelper propStore; // [rsp+48h] [rbp-B8h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAppInstallPath; // [rsp+50h] [rbp-B0h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszPackageFullName; // [rsp+68h] [rbp-98h] BYREF
  _tagpropertykey v13; // [rsp+80h] [rbp-80h] BYREF
  unsigned int ulScale; // [rsp+A0h] [rbp-60h] BYREF
  LS_IMAGE_QUALIFIERS lsiq; // [rsp+A4h] [rbp-5Ch] BYREF
  _tagpropertykey crgProps[2]; // [rsp+A8h] [rbp-58h] BYREF
  WCHAR szFileNameNoMRTProtocol[264]; // [rsp+D0h] [rbp-30h] BYREF

  CPropertyStoreHelper::CPropertyStoreHelper(
    (wil::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher,wil::err_exception_policy> *)&propStore,
    0LL);
  crgProps[0] = PKEY_AppUserModel_PackageInstallPath;
  crgProps[1] = PKEY_AppUserModel_PackageFullName;
  MRTFilePath = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
                  &propStore,
                  pShellItem,
                  GPS_FASTPROPERTIESONLY,
                  crgProps,
                  2u);
  if ( MRTFilePath >= 0 )
  {
    memset(&spszFullyQualifiedFilePath, 0, sizeof(spszFullyQualifiedFilePath));
    v13 = PKEY_AppUserModel_PackageFullName;
    memset(&spszPackageFullName, 0, sizeof(spszPackageFullName));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPackageFullName);
    spszPackageFullName._cchStringData = -1LL;
    spszPackageFullName._cchStringDataCapacity = -1LL;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                &propStore,
                &v13,
                &spszPackageFullName._pszStringData) >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszFullyQualifiedFilePath);
      spszFullyQualifiedFilePath._cchStringData = -1LL;
      spszFullyQualifiedFilePath._cchStringDataCapacity = -1LL;
      MRTFilePath = GetMRTFilePath(
                      spszPackageFullName._pszStringData,
                      pszFileName,
                      &spszFullyQualifiedFilePath._pszStringData,
                      &lsiq,
                      &ulScale);
      if ( MRTFilePath >= 0 )
        goto LABEL_10;
    }
    MRTFilePath = GetFilePathNoMRTProtocol(pszFileName, szFileNameNoMRTProtocol, v7);
    if ( MRTFilePath >= 0 )
    {
      if ( PathIsRelativeW(szFileNameNoMRTProtocol) )
      {
        memset(&spszAppInstallPath, 0, sizeof(spszAppInstallPath));
        v13 = PKEY_AppUserModel_PackageInstallPath;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppInstallPath);
        spszAppInstallPath._cchStringData = -1LL;
        spszAppInstallPath._cchStringDataCapacity = -1LL;
        MRTFilePath = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                        &propStore,
                        &v13,
                        &spszAppInstallPath._pszStringData);
        if ( MRTFilePath >= 0 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszFullyQualifiedFilePath);
          spszFullyQualifiedFilePath._cchStringData = -1LL;
          spszFullyQualifiedFilePath._cchStringDataCapacity = -1LL;
          MRTFilePath = CombinePaths(
                          spszAppInstallPath._pszStringData,
                          szFileNameNoMRTProtocol,
                          &spszFullyQualifiedFilePath._pszStringData);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppInstallPath);
      }
      if ( MRTFilePath >= 0 )
      {
LABEL_10:
        *pFullyQualifiedFilePath = spszFullyQualifiedFilePath._pszStringData;
        memset(&spszFullyQualifiedFilePath, 0, sizeof(spszFullyQualifiedFilePath));
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPackageFullName);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszFullyQualifiedFilePath);
  }
  XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((Windows::Storage::IStorageFolder **)&propStore);
  return (unsigned int)MRTFilePath;
}
