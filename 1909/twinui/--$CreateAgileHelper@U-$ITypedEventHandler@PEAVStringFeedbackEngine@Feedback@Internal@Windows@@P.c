/*
 * XREFs of ??$CreateAgileHelper@U?$ITypedEventHandler@PEAVStringFeedbackEngine@Feedback@Internal@Windows@@PEAVStringFeedbackItem@234@@Foundation@Windows@@@Details@WRL@Microsoft@@YAJPEAU?$ITypedEventHandler@PEAVStringFeedbackEngine@Feedback@Internal@Windows@@PEAVStringFeedbackItem@234@@Foundation@Windows@@PEAPEAU345@@Z @ 0x18023394C
 * Callers:
 *     ?AddCaptureProcessedEventHandler@StringFeedbackEngineInternal@@UEAA?AUEventRegistrationToken@@PEAU?$ITypedEventHandler@PEAVStringFeedbackEngine@Feedback@Internal@Windows@@PEAVStringFeedbackItem@234@@Foundation@Windows@@@Z @ 0x180234FC0 (-AddCaptureProcessedEventHandler@StringFeedbackEngineInternal@@UEAA-AUEventRegistrationToken@@PE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??B?$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ @ 0x18004068C (--B-$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Internal::Feedback::StringFeedbackEngine___Windows::Internal::Feedback::IStringFeedbackEngine____Windows::Foundation::Internal::AggregateType_Windows::Internal::Feedback::StringFeedbackItem___Windows::Internal::Feedback::IStringFeedbackItem_____::_)(Windows::Internal::Feedback::IStringFeedbackEngine___Windows::Internal::Feedback::IStringFeedbackItem__)_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::ITypedEventHandler_Windows::Internal::Feedback::StringFeedbackEngine___Windows::Internal::Feedback::StringFeedbackItem____Microsoft::WRL::FtmBase___lambda_5e9bb2728329f7bc3a85d5a626290fc4___1_Windows::Internal::Feedback::IStringFeedbackEngine___Windows::Internal::Feedback::IStringFeedbackItem___::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::ITypedEventHandler_Windows::Internal::Feedback::StringFeedbackEngine___Windows::Internal::Feedback::StringFeedbackItem____Microsoft::WRL::FtmBase___lambda_5e9bb2728329f7bc3a85d5a626290fc4___1_Windows::Internal::Feedback::IStringFeedbackEngine___Windows::Internal::Feedback::IStringFeedbackItem___ @ 0x180234370 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IType_ea_180234370.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::CreateAgileHelper<Windows::Foundation::ITypedEventHandler<Windows::Internal::Feedback::StringFeedbackEngine *,Windows::Internal::Feedback::StringFeedbackItem *>>(
        IUnknown *pUnk,
        __int64 *a2)
{
  __int64 *v4; // rax
  IAgileReference **v5; // rdi
  HRESULT AgileReference; // ebx
  __int64 v7; // rcx
  __int64 v8; // rbx
  void *v9; // rax
  __int64 *v11; // [rsp+60h] [rbp+30h] BYREF
  __int64 *v12; // [rsp+68h] [rbp+38h] BYREF
  __int64 v13; // [rsp+70h] [rbp+40h] BYREF

  *a2 = 0LL;
  v11 = 0LL;
  v12 = (__int64 *)&v11;
  v4 = (__int64 *)Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::AgileRef>::operator Microsoft::WRL::AgileRef *(&v12);
  v5 = (IAgileReference **)v4;
  AgileReference = 0;
  if ( pUnk )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v4);
    AgileReference = RoGetAgileReference(AGILEREFERENCE_DEFAULT, &GUID_524fa5a1_ee2f_5ac5_bf19_ba5a6917b128, pUnk, v5);
  }
  else
  {
    v12 = 0LL;
    v7 = *v4;
    *v4 = 0LL;
    if ( v7 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v12);
  }
  if ( AgileReference >= 0 )
  {
    v12 = v11;
    v11 = 0LL;
    v8 = 0LL;
    v9 = operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v9 )
      v8 = Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Internal::Feedback::StringFeedbackEngine___Windows::Internal::Feedback::IStringFeedbackEngine____Windows::Foundation::Internal::AggregateType_Windows::Internal::Feedback::StringFeedbackItem___Windows::Internal::Feedback::IStringFeedbackItem_____::___Windows::Internal::Feedback::IStringFeedbackEngine___Windows::Internal::Feedback::IStringFeedbackItem____::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::ITypedEventHandler_Windows::Internal::Feedback::StringFeedbackEngine___Windows::Internal::Feedback::StringFeedbackItem____Microsoft::WRL::FtmBase___lambda_5e9bb2728329f7bc3a85d5a626290fc4___1_Windows::Internal::Feedback::IStringFeedbackEngine___Windows::Internal::Feedback::IStringFeedbackItem___::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::ITypedEventHandler_Windows::Internal::Feedback::StringFeedbackEngine___Windows::Internal::Feedback::StringFeedbackItem____Microsoft::WRL::FtmBase___lambda_5e9bb2728329f7bc3a85d5a626290fc4___1_Windows::Internal::Feedback::IStringFeedbackEngine___Windows::Internal::Feedback::IStringFeedbackItem___(
             v9,
             &v12);
    v13 = v8;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v12);
    if ( v8 )
    {
      v13 = 0LL;
      *a2 = v8;
      AgileReference = 0;
    }
    else
    {
      AgileReference = -2147024882;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v11);
  return (unsigned int)AgileReference;
}
