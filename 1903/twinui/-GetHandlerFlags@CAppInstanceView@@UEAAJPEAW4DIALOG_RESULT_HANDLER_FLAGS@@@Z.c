/*
 * XREFs of ?GetHandlerFlags@CAppInstanceView@@UEAAJPEAW4DIALOG_RESULT_HANDLER_FLAGS@@@Z @ 0x1803168F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAppInstanceView::GetHandlerFlags(CAppInstanceView *this, DIALOG_RESULT_HANDLER_FLAGS *flags)
{
  int Service; // eax
  unsigned int v5; // ebx
  unsigned int v6; // edx
  DIALOG_RESULT_HANDLER_FLAGS v7; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  PICKER_TYPE type; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IPickerInternal> pickerInternal; // [rsp+50h] [rbp+18h] BYREF

  pickerInternal.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&pickerInternal);
  Service = IUnknown_QueryService(
              *(IUnknown **)&this[-1]._launchMode,
              &IID_IPickerInternal,
              &GUID_75498f52_dbd6_430b_9062_14ac08383aa9,
              (void **)&pickerInternal.ptr_);
  v5 = Service;
  if ( Service < 0 )
  {
    v6 = 1928;
LABEL_5:
    wil::details::in1diag3::Return_Hr(retaddr, v6, "shell\\twinui\\picker\\apptoapp\\appinstview.cpp", Service);
    goto LABEL_9;
  }
  Service = pickerInternal.ptr_->get_PickerType(pickerInternal.ptr_, &type);
  v5 = Service;
  if ( Service < 0 )
  {
    v6 = 1930;
    goto LABEL_5;
  }
  v7 = DRHF_NOVALIDATE;
  if ( !*(_BYTE *)&this->Microsoft::WRL::Details::ImplementsBase )
    v7 = type != PICKER_TYPE_SAVE;
  *flags = v7;
  v5 = 0;
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&pickerInternal);
  return v5;
}
