/*
 * XREFs of ?_CaptureProcessed@StringFeedbackEngineExternal@@CAXAEBV?$ComPtr@UICaptureProcessedEventHandler@@@WRL@Microsoft@@AEBV?$ComPtr@UIStringFeedbackItem@Feedback@Internal@Windows@@@34@@Z @ 0x1802396D8
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Internal::Feedback::StringFeedbackEngine___Windows::Internal::Feedback::IStringFeedbackEngine____Windows::Foundation::Internal::AggregateType_Windows::Internal::Feedback::StringFeedbackItem___Windows::Internal::Feedback::IStringFeedbackItem_____::_)(Windows::Internal::Feedback::IStringFeedbackEngine___Windows::Internal::Feedback::IStringFeedbackItem__)_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::ITypedEventHandler_Windows::Internal::Feedback::StringFeedbackEngine___Windows::Internal::Feedback::StringFeedbackItem____Microsoft::WRL::FtmBase___lambda_be931ce3b46fe70b98d60013ddbb5158___1_Windows::Internal::Feedback::IStringFeedbackEngine___Windows::Internal::Feedback::IStringFeedbackItem___::Invoke @ 0x180239200 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IType_ea_180239200.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall StringFeedbackEngineExternal::_CaptureProcessed(
        const Microsoft::WRL::ComPtr<ICaptureProcessedEventHandler> *eventHandler,
        const Microsoft::WRL::ComPtr<Windows::Internal::Feedback::IStringFeedbackItem> *item)
{
  Windows::Internal::Feedback::IStringFeedbackItem *ptr; // rdi
  HRESULT (__fastcall *QueryInterface)(IUnknown *, const _GUID *, void **); // rbx
  HRESULT v5; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IStringFeedbackItem2> externalItem; // [rsp+40h] [rbp+8h] BYREF

  ptr = item->ptr_;
  externalItem.ptr_ = 0LL;
  if ( ptr )
  {
    QueryInterface = ptr->QueryInterface;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&externalItem);
    QueryInterface(ptr, &GUID_6d530b35_8101_4971_af4c_8e0e51112510, (void **)&externalItem.ptr_);
  }
  v5 = ((__int64 (__fastcall *)(ICaptureProcessedEventHandler *))eventHandler->ptr_->CaptureProcessed)(eventHandler->ptr_);
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0xA0u,
      "shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineexternal.cpp",
      v5);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&externalItem);
}
