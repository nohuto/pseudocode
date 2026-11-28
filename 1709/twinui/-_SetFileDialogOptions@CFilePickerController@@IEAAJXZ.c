/*
 * XREFs of ?_SetFileDialogOptions@CFilePickerController@@IEAAJXZ @ 0x180384B4C
 * Callers:
 *     ?v_InitializePicker@CFilePickerController@@EEAAJXZ @ 0x180386200 (-v_InitializePicker@CFilePickerController@@EEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIFileDialogPrivate@@@?$ComPtr@UIFileDialog@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIFileDialogPrivate@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803753F0 (--$As@UIFileDialogPrivate@@@-$ComPtr@UIFileDialog@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@U.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFilePickerController::_SetFileDialogOptions(CFilePickerController *this)
{
  Microsoft::WRL::ComPtr<IFileDialog> *p_spFileDialog; // rdi
  IFileDialog *ptr; // rcx
  HRESULT v4; // eax
  unsigned int v5; // ebx
  HRESULT v7; // eax
  unsigned int v8; // edx
  unsigned int v9; // edx
  const PICKER_PARAMETERS *pParams; // rax
  unsigned int v11; // edx
  void *retaddr; // [rsp+48h] [rbp+18h]
  unsigned int optionsToSet; // [rsp+50h] [rbp+20h] BYREF
  unsigned int privateOptionsToSet; // [rsp+58h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<IFileDialogPrivate> privateFileDialog; // [rsp+60h] [rbp+30h] BYREF

  p_spFileDialog = &this->_spFileDialog;
  ptr = this->_spFileDialog.ptr_;
  if ( !ptr )
    return 0LL;
  v4 = ptr->GetOptions(ptr, &optionsToSet);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x599u,
      "shell\\twinui\\picker\\filepickercontroller.cpp",
      v4);
    return v5;
  }
  privateFileDialog.ptr_ = 0LL;
  v7 = Microsoft::WRL::ComPtr<IFileDialog>::As<IFileDialogPrivate>(
         p_spFileDialog,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IFileDialogPrivate> >)&privateFileDialog);
  v5 = v7;
  if ( v7 < 0 )
  {
    v8 = 1435;
LABEL_20:
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v8, "shell\\twinui\\picker\\filepickercontroller.cpp", v7);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&privateFileDialog);
    return v5;
  }
  v7 = privateFileDialog.ptr_->GetPrivateOptions(privateFileDialog.ptr_, &privateOptionsToSet);
  v5 = v7;
  if ( v7 < 0 )
  {
    v8 = 1437;
    goto LABEL_20;
  }
  v9 = optionsToSet | 0x80000040;
  optionsToSet |= 0x80000040;
  privateOptionsToSet |= 0x8000u;
  pParams = this->_pParams;
  if ( (pParams->selectionModeFlags & 0x10) != 0 )
  {
    v11 = v9 | 0x200020;
LABEL_15:
    optionsToSet = v11;
    goto LABEL_16;
  }
  if ( (pParams->selectionModeFlags & 2) != 0 )
  {
    v11 = v9 | 0x200;
    goto LABEL_15;
  }
  if ( pParams->type == PICKER_TYPE_SAVE )
  {
    v11 = v9 | 4;
    goto LABEL_15;
  }
LABEL_16:
  v7 = ((__int64 (__fastcall *)(IFileDialog *))p_spFileDialog->ptr_->SetOptions)(p_spFileDialog->ptr_);
  v5 = v7;
  if ( v7 < 0 )
  {
    v8 = 1461;
    goto LABEL_20;
  }
  v7 = privateFileDialog.ptr_->SetPrivateOptions(privateFileDialog.ptr_, privateOptionsToSet);
  v5 = v7;
  if ( v7 < 0 )
  {
    v8 = 1462;
    goto LABEL_20;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&privateFileDialog);
  return 0LL;
}
