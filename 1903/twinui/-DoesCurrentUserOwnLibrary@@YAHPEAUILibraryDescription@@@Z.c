/*
 * XREFs of ?DoesCurrentUserOwnLibrary@@YAHPEAUILibraryDescription@@@Z @ 0x180335BE8
 * Callers:
 *     ?GetDefaultSaveLocation@@YAJW4DSLFLAGS@@PEAUILibraryDescription@@AEBU_GUID@@PEAPEAX@Z @ 0x180336390 (-GetDefaultSaveLocation@@YAJW4DSLFLAGS@@PEAUILibraryDescription@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     SHGetUserSid @ 0x180064774 (SHGetUserSid.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$GetString@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18030BD98 (--$GetString@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagprope.c)
 */

// Hidden C++ exception states: #wind=1
_BOOL8 __fastcall DoesCurrentUserOwnLibrary(ILibraryDescription *pld)
{
  BOOL v2; // edi
  _TOKEN_USER *v3; // rcx
  int v4; // r8d
  _tagpropertykey v6; // [rsp+40h] [rbp-20h] BYREF
  wil::PropertyStoreHelper propStore; // [rsp+80h] [rbp+20h] BYREF
  wchar_t *pszCurrentUserSID; // [rsp+88h] [rbp+28h] BYREF
  wchar_t *pszOwnerSID; // [rsp+90h] [rbp+30h] BYREF

  v2 = 1;
  propStore.m_propStore.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&propStore);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&propStore);
  if ( pld->GetPropertyStore(pld, 0, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, (void **)&propStore) >= 0 )
  {
    v6 = PKEY_OwnerSID;
    if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&propStore, &v6, &pszOwnerSID) >= 0 )
    {
      if ( (int)SHGetUserSid(v3, &pszCurrentUserSID, v4) >= 0 )
      {
        v2 = StrCmpICW(pszOwnerSID, pszCurrentUserSID) == 0;
        LocalFree(pszCurrentUserSID);
      }
      CoTaskMemFree(pszOwnerSID);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&propStore);
  return v2;
}
