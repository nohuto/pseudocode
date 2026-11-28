/*
 * XREFs of ?_ValidateApplication@@YAJPEBG@Z @ 0x1803BD044
 * Callers:
 *     ?GetQuickLinkInfoAt@CDataTransferBrokerCallbacks@@UEAAJKPEAUQUICK_LINK_INFO_PRIV@@@Z @ 0x1803B9010 (-GetQuickLinkInfoAt@CDataTransferBrokerCallbacks@@UEAAJKPEAUQUICK_LINK_INFO_PRIV@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x180058250 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x180058278 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ??$GetUInt32@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x180208500 (--$GetUInt32@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagprope.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x18020A604 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GE_ea_18020A604.c)
 */

__int64 __fastcall _ValidateApplication(const wchar_t *pszAppId)
{
  int v2; // ebx
  CPropertyStoreHelper propStore; // [rsp+30h] [rbp-30h] BYREF
  _tagpropertykey v5; // [rsp+40h] [rbp-20h] BYREF
  unsigned int uAppState; // [rsp+88h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<IShellItem> spsi; // [rsp+90h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IShellItem> spsiAppsFolder; // [rsp+98h] [rbp+38h] BYREF

  spsiAppsFolder.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spsiAppsFolder);
  v2 = SHGetKnownFolderItem(
         &FOLDERID_AppsFolder,
         KF_FLAG_DONT_VERIFY,
         0LL,
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         (void **)&spsiAppsFolder.ptr_);
  if ( v2 >= 0 )
  {
    spsi.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spsi);
    v2 = SHCreateItemFromRelativeName(
           spsiAppsFolder.ptr_,
           pszAppId,
           0LL,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           (void **)&spsi.ptr_);
    if ( v2 >= 0 )
    {
      CPropertyStoreHelper::CPropertyStoreHelper(
        (wil::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher,wil::err_exception_policy> *)&propStore,
        0LL);
      v2 = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
             &propStore,
             spsi.ptr_,
             GPS_HANDLERPROPERTIESONLY,
             &PKEY_Launcher_AppState,
             1u);
      if ( v2 >= 0 )
      {
        v5 = PKEY_Launcher_AppState;
        v2 = wil::PropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(
               (wil::PropertyStoreHelperBase<IPropertyStore> *)&propStore,
               &v5,
               &uAppState);
        if ( v2 >= 0 && (uAppState == 8 || uAppState == 3) )
          v2 = -2147467259;
      }
      XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((Windows::Storage::IStorageFolder **)&propStore);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spsi);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spsiAppsFolder);
  return (unsigned int)v2;
}
