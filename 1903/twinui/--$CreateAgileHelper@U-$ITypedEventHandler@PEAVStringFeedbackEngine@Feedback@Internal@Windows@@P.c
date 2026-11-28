/*
 * XREFs of ??$CreateAgileHelper@U?$ITypedEventHandler@PEAVStringFeedbackEngine@Feedback@Internal@Windows@@PEAVStringFeedbackItem@234@@Foundation@Windows@@@Details@WRL@Microsoft@@YAJPEAU?$ITypedEventHandler@PEAVStringFeedbackEngine@Feedback@Internal@Windows@@PEAVStringFeedbackItem@234@@Foundation@Windows@@PEAPEAU345@@Z @ 0x180234CBC
 * Callers:
 *     ?AddCaptureProcessedEventHandler@StringFeedbackEngineInternal@@UEAA?AUEventRegistrationToken@@PEAU?$ITypedEventHandler@PEAVStringFeedbackEngine@Feedback@Internal@Windows@@PEAVStringFeedbackItem@234@@Foundation@Windows@@@Z @ 0x180236330 (-AddCaptureProcessedEventHandler@StringFeedbackEngineInternal@@UEAA-AUEventRegistrationToken@@PE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??B?$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ @ 0x18006620C (--B-$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Internal::Feedback::StringFeedbackEngine___Windows::Internal::Feedback::IStringFeedbackEngine____Windows::Foundation::Internal::AggregateType_Windows::Internal::Feedback::StringFeedbackItem___Windows::Internal::Feedback::IStringFeedbackItem_____::_)(Windows::Internal::Feedback::IStringFeedbackEngine___Windows::Internal::Feedback::IStringFeedbackItem__)_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::ITypedEventHandler_Windows::Internal::Feedback::StringFeedbackEngine___Windows::Internal::Feedback::StringFeedbackItem____Microsoft::WRL::FtmBase___lambda_5e9bb2728329f7bc3a85d5a626290fc4___1_Windows::Internal::Feedback::IStringFeedbackEngine___Windows::Internal::Feedback::IStringFeedbackItem___::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::ITypedEventHandler_Windows::Internal::Feedback::StringFeedbackEngine___Windows::Internal::Feedback::StringFeedbackItem____Microsoft::WRL::FtmBase___lambda_5e9bb2728329f7bc3a85d5a626290fc4___1_Windows::Internal::Feedback::IStringFeedbackEngine___Windows::Internal::Feedback::IStringFeedbackItem___ @ 0x1802356E0 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IType_ea_1802356E0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::CreateAgileHelper<Windows::Foundation::ITypedEventHandler<Windows::Internal::Feedback::StringFeedbackEngine *,Windows::Internal::Feedback::StringFeedbackItem *>>(
        Windows::Foundation::ITypedEventHandler<Windows::Internal::Feedback::StringFeedbackEngine *,Windows::Internal::Feedback::StringFeedbackItem *> *delegateInterface,
        Windows::Foundation::ITypedEventHandler<Windows::Internal::Feedback::StringFeedbackEngine *,Windows::Internal::Feedback::StringFeedbackItem *> **wrapper)
{
  Microsoft::WRL::ComPtr<ICallingProcessInfo> *v4; // rax
  IAgileReference **v5; // rdi
  HRESULT AgileReference; // ebx
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v7; // rcx
  Windows::Foundation::ITypedEventHandler<Windows::Internal::Feedback::StringFeedbackEngine *,Windows::Internal::Feedback::StringFeedbackItem *> *v8; // rbx
  Microsoft::WRL::Details::CreateAgileHelper::__l2::<lambda_5e9bb2728329f7bc3a85d5a626290fc4> *v9; // rax
  Windows::Foundation::ITypedEventHandler<Windows::Internal::Feedback::StringFeedbackEngine *,Windows::Internal::Feedback::StringFeedbackItem *> *v10; // rax
  Microsoft::WRL::AgileRef delegateAsAgile; // [rsp+60h] [rbp+30h] BYREF
  Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::AgileRef> v13; // [rsp+68h] [rbp+38h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Feedback::StringFeedbackEngine *,Windows::Internal::Feedback::StringFeedbackItem *> > callback; // [rsp+70h] [rbp+40h] BYREF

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
                       &GUID_524fa5a1_ee2f_5ac5_bf19_ba5a6917b128,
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
    v9 = (Microsoft::WRL::Details::CreateAgileHelper::__l2::<lambda_5e9bb2728329f7bc3a85d5a626290fc4> *)operator new(0x48uLL, &std::nothrow);
    if ( v9 )
    {
      Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Internal::Feedback::StringFeedbackEngine___Windows::Internal::Feedback::IStringFeedbackEngine____Windows::Foundation::Internal::AggregateType_Windows::Internal::Feedback::StringFeedbackItem___Windows::Internal::Feedback::IStringFeedbackItem_____::___Windows::Internal::Feedback::IStringFeedbackEngine___Windows::Internal::Feedback::IStringFeedbackItem____::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::ITypedEventHandler_Windows::Internal::Feedback::StringFeedbackEngine___Windows::Internal::Feedback::StringFeedbackItem____Microsoft::WRL::FtmBase___lambda_5e9bb2728329f7bc3a85d5a626290fc4___1_Windows::Internal::Feedback::IStringFeedbackEngine___Windows::Internal::Feedback::IStringFeedbackItem___::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::ITypedEventHandler_Windows::Internal::Feedback::StringFeedbackEngine___Windows::Internal::Feedback::StringFeedbackItem____Microsoft::WRL::FtmBase___lambda_5e9bb2728329f7bc3a85d5a626290fc4___1_Windows::Internal::Feedback::IStringFeedbackEngine___Windows::Internal::Feedback::IStringFeedbackItem___(v9);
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
