/*
 * XREFs of ?_GetCurrentFallbackLocation@CPickerController@@IEAAJPEAPEAUIShellItem@@@Z @ 0x18036DC40
 * Callers:
 *     ?v_NavigateToInitialLocation@CFilePickerController@@MEAAJXZ @ 0x180386630 (-v_NavigateToInitialLocation@CFilePickerController@@MEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?_MapFolderToPreferredLocation@CPickerController@@IEAAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x18036E660 (-_MapFolderToPreferredLocation@CPickerController@@IEAAJPEAUIShellItem@@PEAPEAU2@@Z.c)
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
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spsiLibraryFallback);
  if ( SHGetKnownFolderItem(
         &kfidLocal,
         KF_FLAG_DEFAULT,
         0LL,
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         (void **)&spsiLibraryFallback.ptr_) >= 0
    && (Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spsiFallbackLocation),
        CPickerController::_MapFolderToPreferredLocation(v5, spsiLibraryFallback.ptr_, &spsiFallbackLocation.ptr_) >= 0)
    || (Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spsiFallbackLocation),
        v6 = SHGetKnownFolderItem(
               &FOLDERID_ComputerFolder,
               KF_FLAG_DEFAULT,
               0LL,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               (void **)&spsiFallbackLocation.ptr_),
        v6 >= 0) )
  {
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spsiFallbackLocation);
    *ppsiFallbackLocation = spsiFallbackLocation.ptr_;
    v6 = 0;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spsiLibraryFallback);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spsiFallbackLocation);
  return (unsigned int)v6;
}
