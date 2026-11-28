/*
 * XREFs of ?InitEnterpriseId@CFilePickerController@@AEAAJXZ @ 0x18034874C
 * Callers:
 *     ?v_InitializePicker@CFilePickerController@@EEAAJXZ @ 0x180354410 (-v_InitializePicker@CFilePickerController@@EEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIFileDialogPrivate@@@?$ComPtr@UIFileDialog@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIFileDialogPrivate@@@WRL@Microsoft@@@Details@12@@Z @ 0x180341E94 (--$As@UIFileDialogPrivate@@@-$ComPtr@UIFileDialog@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@U.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CFilePickerController::InitEnterpriseId(CFilePickerController *this)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  HRESULT v4; // eax
  unsigned int v5; // edx
  IFileDialogPrivate *ptr; // rbx
  PCWSTR StringRawBuffer; // rax
  void *retaddr; // [rsp+38h] [rbp+0h]
  Windows::Internal::String strEnterpriseId; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IFileDialogPrivate> dialogPrivate; // [rsp+48h] [rbp+10h] BYREF

  strEnterpriseId._hstring = 0LL;
  v2 = this->get_PickerEnterpriseId(
         &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IPickerInternal,IEnumerationBlockOptions>,
         (HSTRING__ **)&strEnterpriseId);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, 0x849u, "shell\\twinui\\picker\\filepickercontroller.cpp", v2);
    goto LABEL_12;
  }
  if ( !WindowsGetStringRawBuffer(strEnterpriseId._hstring, 0LL) )
  {
    v3 = -2147023728;
    goto LABEL_12;
  }
  dialogPrivate.ptr_ = 0LL;
  v4 = Microsoft::WRL::ComPtr<IFileDialog>::As<IFileDialogPrivate>(
         &this->_spFileDialog,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IFileDialogPrivate> >)&dialogPrivate);
  v3 = v4;
  if ( v4 >= 0 )
  {
    ptr = dialogPrivate.ptr_;
    StringRawBuffer = WindowsGetStringRawBuffer(strEnterpriseId._hstring, 0LL);
    v4 = ptr->InitEnterpriseId(ptr, StringRawBuffer);
    v3 = v4;
    if ( v4 >= 0 )
    {
      v3 = 0;
      goto LABEL_11;
    }
    v5 = 2125;
  }
  else
  {
    v5 = 2124;
  }
  wil::details::in1diag3::Return_Hr(retaddr, v5, "shell\\twinui\\picker\\filepickercontroller.cpp", v4);
LABEL_11:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&dialogPrivate);
LABEL_12:
  if ( strEnterpriseId._hstring )
    WindowsDeleteString(strEnterpriseId._hstring);
  return v3;
}
