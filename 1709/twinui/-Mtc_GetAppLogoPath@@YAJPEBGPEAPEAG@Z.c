/*
 * XREFs of ?Mtc_GetAppLogoPath@@YAJPEBGPEAPEAG@Z @ 0x1804708A8
 * Callers:
 *     ?Mtc_GetAppLogoImageStream@@YAJPEBGKPEAPEAUIStream@@@Z @ 0x1804707D4 (-Mtc_GetAppLogoImageStream@@YAJPEBGKPEAPEAUIStream@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x180058250 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x180058278 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18019CAB4 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x18020A604 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GE_ea_18020A604.c)
 *     ?Mtc_GetFullyQualifiedFilePath@@YAJPEAUIShellItem2@@PEBGPEAPEAG@Z @ 0x180470A58 (-Mtc_GetFullyQualifiedFilePath@@YAJPEAUIShellItem2@@PEBGPEAPEAG@Z.c)
 */

__int64 __fastcall Mtc_GetAppLogoPath(const wchar_t *pszAppId, wchar_t **pszPath)
{
  int FullyQualifiedFilePath; // ebx
  wchar_t *pszStringData; // rdx
  int v6; // eax
  Microsoft::WRL::ComPtr<IShellItem2> spShellItem; // [rsp+30h] [rbp-39h] BYREF
  CPropertyStoreHelper propStore; // [rsp+38h] [rbp-31h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszLogoPath; // [rsp+40h] [rbp-29h] BYREF
  _tagpropertykey v11; // [rsp+60h] [rbp-9h] BYREF
  _tagpropertykey crgProps[2]; // [rsp+80h] [rbp+17h] BYREF

  spShellItem.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spShellItem);
  FullyQualifiedFilePath = SHCreateItemInKnownFolder(
                             &FOLDERID_AppsFolder,
                             0x4000u,
                             pszAppId,
                             &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                             (void **)&spShellItem.ptr_);
  if ( FullyQualifiedFilePath >= 0 )
  {
    CPropertyStoreHelper::CPropertyStoreHelper(
      (wil::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher,wil::err_exception_policy> *)&propStore,
      0LL);
    crgProps[0] = PKEY_Tile_Square150x150LogoPath;
    crgProps[1] = PKEY_Tile_Square70x70LogoPath;
    FullyQualifiedFilePath = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
                               &propStore,
                               spShellItem.ptr_,
                               GPS_DEFAULT,
                               crgProps,
                               2u);
    if ( FullyQualifiedFilePath >= 0 )
    {
      memset(&spszLogoPath, 0, sizeof(spszLogoPath));
      v11 = PKEY_Tile_Square70x70LogoPath;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszLogoPath);
      spszLogoPath._cchStringData = -1LL;
      spszLogoPath._cchStringDataCapacity = -1LL;
      FullyQualifiedFilePath = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                                 &propStore,
                                 &v11,
                                 &spszLogoPath._pszStringData);
      if ( FullyQualifiedFilePath < 0
        || (pszStringData = spszLogoPath._pszStringData) == 0LL
        || !*spszLogoPath._pszStringData )
      {
        v11 = PKEY_Tile_Square150x150LogoPath;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszLogoPath);
        spszLogoPath._cchStringData = -1LL;
        spszLogoPath._cchStringDataCapacity = -1LL;
        v6 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
               &propStore,
               &v11,
               &spszLogoPath._pszStringData);
        pszStringData = spszLogoPath._pszStringData;
        FullyQualifiedFilePath = v6;
      }
      if ( FullyQualifiedFilePath >= 0 )
        FullyQualifiedFilePath = Mtc_GetFullyQualifiedFilePath(spShellItem.ptr_, pszStringData, pszPath);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszLogoPath);
    }
    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((Windows::Storage::IStorageFolder **)&propStore);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spShellItem);
  return (unsigned int)FullyQualifiedFilePath;
}
