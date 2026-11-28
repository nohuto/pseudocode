/*
 * XREFs of ?_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAU2@@Z @ 0x1803F4F74
 * Callers:
 *     ?GetAppExtensionListAsShellItemArray@CFilePickerController@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x1803163B0 (-GetAppExtensionListAsShellItemArray@CFilePickerController@@UEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAUIAppListItem@@@Z @ 0x1803F510C (-_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAUIAppListItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013060 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$GetUInt32@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x1801A77C4 (--$GetUInt32@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagprope.c)
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x1801A8F84 (-InitFromItem@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYS.c)
 *     ?GetAppIdForExtensionListItem@@YAJPEAUIExtensionListItem@@PEAPEAG@Z @ 0x1803F1C64 (-GetAppIdForExtensionListItem@@YAJPEAUIExtensionListItem@@PEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _MapExtensionToAppItem(struct IExtensionListItem *a1, struct IShellItem *a2, struct IShellItem **a3)
{
  HRESULT AppIdForExtensionListItem; // ebx
  struct IShellItem *v6; // rax
  __int64 v8; // [rsp+30h] [rbp-40h] BYREF
  PCWSTR pszName[3]; // [rsp+38h] [rbp-38h] BYREF
  __int128 v10; // [rsp+50h] [rbp-20h] BYREF
  int v11; // [rsp+60h] [rbp-10h]
  LONG v12; // [rsp+98h] [rbp+28h] BYREF
  void *ppv; // [rsp+A0h] [rbp+30h] BYREF
  IShellItem *psiParent; // [rsp+A8h] [rbp+38h] BYREF

  pszName[1] = (PCWSTR)-2LL;
  *a3 = 0LL;
  psiParent = a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&psiParent);
  if ( psiParent
    || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&psiParent),
        AppIdForExtensionListItem = SHGetKnownFolderItem(
                                      &FOLDERID_AppsFolder,
                                      KF_FLAG_DONT_VERIFY,
                                      0LL,
                                      &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                      (void **)&psiParent),
        AppIdForExtensionListItem >= 0) )
  {
    pszName[0] = 0LL;
    AppIdForExtensionListItem = GetAppIdForExtensionListItem(a1, (unsigned __int16 **)pszName);
    if ( AppIdForExtensionListItem >= 0 )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      AppIdForExtensionListItem = SHCreateItemFromRelativeName(
                                    psiParent,
                                    pszName[0],
                                    0LL,
                                    &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                    &ppv);
      if ( AppIdForExtensionListItem >= 0 )
      {
        v8 = 0LL;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v8);
        if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(
                    &v8,
                    (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))ppv,
                    0,
                    (__int64)&PKEY_Launcher_AppState,
                    1u) >= 0 )
        {
          v10 = PKEY_Launcher_AppState;
          v11 = 7;
          if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(&v8, &v10, &v12) >= 0 )
          {
            if ( v12 == 8 )
            {
              AppIdForExtensionListItem = -2147467259;
            }
            else if ( v12 == 3 )
            {
              AppIdForExtensionListItem = -2147023728;
            }
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
        if ( AppIdForExtensionListItem >= 0 )
        {
          v6 = (struct IShellItem *)ppv;
          ppv = 0LL;
          *a3 = v6;
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    }
    CoTaskMemFree((LPVOID)pszName[0]);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&psiParent);
  return (unsigned int)AppIdForExtensionListItem;
}
