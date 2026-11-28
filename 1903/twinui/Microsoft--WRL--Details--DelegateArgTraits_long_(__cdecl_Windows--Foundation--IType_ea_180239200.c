/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Internal::Feedback::StringFeedbackEngine___Windows::Internal::Feedback::IStringFeedbackEngine____Windows::Foundation::Internal::AggregateType_Windows::Internal::Feedback::StringFeedbackItem___Windows::Internal::Feedback::IStringFeedbackItem_____::_)(Windows::Internal::Feedback::IStringFeedbackEngine___Windows::Internal::Feedback::IStringFeedbackItem__)_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::ITypedEventHandler_Windows::Internal::Feedback::StringFeedbackEngine___Windows::Internal::Feedback::StringFeedbackItem____Microsoft::WRL::FtmBase___lambda_be931ce3b46fe70b98d60013ddbb5158___1_Windows::Internal::Feedback::IStringFeedbackEngine___Windows::Internal::Feedback::IStringFeedbackItem___::Invoke @ 0x180239200
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_CaptureProcessed@StringFeedbackEngineExternal@@CAXAEBV?$ComPtr@UICaptureProcessedEventHandler@@@WRL@Microsoft@@AEBV?$ComPtr@UIStringFeedbackItem@Feedback@Internal@Windows@@@34@@Z @ 0x1802396D8 (-_CaptureProcessed@StringFeedbackEngineExternal@@CAXAEBV-$ComPtr@UICaptureProcessedEventHandler@.c)
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Internal::Feedback::StringFeedbackEngine___Windows::Internal::Feedback::IStringFeedbackEngine____Windows::Foundation::Internal::AggregateType_Windows::Internal::Feedback::StringFeedbackItem___Windows::Internal::Feedback::IStringFeedbackItem_____::___Windows::Internal::Feedback::IStringFeedbackEngine___Windows::Internal::Feedback::IStringFeedbackItem____::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::ITypedEventHandler_Windows::Internal::Feedback::StringFeedbackEngine___Windows::Internal::Feedback::StringFeedbackItem____Microsoft::WRL::FtmBase___lambda_be931ce3b46fe70b98d60013ddbb5158___1_Windows::Internal::Feedback::IStringFeedbackEngine___Windows::Internal::Feedback::IStringFeedbackItem___::Invoke(
        Windows::Internal::Feedback::IStringFeedbackEngine *<args_0>,
        Windows::Internal::Feedback::IStringFeedbackItem *<args_1>,
        CRefCountedObject<CAutoHandle<HBITMAP__ *> > *a3)
{
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > v5; // [rsp+38h] [rbp+10h] BYREF

  v5.ptr_ = a3;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v5);
  StringFeedbackEngineExternal::_CaptureProcessed(
    (const Microsoft::WRL::ComPtr<ICaptureProcessedEventHandler> *)&<args_0>[8],
    (const Microsoft::WRL::ComPtr<Windows::Internal::Feedback::IStringFeedbackItem> *)&v5);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v5);
  return 0LL;
}
