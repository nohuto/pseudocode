/*
 * XREFs of ?_LaunchPicker@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@@Z @ 0x1801B0870
 * Callers:
 *     ?_DoLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@W4AssocStatus@12@@Z @ 0x1801AE180 (-_DoLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@W4AssocStatus@12@@Z.c)
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x180058250 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180072790 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x18018BE40 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18019CAB4 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ??$MakeAndInitialize@VCOpenWithTypeOverride@@UIUnknown@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAUILauncherOptions@System@5@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$$QEAPEAUILauncherOptions@System@6@@Z @ 0x18019D89C (--$MakeAndInitialize@VCOpenWithTypeOverride@@UIUnknown@@AEAV-$NativeString@V-$CoTaskMemPolicy@G@.c)
 *     ?IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z @ 0x1801A73A8 (-IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x1801A7770 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801ACA18 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_LaunchShellItemWithOptionsAndVerb@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUIUnknown@@PEBG22@Z @ 0x1801B0A30 (-_LaunchShellItemWithOptionsAndVerb@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUIU.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CBrokeredLauncher::CLaunchHelper::_LaunchPicker(
        CBrokeredLauncher::CLaunchHelper *this,
        bool fFileLaunch,
        IShellItem *pShellItem)
{
  const wchar_t *v5; // r9
  Windows::System::ILauncherOptions *ptr; // r8
  unsigned int v7; // ebx
  CPropertyStoreHelperBase<IPropertyStore> v9; // [rsp+38h] [rbp-9h] BYREF
  Windows::System::ILauncherOptions *v10[3]; // [rsp+40h] [rbp-1h] BYREF
  _tagpropertykey v11; // [rsp+58h] [rbp+17h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszFileExtension; // [rsp+70h] [rbp+2Fh] BYREF
  __int64 v13; // [rsp+88h] [rbp+47h]
  void *retaddr; // [rsp+A0h] [rbp+5Fh]
  Microsoft::WRL::ComPtr<IUnknown> spServiceProvider; // [rsp+C0h] [rbp+7Fh] BYREF

  v10[1] = (Windows::System::ILauncherOptions *)-2LL;
  spServiceProvider.ptr_ = 0LL;
  if ( fFileLaunch )
  {
    v9._pStore = 0LL;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(&v9, pShellItem, GPS_FASTPROPERTIESONLY) >= 0 )
    {
      spszFileExtension._cchStringData = 0LL;
      spszFileExtension._cchStringDataCapacity = 0LL;
      v13 = 0LL;
      v11 = PKEY_FileExtension;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszFileExtension._cchStringData);
      spszFileExtension._cchStringDataCapacity = -1LL;
      v13 = -1LL;
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                  &v9,
                  &v11,
                  (wchar_t **)&spszFileExtension._cchStringData) >= 0
        && spszFileExtension._cchStringData
        && *(_WORD *)spszFileExtension._cchStringData )
      {
        v10[0] = this->_pOptions.ptr_;
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&spServiceProvider);
        Microsoft::WRL::Details::MakeAndInitialize<COpenWithTypeOverride,IUnknown,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,Windows::System::ILauncherOptions *>(
          &spServiceProvider.ptr_,
          (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszFileExtension._cchStringData,
          v10);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszFileExtension._cchStringData);
    }
    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((Windows::Storage::IStorageFolder **)&v9);
  }
  else if ( (unsigned int)IShellItem_IsFolder(pShellItem) )
  {
    OriginateErrorWithResourceString(0x80070005, (HINSTANCE)&LInf, 0x2CFFu);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      0x8F6u,
      "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      -2147024891);
    __debugbreak();
  }
  v5 = 0LL;
  if ( !this->_fDisplayApplicationPicker )
    v5 = L"OpenWithSetDefaultOn";
  ptr = (Windows::System::ILauncherOptions *)spServiceProvider.ptr_;
  if ( !spServiceProvider.ptr_ )
    ptr = this->_pOptions.ptr_;
  v7 = CBrokeredLauncher::CLaunchHelper::_LaunchShellItemWithOptionsAndVerb(this, pShellItem, ptr, v5, L"Unknown", 0LL);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&spServiceProvider);
  return v7;
}
