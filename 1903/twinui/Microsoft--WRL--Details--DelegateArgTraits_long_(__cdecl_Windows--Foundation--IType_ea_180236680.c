/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Internal::Feedback::StringFeedbackEngine___Windows::Internal::Feedback::IStringFeedbackEngine____Windows::Foundation::Internal::AggregateType_bool_unsigned_char___::_)(Windows::Internal::Feedback::IStringFeedbackEngine___unsigned_char)_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::ITypedEventHandler_Windows::Internal::Feedback::StringFeedbackEngine___bool__Microsoft::WRL::FtmBase___lambda_ed8cbadb8c30ed9652fbf6168e4351bd___1_Windows::Internal::Feedback::IStringFeedbackEngine___unsigned_char_::Invoke @ 0x180236680
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180040410 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SAXJ@Z @ 0x1800AD1A8 (-EnsureStackSnapshot@-$DelegateTraits@$0-0@WRL@Microsoft@@SAXJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Internal::Feedback::StringFeedbackEngine___Windows::Internal::Feedback::IStringFeedbackEngine____Windows::Foundation::Internal::AggregateType_bool_unsigned_char___::___Windows::Internal::Feedback::IStringFeedbackEngine___unsigned_char__::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::ITypedEventHandler_Windows::Internal::Feedback::StringFeedbackEngine___bool__Microsoft::WRL::FtmBase___lambda_ed8cbadb8c30ed9652fbf6168e4351bd___1_Windows::Internal::Feedback::IStringFeedbackEngine___unsigned_char_::Invoke(
        Windows::Internal::Feedback::IStringFeedbackEngine *<args_0>,
        __int64 <args_1>,
        char a3)
{
  signed int v5; // ebx
  __int64 v6; // r8
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v8; // [rsp+30h] [rbp+8h] BYREF

  v8.ptr_ = 0LL;
  v5 = Microsoft::WRL::AgileRef::InternalResolve(
         (Microsoft::WRL::AgileRef *)&<args_0>[8],
         &GUID_3b8e8694_6f73_5a58_b54f_7908116427c6,
         (void **)&v8.ptr_);
  if ( v5 >= 0 )
  {
    LOBYTE(v6) = a3;
    v5 = ((__int64 (__fastcall *)(IImmersiveWindowManager *, __int64, __int64))v8.ptr_->GetMobodyApplication)(
           v8.ptr_,
           <args_1>,
           v6);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  if ( v5 < 0 )
    Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot(v5);
  return (unsigned int)v5;
}
