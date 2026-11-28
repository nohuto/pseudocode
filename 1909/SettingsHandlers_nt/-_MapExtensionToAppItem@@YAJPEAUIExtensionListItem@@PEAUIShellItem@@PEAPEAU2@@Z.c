/*
 * XREFs of ?_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAU2@@Z @ 0x1801EE664
 * Callers:
 *     ?_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAUIAppListItem@@@Z @ 0x1801EE7E8 (-_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAUIAppListItem@@@Z.c)
 * Callees:
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800078A0 (--0-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013514 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$ComPtr@VVoicePackageInstallEventListener@Speech@SystemSettings@@@WRL@Microsoft@@QEAA@XZ @ 0x18001F04C (--1-$ComPtr@VVoicePackageInstallEventListener@Speech@SystemSettings@@@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ??1?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x1800B79E0 (--1-$CCoTaskMemPtr@G@@QEAA@XZ.c)
 *     ??0PropertyStoreHelper@wil@@QEAA@PEAUIPropertyStore@@@Z @ 0x180149588 (--0PropertyStoreHelper@wil@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x1801DF184 (-InitFromItem@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYS.c)
 *     ??$GetUInt32@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x1801E51C0 (--$GetUInt32@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagprope.c)
 *     ?GetAppIdForExtensionListItem@@YAJPEAUIExtensionListItem@@PEAPEAG@Z @ 0x1801E88F0 (-GetAppIdForExtensionListItem@@YAJPEAUIExtensionListItem@@PEAPEAG@Z.c)
 */

__int64 __fastcall _MapExtensionToAppItem(struct IExtensionListItem *a1, struct IShellItem *a2, struct IShellItem **a3)
{
  HRESULT AppIdForExtensionListItem; // ebx
  struct IPropertyStore *v6; // rdx
  struct IShellItem *v7; // rax
  __int64 v9; // [rsp+30h] [rbp-30h] BYREF
  PCWSTR pszName; // [rsp+38h] [rbp-28h] BYREF
  __int128 v11; // [rsp+40h] [rbp-20h] BYREF
  int v12; // [rsp+50h] [rbp-10h]
  LONG v13; // [rsp+88h] [rbp+28h] BYREF
  void *ppv; // [rsp+90h] [rbp+30h] BYREF
  IShellItem *psiParent; // [rsp+98h] [rbp+38h] BYREF

  *a3 = 0LL;
  psiParent = a2;
  if ( a2 && (((void (__fastcall *)(struct IShellItem *))a2->lpVtbl->AddRef)(a2), psiParent)
    || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&psiParent),
        AppIdForExtensionListItem = SHGetKnownFolderItem(
                                      &FOLDERID_AppsFolder,
                                      KF_FLAG_DONT_VERIFY,
                                      0LL,
                                      &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                      (void **)&psiParent),
        AppIdForExtensionListItem >= 0) )
  {
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&pszName);
    AppIdForExtensionListItem = GetAppIdForExtensionListItem(a1, (unsigned __int16 **)&pszName);
    if ( AppIdForExtensionListItem >= 0 )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      AppIdForExtensionListItem = SHCreateItemFromRelativeName(
                                    psiParent,
                                    pszName,
                                    0LL,
                                    &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                    &ppv);
      if ( AppIdForExtensionListItem >= 0 )
      {
        wil::PropertyStoreHelper::PropertyStoreHelper((wil::PropertyStoreHelper *)&v9, v6);
        if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(
                    &v9,
                    (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))ppv,
                    0,
                    (__int64)&PKEY_Launcher_AppState) >= 0 )
        {
          v12 = 7;
          v11 = PKEY_Launcher_AppState;
          if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(&v9, &v11, &v13) >= 0 )
          {
            if ( v13 == 8 )
            {
              AppIdForExtensionListItem = -2147467259;
            }
            else if ( v13 == 3 )
            {
              AppIdForExtensionListItem = -2147023728;
            }
          }
        }
        Microsoft::WRL::ComPtr<SystemSettings::Speech::VoicePackageInstallEventListener>::~ComPtr<SystemSettings::Speech::VoicePackageInstallEventListener>(&v9);
        if ( AppIdForExtensionListItem >= 0 )
        {
          v7 = (struct IShellItem *)ppv;
          ppv = 0LL;
          *a3 = v7;
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    }
    CCoTaskMemPtr<unsigned short>::~CCoTaskMemPtr<unsigned short>((void **)&pszName);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&psiParent);
  return (unsigned int)AppIdForExtensionListItem;
}
