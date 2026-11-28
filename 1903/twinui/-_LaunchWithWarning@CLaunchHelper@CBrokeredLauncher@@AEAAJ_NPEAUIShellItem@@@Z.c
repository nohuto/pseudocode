/*
 * XREFs of ?_LaunchWithWarning@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@@Z @ 0x180164C34
 * Callers:
 *     ?_DoLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@W4AssocStatus@12@@Z @ 0x180162BE0 (-_DoLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@W4AssocStatus@12@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18006F1A0 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18013AEA4 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x180150E20 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?GetUrlPartFromShellItemName@@YAJPEAUIShellItem@@W4_SIGDN@@W4URL_PART@@PEAPEAG@Z @ 0x18015B8B0 (-GetUrlPartFromShellItemName@@YAJPEAUIShellItem@@W4_SIGDN@@W4URL_PART@@PEAPEAG@Z.c)
 *     ?IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z @ 0x18015BF24 (-IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x18015C3F0 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ?_ExecuteItem@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@@Z @ 0x180162D04 (-_ExecuteItem@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@@Z.c)
 *     AssociationWarningPrompt @ 0x18016B9BC (AssociationWarningPrompt.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CBrokeredLauncher::CLaunchHelper::_LaunchWithWarning(
        CBrokeredLauncher::CLaunchHelper *this,
        bool fFileLaunch,
        IShellItem *pShellItem)
{
  unsigned int v5; // esi
  HRESULT v6; // eax
  HRESULT v7; // eax
  _SIGDN v8; // edx
  URL_PART v9; // r8d
  HRESULT UrlPartFromShellItemName; // eax
  HRESULT v11; // r9d
  const wchar_t *v12; // rax
  __int64 v13; // rdx
  _WORD *cchStringData; // rcx
  __int64 v15; // r8
  _WORD *v16; // rax
  HRESULT v17; // eax
  HRESULT v18; // eax
  HRESULT v19; // eax
  HRESULT v20; // eax
  _tagpropertykey v22; // [rsp+48h] [rbp-9h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAssociation; // [rsp+60h] [rbp+Fh] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszFileSystemPath; // [rsp+78h] [rbp+27h] BYREF
  __int64 v25; // [rsp+90h] [rbp+3Fh]
  void *retaddr; // [rsp+B0h] [rbp+5Fh]
  Microsoft::WRL::ComPtr<IAssociationArray> assocArray; // [rsp+D0h] [rbp+7Fh] BYREF

  spszAssociation._cchStringData = 0LL;
  spszAssociation._cchStringDataCapacity = 0LL;
  memset(&spszFileSystemPath, 0, sizeof(spszFileSystemPath));
  v25 = 0LL;
  v5 = 0;
  if ( fFileLaunch )
    goto LABEL_23;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszFileSystemPath._cchStringData);
  spszFileSystemPath._cchStringDataCapacity = -1LL;
  v25 = -1LL;
  if ( pShellItem->GetDisplayName(pShellItem, SIGDN_FILESYSPATH, (wchar_t **)&spszFileSystemPath._cchStringData) < 0 )
  {
    assocArray.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&assocArray);
    v6 = pShellItem->BindToHandler(
           pShellItem,
           0LL,
           &BHID_AssociationArray,
           &GUID_61caee39_2e2f_4f70_886d_01b8935d3894,
           (void **)&assocArray);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(retaddr, 0xA69u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v6);
      __debugbreak();
    }
    if ( !assocArray.ptr_->QueryExists(assocArray.ptr_, AQ_HAS_FULL_URI, 0LL) )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszAssociation._cchStringData);
      spszAssociation._cchStringDataCapacity = -1LL;
      spszFileSystemPath._pszStringData = (wchar_t *)-1LL;
      v7 = pShellItem->GetDisplayName(pShellItem, SIGDN_URL, (wchar_t **)&spszAssociation._cchStringData);
      if ( v7 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(retaddr, 0xA6Du, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v7);
        __debugbreak();
      }
      v5 = 0x4000;
      goto LABEL_9;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszAssociation._cchStringData);
    spszAssociation._cchStringDataCapacity = -1LL;
    spszFileSystemPath._pszStringData = (wchar_t *)-1LL;
    UrlPartFromShellItemName = GetUrlPartFromShellItemName(
                                 pShellItem,
                                 v8,
                                 v9,
                                 (wchar_t **)&spszAssociation._cchStringData);
    if ( UrlPartFromShellItemName >= 0 )
    {
LABEL_9:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&assocArray);
      goto LABEL_28;
    }
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      0xA72u,
      "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      UrlPartFromShellItemName);
  }
  if ( !(unsigned int)IShellItem_IsFolder(pShellItem) )
  {
LABEL_23:
    assocArray.ptr_ = 0LL;
    v17 = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
            (CPropertyStoreHelperBase<IPropertyStore> *)&assocArray,
            pShellItem,
            GPS_FASTPROPERTIESONLY);
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(retaddr, 0xA61u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v17);
      __debugbreak();
    }
    v22 = PKEY_FileExtension;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszAssociation._cchStringData);
    spszAssociation._cchStringDataCapacity = -1LL;
    spszFileSystemPath._pszStringData = (wchar_t *)-1LL;
    v18 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
            (CPropertyStoreHelperBase<IPropertyStore> *)&assocArray,
            &v22,
            (wchar_t **)&spszAssociation._cchStringData);
    if ( v18 < 0 )
      wil::details::in1diag3::Throw_Hr(retaddr, 0xA62u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v18);
    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((Windows::Storage::IStorageFolder **)&assocArray);
  }
  else
  {
    v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
            (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszAssociation._cchStringData,
            6uLL);
    if ( v11 >= 0 )
    {
      v12 = L"Folder";
      v13 = 7LL;
      cchStringData = (_WORD *)spszAssociation._cchStringData;
      do
      {
        v15 = v13 - 1;
        if ( v13 == 1 )
          break;
        if ( !*v12 )
          break;
        *cchStringData++ = *v12++;
        --v13;
      }
      while ( v15 );
      v16 = cchStringData - 1;
      if ( v13 )
        v16 = cchStringData;
      *v16 = 0;
      spszAssociation._cchStringDataCapacity = 6LL;
    }
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(retaddr, 0xA5Bu, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v11);
      __debugbreak();
    }
  }
LABEL_28:
  v19 = AssociationWarningPrompt(
          this->_pDisableWindow,
          this->_pszAppId,
          (const wchar_t *)spszAssociation._cchStringData,
          v5,
          this->_correlationId.ptr_);
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(retaddr, 0xA76u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v19);
    __debugbreak();
  }
  v20 = CBrokeredLauncher::CLaunchHelper::_ExecuteItem(this, pShellItem);
  if ( v20 < 0 )
    wil::details::in1diag3::Throw_Hr(retaddr, 0xA77u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v20);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszFileSystemPath._cchStringData);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszAssociation._cchStringData);
  return 0LL;
}
