/*
 * XREFs of ?_CheckRequirementsAndLaunchFile@CLaunchHelper@CBrokeredLauncher@@AEAAXPEAUIStorageFile@Storage@Windows@@PEBG1@Z @ 0x1801AD46C
 * Callers:
 *     ?LaunchFile@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIStorageFile@Storage@Windows@@PEBG1@Z @ 0x1801A7EA4 (-LaunchFile@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIStorageFile@Storage@Windows@@PEBG1@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x180058250 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     McTemplateU0 @ 0x18005A3C8 (McTemplateU0.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x18018BE40 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801975C4 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18019CAB4 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x1801A7770 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ?_CheckCallerVisibilityAndContext@CLaunchHelper@CBrokeredLauncher@@AEAAJXZ @ 0x1801ACF18 (-_CheckCallerVisibilityAndContext@CLaunchHelper@CBrokeredLauncher@@AEAAJXZ.c)
 *     ?_DoLaunchOrFallback@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBG@Z @ 0x1801AE20C (-_DoLaunchOrFallback@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBG@Z.c)
 *     ?_IsFileLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG_N2@Z @ 0x1801AF76C (-_IsFileLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG_N2@Z.c)
 *     ?_SqmLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAX_NPEBGJ@Z @ 0x1801B163C (-_SqmLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAX_NPEBGJ@Z.c)
 *     ?_TriggerStreamedFileWriterIfNecessary@CLaunchHelper@CBrokeredLauncher@@CAJPEAUIStorageItem@Storage@Windows@@PEBG@Z @ 0x1801B191C (-_TriggerStreamedFileWriterIfNecessary@CLaunchHelper@CBrokeredLauncher@@CAJPEAUIStorageItem@Stor.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall CBrokeredLauncher::CLaunchHelper::_CheckRequirementsAndLaunchFile(
        CBrokeredLauncher::CLaunchHelper *this,
        Windows::Storage::IStorageFile *pStorageFile,
        const wchar_t *pszPackageFamilyName,
        const wchar_t *pszPsmKey)
{
  HRESULT ValidatedStorageItem; // eax
  HRESULT ShellItemFromStorageItem; // eax
  HRESULT v10; // eax
  const wchar_t *cchStringData; // rdi
  HRESULT IsFileLaunchAllowed; // ebx
  const wchar_t *v13; // r8
  CPropertyStoreHelper propStore; // [rsp+38h] [rbp-19h] BYREF
  CPropertyStoreHelperBase<IPropertyStore> v15; // [rsp+40h] [rbp-11h] BYREF
  __int64 v16; // [rsp+48h] [rbp-9h]
  _tagpropertykey v17; // [rsp+58h] [rbp+7h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszFileExtension; // [rsp+70h] [rbp+1Fh] BYREF
  __int64 v19; // [rsp+88h] [rbp+37h]
  void *retaddr; // [rsp+B0h] [rbp+5Fh]
  Microsoft::WRL::ComPtr<IShellItem> spShellItem; // [rsp+B8h] [rbp+67h] BYREF

  v16 = -2LL;
  this->_sqmStatus = Success;
  propStore._pStore = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&propStore);
  ValidatedStorageItem = CStorageItem_GetValidatedStorageItem(pStorageFile, pszPackageFamilyName, &propStore);
  if ( ValidatedStorageItem < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      0x598u,
      "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      ValidatedStorageItem);
    __debugbreak();
  }
  spShellItem.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spShellItem);
  ShellItemFromStorageItem = GetShellItemFromStorageItem(
                               propStore._pStore,
                               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                               &spShellItem);
  if ( ShellItemFromStorageItem < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      0x59Bu,
      "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      ShellItemFromStorageItem);
    __debugbreak();
  }
  v15._pStore = 0LL;
  v10 = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(&v15, spShellItem.ptr_, GPS_FASTPROPERTIESONLY);
  if ( v10 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(retaddr, 0x59Eu, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v10);
    __debugbreak();
  }
  spszFileExtension._cchStringData = 0LL;
  spszFileExtension._cchStringDataCapacity = 0LL;
  v19 = 0LL;
  v17 = PKEY_FileExtension;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszFileExtension._cchStringData);
  spszFileExtension._cchStringDataCapacity = -1LL;
  v19 = -1LL;
  if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
              &v15,
              &v17,
              (wchar_t **)&spszFileExtension._cchStringData) >= 0
    && (cchStringData = (const wchar_t *)spszFileExtension._cchStringData) != 0LL
    && *(_WORD *)spszFileExtension._cchStringData )
  {
    if ( this->_callerUsesCoreWindow )
      IsFileLaunchAllowed = CBrokeredLauncher::CLaunchHelper::_CheckCallerVisibilityAndContext(this);
    else
      IsFileLaunchAllowed = 0;
    if ( IsFileLaunchAllowed < 0
      || (IsFileLaunchAllowed = CBrokeredLauncher::CLaunchHelper::_IsFileLaunchAllowed(
                                  this,
                                  spShellItem.ptr_,
                                  cchStringData,
                                  this->_fDisplayApplicationPicker,
                                  0),
          IsFileLaunchAllowed < 0)
      || (IsFileLaunchAllowed = CBrokeredLauncher::CLaunchHelper::_TriggerStreamedFileWriterIfNecessary(
                                  (Windows::Storage::IStorageItem *)propStore._pStore,
                                  pszPsmKey),
          IsFileLaunchAllowed < 0)
      || (IsFileLaunchAllowed = CBrokeredLauncher::CLaunchHelper::_DoLaunchOrFallback(
                                  this,
                                  1,
                                  spShellItem.ptr_,
                                  cchStringData),
          IsFileLaunchAllowed < 0) )
    {
      if ( this->_sqmStatus == Success )
        this->_sqmStatus = NonSecurityFailure;
    }
    v13 = cchStringData;
  }
  else
  {
    IsFileLaunchAllowed = -2147024809;
    OriginateErrorWithResourceString(0x80070057, (HINSTANCE)&LInf, 0x2CF0u);
    if ( ((unsigned __int16)Microsoft_Windows_Immersive_ShellEnableBits & 0x100) != 0 )
      McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &AssociationLaunch_FileLaunch_MissingFileExtension);
    this->_sqmStatus = DangerousType;
    v13 = L"<none>";
  }
  CBrokeredLauncher::CLaunchHelper::_SqmLaunch(this, 1, v13, IsFileLaunchAllowed);
  if ( IsFileLaunchAllowed < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      0x5C2u,
      "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      IsFileLaunchAllowed);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszFileExtension._cchStringData);
  XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((Windows::Storage::IStorageFolder **)&v15);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spShellItem);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&propStore);
}
