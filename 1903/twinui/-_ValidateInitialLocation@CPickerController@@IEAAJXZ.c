/*
 * XREFs of ?_ValidateInitialLocation@CPickerController@@IEAAJXZ @ 0x18033BBA0
 * Callers:
 *     ?v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ @ 0x180353A60 (-v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?GetIdentityItemName@@YAJPEAUIShellItem@@W4_SIGDN@@PEAPEAG@Z @ 0x180336A0C (-GetIdentityItemName@@YAJPEAUIShellItem@@W4_SIGDN@@PEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPickerController::_ValidateInitialLocation(CPickerController *this)
{
  HRESULT v1; // ebx
  Microsoft::WRL::ComPtr<IShellItem> *p_spsiInitialLocation; // rdi
  IShellItem *ptr; // rcx
  IShellItem *v4; // r9
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszShellItemPath; // [rsp+28h] [rbp-38h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAppDataPath; // [rsp+40h] [rbp-20h] BYREF
  unsigned int sfgaof; // [rsp+80h] [rbp+20h] BYREF

  v1 = 0;
  p_spsiInitialLocation = &this->_spsiInitialLocation;
  ptr = this->_spsiInitialLocation.ptr_;
  if ( ptr )
  {
    v1 = ptr->GetAttributes(ptr, 528384u, &sfgaof);
    if ( v1 < 0 )
      goto LABEL_12;
    if ( (sfgaof & 0x81000) != 0 )
      v1 = -2147024891;
    if ( v1 < 0 )
      goto LABEL_12;
    memset(&spszAppDataPath, 0, sizeof(spszAppDataPath));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppDataPath);
    spszAppDataPath._cchStringData = -1LL;
    spszAppDataPath._cchStringDataCapacity = -1LL;
    v1 = SHGetKnownFolderPath(&FOLDERID_LocalAppData, 0x4000u, 0LL, &spszAppDataPath._pszStringData);
    if ( v1 >= 0 )
    {
      memset(&spszShellItemPath, 0, sizeof(spszShellItemPath));
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszShellItemPath);
      spszShellItemPath._cchStringData = -1LL;
      spszShellItemPath._cchStringDataCapacity = -1LL;
      GetIdentityItemName(
        p_spsiInitialLocation->ptr_,
        (IIdentityName *)0x80058000LL,
        &spszShellItemPath._pszStringData,
        v4);
      if ( spszShellItemPath._pszStringData
        && PathIsPrefixW(spszAppDataPath._pszStringData, spszShellItemPath._pszStringData) )
      {
        v1 = -2147024891;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszShellItemPath);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppDataPath);
    if ( v1 < 0 )
LABEL_12:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)p_spsiInitialLocation);
  }
  return (unsigned int)v1;
}
