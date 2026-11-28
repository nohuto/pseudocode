/*
 * XREFs of ?_CheckRequirementsAndLaunchFile@CLaunchHelper@CBrokeredLauncher@@AEAAXPEAUIStorageFile@Storage@Windows@@PEBG1@Z @ 0x1801620B4
 * Callers:
 *     ?LaunchFile@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIStorageFile@Storage@Windows@@PEBG1@Z @ 0x18015CBE0 (-LaunchFile@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIStorageFile@Storage@Windows@@PEBG1@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 *     ?_SqmLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAX_NPEBGJ@Z @ 0x1800A1980 (-_SqmLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAX_NPEBGJ@Z.c)
 *     ?_DoLaunchOrFallback@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBG@Z @ 0x1800A1D58 (-_DoLaunchOrFallback@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBG@Z.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18013AEA4 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x180143694 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x180150E20 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x18015C3F0 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ?_CheckCallerVisibilityAndContext@CLaunchHelper@CBrokeredLauncher@@AEAAJXZ @ 0x180161D9C (-_CheckCallerVisibilityAndContext@CLaunchHelper@CBrokeredLauncher@@AEAAJXZ.c)
 *     ?_IsFileLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG_N2@Z @ 0x180163818 (-_IsFileLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG_N2@Z.c)
 *     ?_TriggerStreamedFileWriterIfNecessary@CLaunchHelper@CBrokeredLauncher@@CAJPEAUIStorageItem@Storage@Windows@@PEBG@Z @ 0x180165408 (-_TriggerStreamedFileWriterIfNecessary@CLaunchHelper@CBrokeredLauncher@@CAJPEAUIStorageItem@Stor.c)
 */

// Hidden C++ exception states: #wind=7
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
  int IsFileLaunchAllowed; // ebx
  const wchar_t *v13; // r8
  const _GUID *v14; // r8
  CPropertyStoreHelper propStore; // [rsp+38h] [rbp-19h] BYREF
  CPropertyStoreHelperBase<IPropertyStore> v16; // [rsp+40h] [rbp-11h] BYREF
  __int64 v17; // [rsp+48h] [rbp-9h]
  _tagpropertykey v18; // [rsp+58h] [rbp+7h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszFileExtension; // [rsp+70h] [rbp+1Fh] BYREF
  __int64 v20; // [rsp+88h] [rbp+37h]
  void *retaddr; // [rsp+B0h] [rbp+5Fh]
  Microsoft::WRL::ComPtr<IShellItem> spShellItem; // [rsp+B8h] [rbp+67h] BYREF

  v17 = -2LL;
  this->_sqmStatus = Success;
  propStore._pStore = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&propStore);
  ValidatedStorageItem = CStorageItem_GetValidatedStorageItem(pStorageFile, pszPackageFamilyName, &propStore);
  if ( ValidatedStorageItem < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      0x6FDu,
      "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      ValidatedStorageItem);
    __debugbreak();
  }
  spShellItem.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spShellItem);
  ShellItemFromStorageItem = GetShellItemFromStorageItem(
                               propStore._pStore,
                               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                               &spShellItem);
  if ( ShellItemFromStorageItem < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      0x700u,
      "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      ShellItemFromStorageItem);
    __debugbreak();
  }
  v16._pStore = 0LL;
  v10 = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(&v16, spShellItem.ptr_, GPS_FASTPROPERTIESONLY);
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(retaddr, 0x703u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v10);
    __debugbreak();
  }
  spszFileExtension._cchStringData = 0LL;
  spszFileExtension._cchStringDataCapacity = 0LL;
  v20 = 0LL;
  v18 = PKEY_FileExtension;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszFileExtension._cchStringData);
  spszFileExtension._cchStringDataCapacity = -1LL;
  v20 = -1LL;
  if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
              &v16,
              &v18,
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
    OriginateErrorWithResourceString(0x80070057, (HINSTANCE)&CLSID_OpenControlPanel, 0x2CF0u);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x100) != 0 )
      McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &AssociationLaunch_FileLaunch_MissingFileExtension, v14);
    this->_sqmStatus = DangerousType;
    v13 = L"<none>";
  }
  CBrokeredLauncher::CLaunchHelper::_SqmLaunch(this, 1, v13, IsFileLaunchAllowed);
  if ( IsFileLaunchAllowed < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      0x727u,
      "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      IsFileLaunchAllowed);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszFileExtension._cchStringData);
  XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((Windows::Storage::IStorageFolder **)&v16);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spShellItem);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&propStore);
}
