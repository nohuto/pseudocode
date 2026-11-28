/*
 * XREFs of ?FireUpdatedSaveFilenameToApp@CFilePickerController@@AEAAXXZ @ 0x1803452B8
 * Callers:
 *     ?OnSelectionChange@CFilePickerController@@UEAAJPEAUIFileDialog@@@Z @ 0x18034F630 (-OnSelectionChange@CFilePickerController@@UEAAJPEAUIFileDialog@@@Z.c)
 *     ?SetSaveFileName@CFilePickerController@@UEAAJPEBG@Z @ 0x1803515E0 (-SetSaveFileName@CFilePickerController@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIFileDialogPrivate@@@?$ComPtr@UIFileDialog@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIFileDialogPrivate@@@WRL@Microsoft@@@Details@12@@Z @ 0x180341E94 (--$As@UIFileDialogPrivate@@@-$ComPtr@UIFileDialog@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@U.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CFilePickerController::FireUpdatedSaveFilenameToApp(CFilePickerController *this)
{
  IFileDialogPrivate *ptr; // rbx
  Microsoft::WRL::ComPtr<IPickerView> view; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IFileDialogPrivate> dialogPrivate; // [rsp+48h] [rbp+10h] BYREF

  dialogPrivate.ptr_ = 0LL;
  if ( (int)Microsoft::WRL::ComPtr<IFileDialog>::As<IFileDialogPrivate>(
              &this->_spFileDialog,
              (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IFileDialogPrivate> >)&dialogPrivate) >= 0 )
  {
    view.ptr_ = 0LL;
    ptr = dialogPrivate.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&view);
    if ( ptr->GetCurrentDialogView(ptr, &GUID_e18da45b_af45_4c47_9532_45a63e2fd220, (void **)&view.ptr_) >= 0
      && this->_pParams->type == PICKER_TYPE_SAVE )
    {
      view.ptr_->OnSaveFileNameChanged(view.ptr_, this->m_currentFileName._pszStringData);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&view);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&dialogPrivate);
}
