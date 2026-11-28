/*
 * XREFs of ?OnSelectionChange@CFilePickerController@@UEAAJPEAUIFileDialog@@@Z @ 0x18034F630
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIFileDialogPrivate@@@?$ComPtr@UIFileDialog@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIFileDialogPrivate@@@WRL@Microsoft@@@Details@12@@Z @ 0x180341E94 (--$As@UIFileDialogPrivate@@@-$ComPtr@UIFileDialog@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@U.c)
 *     ?CacheCurrentFileName@CFilePickerController@@IEAAJXZ @ 0x18034462C (-CacheCurrentFileName@CFilePickerController@@IEAAJXZ.c)
 *     ?FireUpdatedSaveFilenameToApp@CFilePickerController@@AEAAXXZ @ 0x1803452B8 (-FireUpdatedSaveFilenameToApp@CFilePickerController@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CFilePickerController::OnSelectionChange(CFilePickerController *this, IFileDialog *pDialog)
{
  HRESULT v3; // eax
  unsigned int v4; // ebx
  IFileDialogPrivate *ptr; // rbx
  HRESULT v6; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IHostedApplicationView> appView; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IFileDialogPrivate> dialogPrivate; // [rsp+50h] [rbp+18h] BYREF

  dialogPrivate.ptr_ = 0LL;
  v3 = Microsoft::WRL::ComPtr<IFileDialog>::As<IFileDialogPrivate>(
         (Microsoft::WRL::ComPtr<IFileDialog> *)&this->_pltLocation,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IFileDialogPrivate> >)&dialogPrivate);
  v4 = v3;
  if ( v3 >= 0 )
  {
    appView.ptr_ = 0LL;
    ptr = dialogPrivate.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&appView);
    if ( ptr->GetCurrentDialogView(ptr, &GUID_7b0b9bca_d006_4c7e_8d75_9fcd1c4a7644, (void **)&appView.ptr_) >= 0
      && *(_DWORD *)this->m_contractID._psz == 1 )
    {
      v6 = CFilePickerController::CacheCurrentFileName((CFilePickerController *)((char *)this - 16));
      v4 = v6;
      if ( v6 < 0 )
      {
        wil::details::in1diag3::Return_Hr(retaddr, 0x76Eu, "shell\\twinui\\picker\\filepickercontroller.cpp", v6);
LABEL_9:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&appView);
        goto LABEL_10;
      }
      CFilePickerController::FireUpdatedSaveFilenameToApp((CFilePickerController *)((char *)this - 16));
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_pickerStatePersistence._spszSettingsIdentifier);
    }
    v4 = 0;
    goto LABEL_9;
  }
  wil::details::in1diag3::Return_Hr(retaddr, 0x765u, "shell\\twinui\\picker\\filepickercontroller.cpp", v3);
LABEL_10:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&dialogPrivate);
  return v4;
}
