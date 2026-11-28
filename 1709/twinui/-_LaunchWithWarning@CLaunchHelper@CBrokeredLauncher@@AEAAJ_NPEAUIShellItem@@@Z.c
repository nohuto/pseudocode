/*
 * XREFs of ?_LaunchWithWarning@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@@Z @ 0x1801B0CA8
 * Callers:
 *     ?_DoLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@W4AssocStatus@12@@Z @ 0x1801AE180 (-_DoLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@W4AssocStatus@12@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x180058250 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801975C4 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18019CAB4 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?GetUrlPartFromShellItemName@@YAJPEAUIShellItem@@W4_SIGDN@@W4URL_PART@@PEAPEAG@Z @ 0x1801A6D10 (-GetUrlPartFromShellItemName@@YAJPEAUIShellItem@@W4_SIGDN@@W4URL_PART@@PEAPEAG@Z.c)
 *     ?IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z @ 0x1801A73A8 (-IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x1801A7770 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ?_ExecuteItem@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@@Z @ 0x1801AE718 (-_ExecuteItem@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@@Z.c)
 *     AssociationWarningPrompt @ 0x1801B7938 (AssociationWarningPrompt.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CBrokeredLauncher::CLaunchHelper::_LaunchWithWarning(
        CBrokeredLauncher::CLaunchHelper *this,
        bool fFileLaunch,
        IShellItem *pShellItem)
{
  unsigned int v5; // ebx
  HRESULT v6; // eax
  HRESULT v7; // eax
  _SIGDN v8; // edx
  URL_PART v9; // r8d
  HRESULT UrlPartFromShellItemName; // eax
  __int64 v11; // rdi
  HRESULT v12; // r9d
  _WORD *v13; // rax
  const wchar_t *v14; // rax
  _WORD *cchStringData; // rcx
  __int64 v16; // rdx
  _WORD *v17; // rax
  HRESULT v18; // eax
  HRESULT v19; // eax
  HRESULT v20; // eax
  HRESULT v21; // eax
  _tagpropertykey v23; // [rsp+48h] [rbp-9h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAssociation; // [rsp+60h] [rbp+Fh] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszFileSystemPath; // [rsp+78h] [rbp+27h] BYREF
  __int64 v26; // [rsp+90h] [rbp+3Fh]
  void *retaddr; // [rsp+B0h] [rbp+5Fh]
  Microsoft::WRL::ComPtr<IAssociationArray> assocArray; // [rsp+D0h] [rbp+7Fh] BYREF

  v5 = 0;
  spszAssociation._cchStringData = 0LL;
  spszAssociation._cchStringDataCapacity = 0LL;
  memset(&spszFileSystemPath, 0, sizeof(spszFileSystemPath));
  v26 = 0LL;
  if ( fFileLaunch )
    goto LABEL_26;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszFileSystemPath._cchStringData);
  spszFileSystemPath._cchStringDataCapacity = -1LL;
  v26 = -1LL;
  if ( pShellItem->GetDisplayName(pShellItem, SIGDN_FILESYSPATH, (wchar_t **)&spszFileSystemPath._cchStringData) < 0 )
  {
    assocArray.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&assocArray);
    v6 = pShellItem->BindToHandler(
           pShellItem,
           0LL,
           &BHID_AssociationArray,
           &GUID_c35f777c_5fa8_4293_bd69_4636ff366f22,
           (void **)&assocArray);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(retaddr, 0x8CDu, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v6);
      __debugbreak();
    }
    if ( assocArray.ptr_->QueryExists(assocArray.ptr_, AQ_HAS_FULL_URI, 0LL) )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszAssociation._cchStringData);
      spszAssociation._cchStringDataCapacity = -1LL;
      spszFileSystemPath._pszStringData = (wchar_t *)-1LL;
      UrlPartFromShellItemName = GetUrlPartFromShellItemName(
                                   pShellItem,
                                   v8,
                                   v9,
                                   (wchar_t **)&spszAssociation._cchStringData);
      if ( UrlPartFromShellItemName < 0 )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          0x8D6u,
          "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
          UrlPartFromShellItemName);
    }
    else
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszAssociation._cchStringData);
      spszAssociation._cchStringDataCapacity = -1LL;
      spszFileSystemPath._pszStringData = (wchar_t *)-1LL;
      v7 = pShellItem->GetDisplayName(pShellItem, SIGDN_URL, (wchar_t **)&spszAssociation._cchStringData);
      if ( v7 < 0 )
      {
        wil::details::in1diag3::_Throw_Hr(retaddr, 0x8D1u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v7);
        __debugbreak();
      }
      v5 = 0x4000;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&assocArray);
    goto LABEL_31;
  }
  if ( !(unsigned int)IShellItem_IsFolder(pShellItem) )
  {
LABEL_26:
    assocArray.ptr_ = 0LL;
    v18 = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
            (CPropertyStoreHelperBase<IPropertyStore> *)&assocArray,
            pShellItem,
            GPS_FASTPROPERTIESONLY);
    if ( v18 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(retaddr, 0x8C5u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v18);
      __debugbreak();
    }
    v23 = PKEY_FileExtension;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszAssociation._cchStringData);
    spszAssociation._cchStringDataCapacity = -1LL;
    spszFileSystemPath._pszStringData = (wchar_t *)-1LL;
    v19 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
            (CPropertyStoreHelperBase<IPropertyStore> *)&assocArray,
            &v23,
            (wchar_t **)&spszAssociation._cchStringData);
    if ( v19 < 0 )
      wil::details::in1diag3::_Throw_Hr(retaddr, 0x8C6u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v19);
    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((Windows::Storage::IStorageFolder **)&assocArray);
  }
  else
  {
    v11 = 7LL;
    if ( is_mul_ok(7uLL, 2uLL) )
    {
      v13 = CoTaskMemAlloc(0xEuLL);
      if ( v13 )
      {
        spszFileSystemPath._pszStringData = (wchar_t *)7;
        spszAssociation._cchStringData = (unsigned __int64)v13;
        *v13 = 0;
        v14 = L"Folder";
        cchStringData = (_WORD *)spszAssociation._cchStringData;
        do
        {
          v16 = v11 - 1;
          if ( v11 == 1 )
            break;
          if ( !*v14 )
            break;
          *cchStringData++ = *v14++;
          --v11;
        }
        while ( v16 );
        v17 = cchStringData - 1;
        if ( v11 )
          v17 = cchStringData;
        *v17 = 0;
        spszAssociation._cchStringDataCapacity = 6LL;
        v12 = 0;
      }
      else
      {
        v12 = -2147024882;
      }
    }
    else
    {
      v12 = -2147024362;
    }
    if ( v12 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(retaddr, 0x8BFu, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v12);
      __debugbreak();
    }
  }
LABEL_31:
  v20 = AssociationWarningPrompt(
          this->_pDisableWindow,
          this->_pszAppId,
          (const wchar_t *)spszAssociation._cchStringData,
          v5,
          this->_correlationId);
  if ( v20 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(retaddr, 0x8DAu, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v20);
    __debugbreak();
  }
  v21 = CBrokeredLauncher::CLaunchHelper::_ExecuteItem(this, pShellItem);
  if ( v21 < 0 )
    wil::details::in1diag3::_Throw_Hr(retaddr, 0x8DBu, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v21);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszFileSystemPath._cchStringData);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszAssociation._cchStringData);
  return 0LL;
}
