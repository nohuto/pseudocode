/*
 * XREFs of ?_GetCurrentFallbackLocation@CPickerController@@IEAAJPEAPEAUIShellItem@@@Z @ 0x18033A7DC
 * Callers:
 *     ?v_NavigateToInitialLocation@CFilePickerController@@MEAAJXZ @ 0x180354890 (-v_NavigateToInitialLocation@CFilePickerController@@MEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?_MapFolderToPreferredLocation@CPickerController@@IEAAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x18033B268 (-_MapFolderToPreferredLocation@CPickerController@@IEAAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPickerController::_GetCurrentFallbackLocation(
        CPickerController *this,
        IShellItem **ppsiFallbackLocation)
{
  const PICKER_PARAMETERS *pParams; // rax
  _GUID *v4; // rcx
  CPickerController *v5; // rcx
  HRESULT v6; // ebx
  Microsoft::WRL::ComPtr<IShellItem> spsiFallbackLocation; // [rsp+30h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<IShellItem> spsiLibraryFallback; // [rsp+38h] [rbp-28h] BYREF
  __int64 v10; // [rsp+40h] [rbp-20h]
  _GUID kfidLocal; // [rsp+48h] [rbp-18h] BYREF

  v10 = -2LL;
  *ppsiFallbackLocation = 0LL;
  spsiFallbackLocation.ptr_ = 0LL;
  pParams = this->_pParams;
  v4 = &FOLDERID_PicturesLibrary;
  if ( pParams->mode != PICKER_MODE_THUMBNAIL )
    v4 = &FOLDERID_DocumentsLibrary;
  kfidLocal = *v4;
  spsiLibraryFallback.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spsiLibraryFallback);
  if ( SHGetKnownFolderItem(
         &kfidLocal,
         KF_FLAG_DEFAULT,
         0LL,
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         (void **)&spsiLibraryFallback.ptr_) >= 0
    && (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spsiFallbackLocation),
        CPickerController::_MapFolderToPreferredLocation(v5, spsiLibraryFallback.ptr_, &spsiFallbackLocation.ptr_) >= 0)
    || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spsiFallbackLocation),
        v6 = SHGetKnownFolderItem(
               &FOLDERID_ComputerFolder,
               KF_FLAG_DEFAULT,
               0LL,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               (void **)&spsiFallbackLocation.ptr_),
        v6 >= 0) )
  {
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&spsiFallbackLocation);
    *ppsiFallbackLocation = spsiFallbackLocation.ptr_;
    v6 = 0;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spsiLibraryFallback);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spsiFallbackLocation);
  return (unsigned int)v6;
}
