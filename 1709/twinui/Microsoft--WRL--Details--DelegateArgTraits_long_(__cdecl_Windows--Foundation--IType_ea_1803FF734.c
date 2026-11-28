/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_IInspectable_____ptr64_HSTRING_______ptr64_::_)(IInspectable_____ptr64_HSTRING_______ptr64)___ptr64_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_IInspectable_____ptr64_HSTRING_______ptr64___lambda_dddc3cd11837962d436a33d61493d369___1_IInspectable_____ptr64_HSTRING_______ptr64_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_IInspectable_____ptr64_HSTRING_______ptr64___lambda_dddc3cd11837962d436a33d61493d369___1_IInspectable_____ptr64_HSTRING_______ptr64_ @ 0x1803FF734
 * Callers:
 *     _lambda_0041bc3e780b6c92c57b1f3d279c97f0_::operator() @ 0x1803FF798 (_lambda_0041bc3e780b6c92c57b1f3d279c97f0_--operator().c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::ITypedEventHandler_impl_IInspectable_____ptr64_HSTRING_______ptr64_::___IInspectable_____ptr64_HSTRING_______ptr64____ptr64_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_IInspectable_____ptr64_HSTRING_______ptr64___lambda_dddc3cd11837962d436a33d61493d369___1_IInspectable_____ptr64_HSTRING_______ptr64_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_IInspectable_____ptr64_HSTRING_______ptr64___lambda_dddc3cd11837962d436a33d61493d369___1_IInspectable_____ptr64_HSTRING_______ptr64_(
        ProcessCreativeEvent::__l5::<lambda_0041bc3e780b6c92c57b1f3d279c97f0>::()::__l2::<lambda_dddc3cd11837962d436a33d61493d369> *callback,
        ContentManagement::CreativeEventType *a2)
{
  *(_QWORD *)&callback->creativeEvent = Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Popups::PopupClient *,Windows::Internal::Shell::Popups::PopupClientPropertyChangedEventArgs *>::`vftable';
  callback[3].creativeEvent = CreativeEventType_Clickthrough;
  *(_QWORD *)&callback->creativeEvent = Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<IInspectable *,HSTRING__ *>>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  callback[4].creativeEvent = *a2;
  *(_QWORD *)&callback->creativeEvent = Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::ITypedEventHandler_impl_IInspectable_____ptr64_HSTRING_______ptr64_::___IInspectable_____ptr64_HSTRING_______ptr64____ptr64_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_IInspectable_____ptr64_HSTRING_______ptr64___lambda_dddc3cd11837962d436a33d61493d369___1_IInspectable_____ptr64_HSTRING_______ptr64_::_vftable_;
}
