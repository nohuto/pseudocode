/*
 * XREFs of ?_ValidateApplication@@YAJPEBG@Z @ 0x18030CD30
 * Callers:
 *     ?GetQuickLinkInfoAt@CDataTransferBrokerCallbacks@@UEAAJKPEAUQUICK_LINK_INFO_PRIV@@@Z @ 0x180308B90 (-GetQuickLinkInfoAt@CDataTransferBrokerCallbacks@@UEAAJKPEAUQUICK_LINK_INFO_PRIV@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x18003C9FC (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x18003CA30 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x1801540AC (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GE_ea_1801540AC.c)
 *     ??$GetUInt32@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x1803BDAF8 (--$GetUInt32@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagprope.c)
 */

__int64 __fastcall _ValidateApplication(PCWSTR pszName)
{
  int v2; // ebx
  _BYTE v4[16]; // [rsp+30h] [rbp-30h] BYREF
  __int128 v5; // [rsp+40h] [rbp-20h] BYREF
  int v6; // [rsp+50h] [rbp-10h]
  int v7; // [rsp+88h] [rbp+28h] BYREF
  void *ppv; // [rsp+90h] [rbp+30h] BYREF
  IShellItem *psiParent; // [rsp+98h] [rbp+38h] BYREF

  psiParent = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&psiParent);
  v2 = SHGetKnownFolderItem(
         &FOLDERID_AppsFolder,
         KF_FLAG_DONT_VERIFY,
         0LL,
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         (void **)&psiParent);
  if ( v2 >= 0 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v2 = SHCreateItemFromRelativeName(psiParent, pszName, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    if ( v2 >= 0 )
    {
      CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)v4, 0LL);
      v2 = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
             (__int64)v4,
             (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))ppv,
             1u,
             (__int64)&PKEY_Launcher_AppState,
             1u);
      if ( v2 >= 0 )
      {
        v6 = 7;
        v5 = PKEY_Launcher_AppState;
        v2 = wil::PropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(v4, &v5, &v7);
        if ( v2 >= 0 && (v7 == 8 || v7 == 3) )
          v2 = -2147467259;
      }
      CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)v4);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&psiParent);
  return (unsigned int)v2;
}
