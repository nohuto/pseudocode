/*
 * XREFs of ?ShowCFD@CFilePickerController@@AEAAJXZ @ 0x180351930
 * Callers:
 *     ?FileUpdateNeedsUserInput@CFilePickerController@@UEAAJXZ @ 0x180345050 (-FileUpdateNeedsUserInput@CFilePickerController@@UEAAJXZ.c)
 *     ?v_ShowPicker@CFilePickerController@@EEAAJXZ @ 0x180355120 (-v_ShowPicker@CFilePickerController@@EEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     FileOperationHelpers::PerformFileOperations__lambda_81d18549c461d2a3f03d12cf7b108b63___ @ 0x1803429A4 (FileOperationHelpers--PerformFileOperations__lambda_81d18549c461d2a3f03d12cf7b108b63___.c)
 */

__int64 __fastcall CFilePickerController::ShowCFD(CFilePickerController *this)
{
  int v2; // edi
  unsigned int v3; // ecx
  unsigned int adviseCookie; // [rsp+30h] [rbp+8h] BYREF
  IShellItem *ptr; // [rsp+38h] [rbp+10h] BYREF
  FileOperationHelpers::DeleteItem::__l2::<lambda_81d18549c461d2a3f03d12cf7b108b63> options; // [rsp+40h] [rbp+18h] BYREF

  v2 = this->_spFileDialog.ptr_->Advise(
         this->_spFileDialog.ptr_,
         &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IFileDialogEvents,ICompositionManager,ICachedFileUpdaterHost>,
         &adviseCookie);
  if ( v2 >= 0 )
  {
    v2 = this->_spFileDialog.ptr_->Show(this->_spFileDialog.ptr_, this->_hwndOwner);
    if ( v2 == -2147023673 )
    {
      if ( this->_spsiProvidedSaveResult.ptr_ )
      {
        ptr = this->_spsiProvidedSaveResult.ptr_;
        options.item = &ptr;
        FileOperationHelpers::PerformFileOperations__lambda_81d18549c461d2a3f03d12cf7b108b63___(v3, &options);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spsiProvidedSaveResult);
      }
      this->_fCancelled = 1;
      v2 = 0;
    }
    this->v_Close(&this->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CPickerController> >,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IFilePickerInternal,IShellItemFilter,IFileDialogEvents,ICompositionManager,ICachedFileUpdaterHost> >,CPickerController> >);
    this->_spFileDialog.ptr_->Unadvise(this->_spFileDialog.ptr_, adviseCookie);
  }
  return (unsigned int)v2;
}
