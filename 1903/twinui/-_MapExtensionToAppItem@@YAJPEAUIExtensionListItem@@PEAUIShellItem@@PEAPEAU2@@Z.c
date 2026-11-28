/*
 * XREFs of ?_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAU2@@Z @ 0x1804294D0
 * Callers:
 *     ?GetAppExtensionListAsShellItemArray@CFilePickerController@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x180345BA0 (-GetAppExtensionListAsShellItemArray@CFilePickerController@@UEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAUIAppListItem@@@Z @ 0x180429658 (-_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAUIAppListItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180015BB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800A2674 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ??$GetUInt32@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x1801C5DEC (--$GetUInt32@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagprope.c)
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x1801C7744 (-InitFromItem@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYS.c)
 *     ?GetAppIdForExtensionListItem@@YAJPEAUIExtensionListItem@@PEAPEAG@Z @ 0x180426340 (-GetAppIdForExtensionListItem@@YAJPEAUIExtensionListItem@@PEAPEAG@Z.c)
 */

__int64 __fastcall _MapExtensionToAppItem(IExtensionListItem *pel, IShellItem *psiAppsFolder, IShellItem **ppsi)
{
  int AppIdForExtensionListItem; // ebx
  IShellItem *ptr; // rax
  wil::PropertyStoreHelper propStore; // [rsp+30h] [rbp-30h] BYREF
  CCoTaskMemPtr<unsigned short> spszAppId; // [rsp+38h] [rbp-28h] BYREF
  _tagpropertykey v10; // [rsp+40h] [rbp-20h] BYREF
  unsigned int uAppState; // [rsp+88h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<IShellItem> spsi; // [rsp+90h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IShellItem> spsiAppsFolder; // [rsp+98h] [rbp+38h] BYREF

  *ppsi = 0LL;
  spsiAppsFolder.ptr_ = psiAppsFolder;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&spsiAppsFolder);
  if ( spsiAppsFolder.ptr_
    || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spsiAppsFolder),
        AppIdForExtensionListItem = SHGetKnownFolderItem(
                                      &FOLDERID_AppsFolder,
                                      KF_FLAG_DONT_VERIFY,
                                      0LL,
                                      &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                      (void **)&spsiAppsFolder.ptr_),
        AppIdForExtensionListItem >= 0) )
  {
    Microsoft::WRL::WeakRef::WeakRef((CAutoHandle<HBITMAP__ *> *)&spszAppId);
    AppIdForExtensionListItem = GetAppIdForExtensionListItem(pel, &spszAppId._obj);
    if ( AppIdForExtensionListItem >= 0 )
    {
      spsi.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spsi);
      AppIdForExtensionListItem = SHCreateItemFromRelativeName(
                                    spsiAppsFolder.ptr_,
                                    spszAppId._obj,
                                    0LL,
                                    &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                    (void **)&spsi.ptr_);
      if ( AppIdForExtensionListItem >= 0 )
      {
        propStore.m_propStore.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&propStore);
        if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(
                    &propStore,
                    spsi.ptr_,
                    0,
                    &PKEY_Launcher_AppState,
                    1u) >= 0 )
        {
          v10 = PKEY_Launcher_AppState;
          if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(
                      &propStore,
                      &v10,
                      &uAppState) >= 0 )
          {
            if ( uAppState == 8 )
            {
              AppIdForExtensionListItem = -2147467259;
            }
            else if ( uAppState == 3 )
            {
              AppIdForExtensionListItem = -2147023728;
            }
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&propStore);
        if ( AppIdForExtensionListItem >= 0 )
        {
          ptr = spsi.ptr_;
          spsi.ptr_ = 0LL;
          *ppsi = ptr;
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spsi);
    }
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((CCoTaskMemPtr<_COMDLG_FILTERSPEC> *)&spszAppId);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spsiAppsFolder);
  return (unsigned int)AppIdForExtensionListItem;
}
