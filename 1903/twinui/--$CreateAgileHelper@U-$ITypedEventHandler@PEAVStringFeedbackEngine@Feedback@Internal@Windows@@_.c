/*
 * XREFs of ??$CreateAgileHelper@U?$ITypedEventHandler@PEAVStringFeedbackEngine@Feedback@Internal@Windows@@_N@Foundation@Windows@@@Details@WRL@Microsoft@@YAJPEAU?$ITypedEventHandler@PEAVStringFeedbackEngine@Feedback@Internal@Windows@@_N@Foundation@Windows@@PEAPEAU345@@Z @ 0x180234DC8
 * Callers:
 *     ?AddCaptureProcessingEventHandler@StringFeedbackEngineInternal@@UEAA?AUEventRegistrationToken@@PEAU?$ITypedEventHandler@PEAVStringFeedbackEngine@Feedback@Internal@Windows@@_N@Foundation@Windows@@@Z @ 0x1802363F0 (-AddCaptureProcessingEventHandler@StringFeedbackEngineInternal@@UEAA-AUEventRegistrationToken@@P.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??B?$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ @ 0x18006620C (--B-$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Internal::Feedback::StringFeedbackEngine___Windows::Internal::Feedback::IStringFeedbackEngine____Windows::Foundation::Internal::AggregateType_bool_unsigned_char___::_)(Windows::Internal::Feedback::IStringFeedbackEngine___unsigned_char)_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::ITypedEventHandler_Windows::Internal::Feedback::StringFeedbackEngine___bool__Microsoft::WRL::FtmBase___lambda_ed8cbadb8c30ed9652fbf6168e4351bd___1_Windows::Internal::Feedback::IStringFeedbackEngine___unsigned_char_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::ITypedEventHandler_Windows::Internal::Feedback::StringFeedbackEngine___bool__Microsoft::WRL::FtmBase___lambda_ed8cbadb8c30ed9652fbf6168e4351bd___1_Windows::Internal::Feedback::IStringFeedbackEngine___unsigned_char_ @ 0x180235740 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IType_ea_180235740.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::CreateAgileHelper<Windows::Foundation::ITypedEventHandler<Windows::Internal::Feedback::StringFeedbackEngine *,bool>>(
        Windows::Foundation::ITypedEventHandler<Windows::Internal::Feedback::StringFeedbackEngine *,bool> *delegateInterface,
        Windows::Foundation::ITypedEventHandler<Windows::Internal::Feedback::StringFeedbackEngine *,bool> **wrapper)
{
  Microsoft::WRL::ComPtr<ICallingProcessInfo> *v4; // rax
  IAgileReference **v5; // rdi
  HRESULT AgileReference; // ebx
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v7; // rcx
  Windows::Foundation::ITypedEventHandler<Windows::Internal::Feedback::StringFeedbackEngine *,bool> *v8; // rbx
  Microsoft::WRL::Details::CreateAgileHelper::__l2::<lambda_ed8cbadb8c30ed9652fbf6168e4351bd> *v9; // rax
  Windows::Foundation::ITypedEventHandler<Windows::Internal::Feedback::StringFeedbackEngine *,bool> *v10; // rax
  Microsoft::WRL::AgileRef delegateAsAgile; // [rsp+60h] [rbp+30h] BYREF
  Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::AgileRef> v13; // [rsp+68h] [rbp+38h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Feedback::StringFeedbackEngine *,bool> > callback; // [rsp+70h] [rbp+40h] BYREF

  *wrapper = 0LL;
  delegateAsAgile.ptr_ = 0LL;
  v13.ptr_ = &delegateAsAgile;
  v4 = (Microsoft::WRL::ComPtr<ICallingProcessInfo> *)Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::AgileRef>::operator Microsoft::WRL::AgileRef *(&v13);
  v5 = (IAgileReference **)v4;
  AgileReference = 0;
  if ( delegateInterface )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v4);
    AgileReference = RoGetAgileReference(
                       AGILEREFERENCE_DEFAULT,
                       &GUID_3b8e8694_6f73_5a58_b54f_7908116427c6,
                       delegateInterface,
                       v5);
  }
  else
  {
    v13.ptr_ = 0LL;
    v7.ptr_ = v4->ptr_;
    v4->ptr_ = 0LL;
    if ( v7.ptr_ )
      ((void (__fastcall *)(Microsoft::WRL::ComPtr<ICallingProcessInfo>))v7.ptr_->Release)(v7);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v13);
  }
  if ( AgileReference >= 0 )
  {
    v13.ptr_ = (Microsoft::WRL::AgileRef *)delegateAsAgile.ptr_;
    delegateAsAgile.ptr_ = 0LL;
    v8 = 0LL;
    v9 = (Microsoft::WRL::Details::CreateAgileHelper::__l2::<lambda_ed8cbadb8c30ed9652fbf6168e4351bd> *)operator new(0x48uLL, &std::nothrow);
    if ( v9 )
    {
      Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Internal::Feedback::StringFeedbackEngine___Windows::Internal::Feedback::IStringFeedbackEngine____Windows::Foundation::Internal::AggregateType_bool_unsigned_char___::___Windows::Internal::Feedback::IStringFeedbackEngine___unsigned_char__::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::ITypedEventHandler_Windows::Internal::Feedback::StringFeedbackEngine___bool__Microsoft::WRL::FtmBase___lambda_ed8cbadb8c30ed9652fbf6168e4351bd___1_Windows::Internal::Feedback::IStringFeedbackEngine___unsigned_char_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::ITypedEventHandler_Windows::Internal::Feedback::StringFeedbackEngine___bool__Microsoft::WRL::FtmBase___lambda_ed8cbadb8c30ed9652fbf6168e4351bd___1_Windows::Internal::Feedback::IStringFeedbackEngine___unsigned_char_(v9);
      v8 = v10;
    }
    callback.ptr_ = v8;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v13);
    if ( v8 )
    {
      callback.ptr_ = 0LL;
      *wrapper = v8;
      AgileReference = 0;
    }
    else
    {
      AgileReference = -2147024882;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&callback);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&delegateAsAgile);
  return (unsigned int)AgileReference;
}
