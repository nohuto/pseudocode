/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Internal::Feedback::StringFeedbackEngine___Windows::Internal::Feedback::IStringFeedbackEngine____Windows::Foundation::Internal::AggregateType_Windows::Internal::Feedback::StringFeedbackItem___Windows::Internal::Feedback::IStringFeedbackItem_____::_)(Windows::Internal::Feedback::IStringFeedbackEngine___Windows::Internal::Feedback::IStringFeedbackItem__)_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::ITypedEventHandler_Windows::Internal::Feedback::StringFeedbackEngine___Windows::Internal::Feedback::StringFeedbackItem____Microsoft::WRL::FtmBase___lambda_5e9bb2728329f7bc3a85d5a626290fc4___1_Windows::Internal::Feedback::IStringFeedbackEngine___Windows::Internal::Feedback::IStringFeedbackItem___::Invoke @ 0x180236600
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180040410 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SAXJ@Z @ 0x1800AD1A8 (-EnsureStackSnapshot@-$DelegateTraits@$0-0@WRL@Microsoft@@SAXJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Internal::Feedback::StringFeedbackEngine___Windows::Internal::Feedback::IStringFeedbackEngine____Windows::Foundation::Internal::AggregateType_Windows::Internal::Feedback::StringFeedbackItem___Windows::Internal::Feedback::IStringFeedbackItem_____::___Windows::Internal::Feedback::IStringFeedbackEngine___Windows::Internal::Feedback::IStringFeedbackItem____::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::ITypedEventHandler_Windows::Internal::Feedback::StringFeedbackEngine___Windows::Internal::Feedback::StringFeedbackItem____Microsoft::WRL::FtmBase___lambda_5e9bb2728329f7bc3a85d5a626290fc4___1_Windows::Internal::Feedback::IStringFeedbackEngine___Windows::Internal::Feedback::IStringFeedbackItem___::Invoke(
        Windows::Internal::Feedback::IStringFeedbackEngine *<args_0>,
        Windows::Internal::Feedback::IStringFeedbackItem *<args_1>,
        __int64 a3)
{
  signed int v5; // ebx
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v7; // [rsp+30h] [rbp+8h] BYREF

  v7.ptr_ = 0LL;
  v5 = Microsoft::WRL::AgileRef::InternalResolve(
         (Microsoft::WRL::AgileRef *)&<args_0>[8],
         &GUID_524fa5a1_ee2f_5ac5_bf19_ba5a6917b128,
         (void **)&v7.ptr_);
  if ( v5 >= 0 )
    v5 = ((__int64 (__fastcall *)(IImmersiveWindowManager *, Windows::Internal::Feedback::IStringFeedbackItem *, __int64))v7.ptr_->GetMobodyApplication)(
           v7.ptr_,
           <args_1>,
           a3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  if ( v5 < 0 )
    Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot(v5);
  return (unsigned int)v5;
}
