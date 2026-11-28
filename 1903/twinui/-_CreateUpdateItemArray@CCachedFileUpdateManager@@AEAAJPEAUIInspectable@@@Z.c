/*
 * XREFs of ?_CreateUpdateItemArray@CCachedFileUpdateManager@@AEAAJPEAUIInspectable@@@Z @ 0x180341754
 * Callers:
 *     ?UpdateFilesAsync@CCachedFileUpdateManager@@UEAAJW4CachedFileTarget@Provider@Storage@Windows@@EUWindowId@WindowManagement@ApplicationModel@Internal@5@PEAUIInspectable@@PEAPEAU?$IAsyncOperation@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@5@@Z @ 0x180341410 (-UpdateFilesAsync@CCachedFileUpdateManager@@UEAAJW4CachedFileTarget@Provider@Storage@Windows@@EU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_SetInitialLocation@CCachedFileUpdateManager@@AEAAJPEAUIShellItem@@@Z @ 0x180341A2C (-_SetInitialLocation@CCachedFileUpdateManager@@AEAAJPEAUIShellItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CCachedFileUpdateManager::_CreateUpdateItemArray(
        CCachedFileUpdateManager *this,
        IInspectable *pFilesObjectHolder)
{
  int v4; // ebx
  IObjectProvider *ptr; // rbx
  IObjectCollection *v6; // rbx
  Microsoft::WRL::ComPtr<IObjectCollection> spocFilesToUpdate; // [rsp+68h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<IShellItem> spsiInitialLocation; // [rsp+70h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IObjectProvider> spObjectProvider; // [rsp+78h] [rbp+38h] BYREF

  spObjectProvider.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spObjectProvider);
  v4 = pFilesObjectHolder->QueryInterface(
         pFilesObjectHolder,
         &GUID_a6087428_3be3_4d73_b308_7c04a540bf1a,
         (void **)&spObjectProvider);
  if ( v4 >= 0 )
  {
    spocFilesToUpdate.ptr_ = 0LL;
    ptr = spObjectProvider.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spocFilesToUpdate);
    v4 = ptr->QueryObject(ptr, &GUID_NULL, &GUID_5632b1a4_e38a_400a_928a_d4cd63230295, (void **)&spocFilesToUpdate.ptr_);
    if ( v4 >= 0 )
    {
      spsiInitialLocation.ptr_ = 0LL;
      v6 = spocFilesToUpdate.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spsiInitialLocation);
      v4 = v6->GetAt(v6, 0, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&spsiInitialLocation.ptr_);
      if ( v4 >= 0 )
      {
        v4 = CCachedFileUpdateManager::_SetInitialLocation(this, spsiInitialLocation.ptr_);
        if ( v4 >= 0 )
        {
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&spocFilesToUpdate);
          this->_params.pocFilesToUpdate = spocFilesToUpdate.ptr_;
          v4 = 0;
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spsiInitialLocation);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spocFilesToUpdate);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spObjectProvider);
  return (unsigned int)v4;
}
