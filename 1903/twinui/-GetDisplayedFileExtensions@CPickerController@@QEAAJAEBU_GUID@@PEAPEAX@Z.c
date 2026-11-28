/*
 * XREFs of ?GetDisplayedFileExtensions@CPickerController@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180336730
 * Callers:
 *     ?GetAllowedFileTypes@CFilePickerController@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180345810 (-GetAllowedFileTypes@CFilePickerController@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPickerController::GetDisplayedFileExtensions(
        CPickerController *this,
        const _GUID *riid,
        void **ppv)
{
  int v6; // ebx
  Windows::Foundation::Collections::IVectorView<HSTRING__ *> *ptr; // rcx
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<HSTRING__ *> > spVectorViewDisplayedFileExtensions; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *> > spVectorDisplayedFileExtensions; // [rsp+50h] [rbp+18h] BYREF

  *ppv = 0LL;
  spVectorDisplayedFileExtensions.ptr_ = 0LL;
  if ( this->_pParams->type )
  {
    v6 = -2147418113;
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spVectorDisplayedFileExtensions);
    v6 = this->_pParams->punkVectorDisplayedFileExtensions->QueryInterface(
           this->_pParams->punkVectorDisplayedFileExtensions,
           &GUID_98b9acc1_4b56_532e_ac73_03d5291cca90,
           (void **)&spVectorDisplayedFileExtensions);
    if ( v6 >= 0 )
    {
      spVectorViewDisplayedFileExtensions.ptr_ = 0LL;
      v6 = spVectorDisplayedFileExtensions.ptr_->GetView(
             spVectorDisplayedFileExtensions.ptr_,
             (Windows::Foundation::Collections::IVectorView<HSTRING__ *> **)&spVectorViewDisplayedFileExtensions);
      if ( v6 >= 0 )
        v6 = spVectorViewDisplayedFileExtensions.ptr_->QueryInterface(
               spVectorViewDisplayedFileExtensions.ptr_,
               riid,
               ppv);
      ptr = spVectorViewDisplayedFileExtensions.ptr_;
      if ( spVectorViewDisplayedFileExtensions.ptr_ )
      {
        spVectorViewDisplayedFileExtensions.ptr_ = 0LL;
        ptr->Release(ptr);
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spVectorDisplayedFileExtensions);
  return (unsigned int)v6;
}
