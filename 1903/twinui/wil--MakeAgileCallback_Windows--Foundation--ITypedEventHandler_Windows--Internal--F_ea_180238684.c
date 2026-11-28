/*
 * XREFs of wil::MakeAgileCallback_Windows::Foundation::ITypedEventHandler_Windows::Internal::Feedback::StringFeedbackEngine___bool___lambda_12f97c30eea7c5fe7b0601a5bfb2ab84___ @ 0x180238684
 * Callers:
 *     ?AddCaptureProcessingEventHandler@StringFeedbackEngineExternal@@UEAAKPEAUICaptureProcessingEventHandler@@@Z @ 0x180238F90 (-AddCaptureProcessingEventHandler@StringFeedbackEngineExternal@@UEAAKPEAUICaptureProcessingEvent.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$IAsyncOperationCompletedHandler@W4AppRequestHandledResult@ViewManagerInterop@Shell@Internal@Windows@@@Foundation@Windows@@VFtmBase@23@@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800AC780 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$I_ea_1800AC780.c)
 *     ?_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801653D4 (-_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Internal::Feedback::StringFeedbackEngine___Windows::Internal::Feedback::IStringFeedbackEngine____Windows::Foundation::Internal::AggregateType_bool_unsigned_char___::_)(Windows::Internal::Feedback::IStringFeedbackEngine___unsigned_char)_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::ITypedEventHandler_Windows::Internal::Feedback::StringFeedbackEngine___bool__Microsoft::WRL::FtmBase___lambda_12f97c30eea7c5fe7b0601a5bfb2ab84___1_Windows::Internal::Feedback::IStringFeedbackEngine___unsigned_char___lambda_12f97c30eea7c5fe7b0601a5bfb2ab84___ @ 0x180238554 (Microsoft--WRL--Details--Make_Microsoft--WRL--Details--DelegateArgTraits_long_(__cd_ea_180238554.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Feedback::StringFeedbackEngine *,bool> > *__fastcall wil::MakeAgileCallback_Windows::Foundation::ITypedEventHandler_Windows::Internal::Feedback::StringFeedbackEngine___bool___lambda_12f97c30eea7c5fe7b0601a5bfb2ab84___(
        Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Feedback::StringFeedbackEngine *,bool> > *result,
        StringFeedbackEngineExternal::AddCaptureProcessingEventHandler::__l2::<lambda_12f97c30eea7c5fe7b0601a5bfb2ab84> *<args_0>)
{
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::DelegateArgTraits<long (__cdecl Windows::Foundation::ITypedEventHandler_impl<Windows::Foundation::Internal::AggregateType<Windows::Internal::Feedback::StringFeedbackEngine *,Windows::Internal::Feedback::IStringFeedbackEngine *>,Windows::Foundation::Internal::AggregateType<bool,unsigned char> >::*)(Windows::Internal::Feedback::IStringFeedbackEngine *,unsigned char)>::DelegateInvokeHelper<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Feedback::StringFeedbackEngine *,bool>,Microsoft::WRL::FtmBase>,<lambda_12f97c30eea7c5fe7b0601a5bfb2ab84>,-1,Windows::Internal::Feedback::IStringFeedbackEngine *,unsigned char> > *v3; // rax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>,Microsoft::WRL::FtmBase> > *v4; // rcx
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>,Microsoft::WRL::FtmBase> > *v7; // [rsp+50h] [rbp+18h] BYREF

  v3 = Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Internal::Feedback::StringFeedbackEngine___Windows::Internal::Feedback::IStringFeedbackEngine____Windows::Foundation::Internal::AggregateType_bool_unsigned_char___::___Windows::Internal::Feedback::IStringFeedbackEngine___unsigned_char__::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::ITypedEventHandler_Windows::Internal::Feedback::StringFeedbackEngine___bool__Microsoft::WRL::FtmBase___lambda_12f97c30eea7c5fe7b0601a5bfb2ab84___1_Windows::Internal::Feedback::IStringFeedbackEngine___unsigned_char___lambda_12f97c30eea7c5fe7b0601a5bfb2ab84___(
         (Microsoft::WRL::ComPtr<Microsoft::WRL::Details::DelegateArgTraits<long (__cdecl Windows::Foundation::ITypedEventHandler_impl<Windows::Foundation::Internal::AggregateType<Windows::Internal::Feedback::StringFeedbackEngine *,Windows::Internal::Feedback::IStringFeedbackEngine *>,Windows::Foundation::Internal::AggregateType<bool,unsigned char> >::*)(Windows::Internal::Feedback::IStringFeedbackEngine *,unsigned char)>::DelegateInvokeHelper<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Feedback::StringFeedbackEngine *,bool>,Microsoft::WRL::FtmBase>,<lambda_12f97c30eea7c5fe7b0601a5bfb2ab84>,-1,Windows::Internal::Feedback::IStringFeedbackEngine *,unsigned char> > *)&v7,
         <args_0>);
  result->ptr_ = v3->ptr_;
  v3->ptr_ = 0LL;
  v4 = v7;
  if ( v7 )
  {
    v7 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IAsyncOperationCompletedHandler<enum Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult>,Microsoft::WRL::FtmBase>>::Release(v4);
  }
  if ( !result->ptr_ )
  {
    wil::details::in1diag3::_Throw_NullAlloc(retaddr, 0x45u, "internal\\sdk\\inc\\wil\\opensource/wil/wrl.h");
    __debugbreak();
  }
  return result;
}
