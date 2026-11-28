/*
 * XREFs of ?_InitFromShellItem@AppInfo@@AEAAXXZ @ 0x1804AFEF0
 * Callers:
 *     ?_Initialize@AppInfo@@AEAAXPEAUIUnknown@@PEAUIImmersiveMonitor@@@Z @ 0x1804B0160 (-_Initialize@AppInfo@@AEAAXPEAUIUnknown@@PEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x180058250 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x180058278 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x18015F4C8 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18019CAB4 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x18020A604 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GE_ea_18020A604.c)
 */

void __fastcall AppInfo::_InitFromShellItem(AppInfo *this)
{
  unsigned __int64 cchStringData; // rax
  CPropertyStoreHelper propStore; // [rsp+30h] [rbp-89h] BYREF
  _tagpropertykey v4; // [rsp+40h] [rbp-79h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszPublisher; // [rsp+60h] [rbp-59h] BYREF
  _tagpropertykey rgProps[5]; // [rsp+80h] [rbp-39h] BYREF

  rgProps[0] = PKEY_Tile_LongDisplayName;
  rgProps[1] = PKEY_ItemNameDisplay;
  rgProps[2] = PKEY_Software_Publisher;
  rgProps[3] = PKEY_AppUserModel_PackageFullName;
  rgProps[4] = PKEY_AppUserModel_PackageFamilyName;
  CPropertyStoreHelper::CPropertyStoreHelper(
    (wil::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher,wil::err_exception_policy> *)&propStore,
    0LL);
  if ( (int)CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
              &propStore,
              this->_spAppShellItem.ptr_,
              GPS_HANDLERPROPERTIESONLY,
              rgProps,
              5u) >= 0 )
  {
    v4 = PKEY_Tile_LongDisplayName;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->_spszAppName);
    this->_spszAppName._cchStringData = -1LL;
    this->_spszAppName._cchStringDataCapacity = -1LL;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                &propStore,
                &v4,
                &this->_spszAppName._pszStringData) < 0 )
    {
      v4 = PKEY_ItemNameDisplay;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->_spszAppName);
      this->_spszAppName._cchStringData = -1LL;
      this->_spszAppName._cchStringDataCapacity = -1LL;
      CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
        &propStore,
        &v4,
        &this->_spszAppName._pszStringData);
    }
    memset(&spszPublisher, 0, sizeof(spszPublisher));
    v4 = PKEY_Software_Publisher;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPublisher);
    spszPublisher._cchStringData = -1LL;
    spszPublisher._cchStringDataCapacity = -1LL;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                &propStore,
                &v4,
                &spszPublisher._pszStringData) >= 0 )
    {
      cchStringData = spszPublisher._cchStringData;
      if ( spszPublisher._cchStringData == -1LL )
      {
        if ( spszPublisher._pszStringData )
        {
          cchStringData = -1LL;
          do
            ++cchStringData;
          while ( spszPublisher._pszStringData[cchStringData] );
        }
        else
        {
          cchStringData = 0LL;
        }
        spszPublisher._cchStringData = cchStringData;
      }
      if ( cchStringData )
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
          &this->_spszAppPublisher,
          &spszPublisher);
    }
    v4 = PKEY_AppUserModel_PackageFullName;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->_spszPackageMoniker);
    this->_spszPackageMoniker._cchStringData = -1LL;
    this->_spszPackageMoniker._cchStringDataCapacity = -1LL;
    CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
      &propStore,
      &v4,
      &this->_spszPackageMoniker._pszStringData);
    v4 = PKEY_AppUserModel_PackageFamilyName;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->_spszPackageFamilyMoniker);
    this->_spszPackageFamilyMoniker._cchStringData = -1LL;
    this->_spszPackageFamilyMoniker._cchStringDataCapacity = -1LL;
    CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
      &propStore,
      &v4,
      &this->_spszPackageFamilyMoniker._pszStringData);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPublisher);
  }
  XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((Windows::Storage::IStorageFolder **)&propStore);
}
