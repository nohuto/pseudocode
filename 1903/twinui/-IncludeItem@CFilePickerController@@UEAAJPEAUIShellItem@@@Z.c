/*
 * XREFs of ?IncludeItem@CFilePickerController@@UEAAJPEAUIShellItem@@@Z @ 0x180348150
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_ShouldShowAppList@CFilePickerController@@AEAA_NXZ @ 0x1803537E0 (-_ShouldShowAppList@CFilePickerController@@AEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=2
_BOOL8 __fastcall CFilePickerController::IncludeItem(CFilePickerController *this, IShellItem *shellItem)
{
  BOOL v3; // edi
  IShellItem2 *ptr; // rbx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > appId; // [rsp+28h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IShellItem2> shellItem2; // [rsp+50h] [rbp+10h] BYREF

  v3 = 0;
  if ( LOBYTE(this->m_backgroundColor)
    && CFilePickerController::_ShouldShowAppList((CFilePickerController *)((char *)this - 8)) )
  {
    v3 = 1;
    shellItem2.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&shellItem2);
    if ( shellItem->QueryInterface(shellItem, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)&shellItem2) >= 0 )
    {
      memset(&appId, 0, sizeof(appId));
      ptr = shellItem2.ptr_;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&appId);
      appId._cchStringData = -1LL;
      appId._cchStringDataCapacity = -1LL;
      v3 = ptr->GetString(ptr, &PKEY_AppUserModel_ID, &appId._pszStringData) < 0;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&appId);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&shellItem2);
  }
  return v3;
}
