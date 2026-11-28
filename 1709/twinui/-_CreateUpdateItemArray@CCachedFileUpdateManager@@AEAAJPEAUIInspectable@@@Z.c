/*
 * XREFs of ?_CreateUpdateItemArray@CCachedFileUpdateManager@@AEAAJPEAUIInspectable@@@Z @ 0x180374B78
 * Callers:
 *     ?UpdateFilesAsync@CCachedFileUpdateManager@@UEAAJW4CachedFileTarget@Provider@Storage@Windows@@EPEAUIInspectable@@1PEAPEAU?$IAsyncOperation@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@5@@Z @ 0x180374810 (-UpdateFilesAsync@CCachedFileUpdateManager@@UEAAJW4CachedFileTarget@Provider@Storage@Windows@@EP.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x1800AD460 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_SetInitialLocation@CCachedFileUpdateManager@@AEAAJPEAUIShellItem@@@Z @ 0x180374F10 (-_SetInitialLocation@CCachedFileUpdateManager@@AEAAJPEAUIShellItem@@@Z.c)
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
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spObjectProvider);
  v4 = pFilesObjectHolder->QueryInterface(
         pFilesObjectHolder,
         &GUID_a6087428_3be3_4d73_b308_7c04a540bf1a,
         (void **)&spObjectProvider);
  if ( v4 >= 0 )
  {
    spocFilesToUpdate.ptr_ = 0LL;
    ptr = spObjectProvider.ptr_;
    Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&spocFilesToUpdate);
    v4 = ptr->QueryObject(ptr, &GUID_NULL, &GUID_5632b1a4_e38a_400a_928a_d4cd63230295, (void **)&spocFilesToUpdate.ptr_);
    if ( v4 >= 0 )
    {
      spsiInitialLocation.ptr_ = 0LL;
      v6 = spocFilesToUpdate.ptr_;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spsiInitialLocation);
      v4 = v6->GetAt(v6, 0, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&spsiInitialLocation.ptr_);
      if ( v4 >= 0 )
      {
        v4 = CCachedFileUpdateManager::_SetInitialLocation(this, spsiInitialLocation.ptr_);
        if ( v4 >= 0 )
        {
          Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spocFilesToUpdate);
          this->_params.pocFilesToUpdate = spocFilesToUpdate.ptr_;
          v4 = 0;
        }
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spsiInitialLocation);
    }
    Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&spocFilesToUpdate);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spObjectProvider);
  return (unsigned int)v4;
}
