/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::UI::Notifications::ToastNotification_____ptr64_Windows::UI::Notifications::IToastNotification_____ptr64__Windows::Foundation::Internal::AggregateType_Windows::UI::Notifications::ToastFailedEventArgs_____ptr64_Windows::UI::Notifications::IToastFailedEventArgs_____ptr64___::_)(Windows::UI::Notifications::IToastNotification_____ptr64_Windows::UI::Notifications::IToastFailedEventArgs_____ptr64)___ptr64_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::UI::Notifications::ToastNotification_____ptr64_Windows::UI::Notifications::ToastFailedEventArgs_____ptr64___lambda_066c5a5fea02f2df6a12f0e4902f619d___1_Windows::UI::Notifications::IToastNotification_____ptr64_Windows::UI::Notifications::IToastFailedEventArgs_____ptr64_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::UI::Notifications::ToastNotification_____ptr64_Windows::UI::Notifications::ToastFailedEventArgs_____ptr64___lambda_066c5a5fea02f2df6a12f0e4902f619d___1_Windows::UI::Notifications::IToastNotification_____ptr64_Windows::UI::Notifications::IToastFailedEventArgs_____ptr64_ @ 0x180271524
 * Callers:
 *     ?_SetToastCallbacks@COperationStatusService@@AEAAJPEAUIToastNotification@Notifications@UI@Windows@@@Z @ 0x180283FDC (-_SetToastCallbacks@COperationStatusService@@AEAAJPEAUIToastNotification@Notifications@UI@Window.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::UI::Notifications::ToastNotification_____ptr64_Windows::UI::Notifications::IToastNotification_____ptr64__Windows::Foundation::Internal::AggregateType_Windows::UI::Notifications::ToastFailedEventArgs_____ptr64_Windows::UI::Notifications::IToastFailedEventArgs_____ptr64___::___Windows::UI::Notifications::IToastNotification_____ptr64_Windows::UI::Notifications::IToastFailedEventArgs_____ptr64____ptr64_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::UI::Notifications::ToastNotification_____ptr64_Windows::UI::Notifications::ToastFailedEventArgs_____ptr64___lambda_066c5a5fea02f2df6a12f0e4902f619d___1_Windows::UI::Notifications::IToastNotification_____ptr64_Windows::UI::Notifications::IToastFailedEventArgs_____ptr64_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::UI::Notifications::ToastNotification_____ptr64_Windows::UI::Notifications::ToastFailedEventArgs_____ptr64___lambda_066c5a5fea02f2df6a12f0e4902f619d___1_Windows::UI::Notifications::IToastNotification_____ptr64_Windows::UI::Notifications::IToastFailedEventArgs_____ptr64_(
        __int64 a1,
        _QWORD *a2)
{
  *(_QWORD *)a1 = &Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::Streams::IRandomAccessStreamWithContentType *>::`vftable';
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::ToastFailedEventArgs *>>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)(a1 + 16) = *a2;
  *(_QWORD *)a1 = &off_180513788;
  return a1;
}
