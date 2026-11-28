/*
 * XREFs of ?_SetInitialLocation@CCachedFileUpdateManager@@AEAAJPEAUIShellItem@@@Z @ 0x180341A2C
 * Callers:
 *     ?_CreateUpdateItemArray@CCachedFileUpdateManager@@AEAAJPEAUIInspectable@@@Z @ 0x180341754 (-_CreateUpdateItemArray@CCachedFileUpdateManager@@AEAAJPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?GetUpdateInformation@@YAJPEAUIShellItem@@PEAPEAUHSTRING__@@1PEAUSUpdateContext@@PEAPEAUIPropertyStore@@@Z @ 0x18015B4E4 (-GetUpdateInformation@@YAJPEAUIShellItem@@PEAPEAUHSTRING__@@1PEAUSUpdateContext@@PEAPEAUIPropert.c)
 *     ??$As@UIShellItem2@@@?$ComPtr@UIShellItem@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801C5D04 (--$As@UIShellItem2@@@-$ComPtr@UIShellItem@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIShellIt.c)
 *     BindCtx_CreateWithObjectParam_2 @ 0x18033E8F0 (BindCtx_CreateWithObjectParam_2.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CCachedFileUpdateManager::_SetInitialLocation(
        CCachedFileUpdateManager *this,
        IShellItem *pShellItem,
        __int64 a3,
        _ITEMIDLIST_ABSOLUTE *a4)
{
  int UpdateInformation; // edi
  const wchar_t *StringRawBuffer; // rax
  IBindCtx *v7; // rdx
  const wchar_t *v8; // rcx
  Microsoft::WRL::ComPtr<IShellItem> spsiAppsFolder; // [rsp+30h] [rbp-20h] BYREF
  Windows::Internal::String appId; // [rsp+38h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IShellItem2> spsiLocation; // [rsp+40h] [rbp-10h] BYREF
  __int64 v13; // [rsp+48h] [rbp-8h]
  Microsoft::WRL::ComPtr<IShellItem> spInitialLocationShellItem; // [rsp+70h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IBindCtx> spbcAddFolderFlag; // [rsp+78h] [rbp+28h] BYREF

  v13 = -2LL;
  appId._hstring = 0LL;
  UpdateInformation = GetUpdateInformation(pShellItem, 0LL, &appId._hstring, a4);
  if ( UpdateInformation >= 0 )
  {
    spsiAppsFolder.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spsiAppsFolder);
    UpdateInformation = SHGetKnownFolderItem(
                          &FOLDERID_AppsFolder,
                          KF_FLAG_DONT_VERIFY,
                          0LL,
                          &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                          (void **)&spsiAppsFolder.ptr_);
    if ( UpdateInformation >= 0 )
    {
      spInitialLocationShellItem.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spInitialLocationShellItem);
      StringRawBuffer = WindowsGetStringRawBuffer(appId._hstring, 0LL);
      UpdateInformation = SHCreateItemFromRelativeName(
                            spsiAppsFolder.ptr_,
                            StringRawBuffer,
                            0LL,
                            &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                            (void **)&spInitialLocationShellItem.ptr_);
      if ( UpdateInformation >= 0 )
      {
        spbcAddFolderFlag.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spbcAddFolderFlag);
        UpdateInformation = BindCtx_CreateWithObjectParam_2(v8, v7, &spbcAddFolderFlag.ptr_);
        if ( UpdateInformation >= 0 )
        {
          spsiLocation.ptr_ = 0LL;
          UpdateInformation = Microsoft::WRL::ComPtr<IShellItem>::As<IShellItem2>(
                                &spInitialLocationShellItem,
                                (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IShellItem2> >)&spsiLocation);
          if ( UpdateInformation >= 0 )
          {
            UpdateInformation = spsiLocation.ptr_->Update(spsiLocation.ptr_, spbcAddFolderFlag.ptr_);
            if ( UpdateInformation >= 0 )
            {
              IUnknown_Set(&this->_params.psiInitialLocation, spInitialLocationShellItem.ptr_);
              IUnknown_Set(&this->_params.psiNamespaceRoot, spInitialLocationShellItem.ptr_);
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spsiLocation);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spbcAddFolderFlag);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spInitialLocationShellItem);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spsiAppsFolder);
  }
  if ( appId._hstring )
    WindowsDeleteString(appId._hstring);
  return (unsigned int)UpdateInformation;
}
