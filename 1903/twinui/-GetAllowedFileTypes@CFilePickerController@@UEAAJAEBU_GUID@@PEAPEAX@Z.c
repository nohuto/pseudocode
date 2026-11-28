/*
 * XREFs of ?GetAllowedFileTypes@CFilePickerController@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180345810
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?GetDisplayedFileExtensions@CPickerController@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180336730 (-GetDisplayedFileExtensions@CPickerController@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CFilePickerController::GetAllowedFileTypes(
        CFilePickerController *this,
        const _GUID *riid,
        void **ppv)
{
  PICKER_TYPE type; // ecx
  int v7; // ebx
  Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::IPickerFileType *> *ptr; // rbx
  Windows::Storage::Pickers::IPickerFileType *v9; // rbx
  Windows::Foundation::Collections::IVectorView<HSTRING__ *> *v10; // rcx
  Microsoft::WRL::ComPtr<Windows::Storage::Pickers::IPickerFileType> spPickerFileType; // [rsp+20h] [rbp-10h] BYREF
  __int64 v13; // [rsp+28h] [rbp-8h]
  int typeIndex; // [rsp+50h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<HSTRING__ *> > vectorViewDisplayedExtensions; // [rsp+60h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *> > vectorDisplayedFileExtensions; // [rsp+68h] [rbp+38h] BYREF

  v13 = -2LL;
  *ppv = 0LL;
  type = this->_pParams->type;
  if ( type )
  {
    if ( type == PICKER_TYPE_SAVE
      && this->v_GetCurrentFilterIndex(
           &this->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CPickerController> >,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IFilePickerInternal,IShellItemFilter,IFileDialogEvents,ICompositionManager,ICachedFileUpdaterHost> >,CPickerController> >,
           &typeIndex) >= 0 )
    {
      spPickerFileType.ptr_ = 0LL;
      ptr = this->_spVectorViewPickerFileTypes.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPickerFileType);
      v7 = ptr->GetAt(ptr, typeIndex, &spPickerFileType.ptr_);
      if ( v7 >= 0 )
      {
        vectorDisplayedFileExtensions.ptr_ = 0LL;
        v9 = spPickerFileType.ptr_;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&vectorDisplayedFileExtensions);
        v7 = v9->get_FileExtensions(v9, &vectorDisplayedFileExtensions.ptr_);
        if ( v7 >= 0 )
        {
          vectorViewDisplayedExtensions.ptr_ = 0LL;
          v7 = vectorDisplayedFileExtensions.ptr_->GetView(
                 vectorDisplayedFileExtensions.ptr_,
                 (Windows::Foundation::Collections::IVectorView<HSTRING__ *> **)&vectorViewDisplayedExtensions);
          if ( v7 >= 0 )
            v7 = vectorViewDisplayedExtensions.ptr_->QueryInterface(vectorViewDisplayedExtensions.ptr_, riid, ppv);
          v10 = vectorViewDisplayedExtensions.ptr_;
          if ( vectorViewDisplayedExtensions.ptr_ )
          {
            vectorViewDisplayedExtensions.ptr_ = 0LL;
            v10->Release(v10);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&vectorDisplayedFileExtensions);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPickerFileType);
    }
    else
    {
      return (unsigned int)-2147418113;
    }
  }
  else
  {
    return (unsigned int)CPickerController::GetDisplayedFileExtensions(
                           &this->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CPickerController> >,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IFilePickerInternal,IShellItemFilter,IFileDialogEvents,ICompositionManager,ICachedFileUpdaterHost> >,CPickerController> >,
                           riid,
                           ppv);
  }
  return (unsigned int)v7;
}
