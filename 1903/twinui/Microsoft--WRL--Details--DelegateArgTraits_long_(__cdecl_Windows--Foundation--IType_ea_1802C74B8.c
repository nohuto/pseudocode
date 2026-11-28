/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Internal::Shell::Popups::PopupClient___Windows::Internal::Shell::Popups::IPopupClient____Windows::Foundation::Internal::AggregateType_Windows::Internal::Shell::Popups::PopupClientPropertyChangedEventArgs___Windows::Internal::Shell::Popups::IPopupClientPropertyChangedEventArgs_____::_)(Windows::Internal::Shell::Popups::IPopupClient___Windows::Internal::Shell::Popups::IPopupClientPropertyChangedEventArgs__)_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Popups::PopupClient___Windows::Internal::Shell::Popups::PopupClientPropertyChangedEventArgs____Microsoft::WRL::FtmBase___lambda_cb454d6bbcacb945e1efe76607bec9d8___1_Windows::Internal::Shell::Popups::IPopupClient___Windows::Internal::Shell::Popups::IPopupClientPropertyChangedEventArgs___::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Popups::PopupClient___Windows::Internal::Shell::Popups::PopupClientPropertyChangedEventArgs____Microsoft::WRL::FtmBase___lambda_cb454d6bbcacb945e1efe76607bec9d8___1_Windows::Internal::Shell::Popups::IPopupClient___Windows::Internal::Shell::Popups::IPopupClientPropertyChangedEventArgs___ @ 0x1802C74B8
 * Callers:
 *     ?RuntimeClassInitialize@ModalExperienceDialog@@QEAAJPEAVModalWindowExperienceManager@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@W4ModalExperienceDialogConfigFlags@@@Z @ 0x1802CE8C4 (-RuntimeClassInitialize@ModalExperienceDialog@@QEAAJPEAVModalWindowExperienceManager@@AEAV-$shar.c)
 * Callees:
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x180075770 (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Internal::Shell::Popups::PopupClient___Windows::Internal::Shell::Popups::IPopupClient____Windows::Foundation::Internal::AggregateType_Windows::Internal::Shell::Popups::PopupClientPropertyChangedEventArgs___Windows::Internal::Shell::Popups::IPopupClientPropertyChangedEventArgs_____::___Windows::Internal::Shell::Popups::IPopupClient___Windows::Internal::Shell::Popups::IPopupClientPropertyChangedEventArgs____::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Popups::PopupClient___Windows::Internal::Shell::Popups::PopupClientPropertyChangedEventArgs____Microsoft::WRL::FtmBase___lambda_cb454d6bbcacb945e1efe76607bec9d8___1_Windows::Internal::Shell::Popups::IPopupClient___Windows::Internal::Shell::Popups::IPopupClientPropertyChangedEventArgs___::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Popups::PopupClient___Windows::Internal::Shell::Popups::PopupClientPropertyChangedEventArgs____Microsoft::WRL::FtmBase___lambda_cb454d6bbcacb945e1efe76607bec9d8___1_Windows::Internal::Shell::Popups::IPopupClient___Windows::Internal::Shell::Popups::IPopupClientPropertyChangedEventArgs___(
        ModalExperienceDialog::RuntimeClassInitialize::__l39::<lambda_cb454d6bbcacb945e1efe76607bec9d8> *callback,
        __int64 a2)
{
  Microsoft::WRL::WeakRef *p_weakThis; // rdi
  IWeakReference **v5; // rcx

  callback->__this = (ModalExperienceDialog *const)Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Popups::PopupClient *,Windows::Internal::Shell::Popups::PopupClientPropertyChangedEventArgs *>::`vftable';
  callback->__this = (ModalExperienceDialog *const)Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Popups::PopupClient *,Windows::Internal::Shell::Popups::PopupClientPropertyChangedEventArgs *>::`vftable';
  p_weakThis = &callback->weakThis;
  Microsoft::WRL::FtmBase::FtmBase((Microsoft::WRL::FtmBase *)&callback->weakThis);
  HIDWORD(callback[3].weakThis.ptr_) = 1;
  callback->__this = (ModalExperienceDialog *const)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Popups::PopupClient *,Windows::Internal::Shell::Popups::PopupClientPropertyChangedEventArgs *>,Microsoft::WRL::FtmBase>>::`vftable'{for `Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Popups::PopupClient *,Windows::Internal::Shell::Popups::PopupClientPropertyChangedEventArgs *>'};
  p_weakThis->ptr_ = (IWeakReference *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Popups::PopupClient *,Windows::Internal::Shell::Popups::PopupClientPropertyChangedEventArgs *>,Microsoft::WRL::FtmBase>>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  callback[4].__this = *(ModalExperienceDialog *const *)a2;
  v5 = (IWeakReference **)(a2 + 8);
  callback[4].weakThis.ptr_ = 0LL;
  if ( &callback[4].weakThis != (Microsoft::WRL::WeakRef *)(a2 + 8) )
  {
    callback[4].weakThis.ptr_ = *v5;
    *v5 = 0LL;
  }
  callback->__this = (ModalExperienceDialog *const)Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Internal::Shell::Popups::PopupClient___Windows::Internal::Shell::Popups::IPopupClient____Windows::Foundation::Internal::AggregateType_Windows::Internal::Shell::Popups::PopupClientPropertyChangedEventArgs___Windows::Internal::Shell::Popups::IPopupClientPropertyChangedEventArgs_____::___Windows::Internal::Shell::Popups::IPopupClient___Windows::Internal::Shell::Popups::IPopupClientPropertyChangedEventArgs____::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Popups::PopupClient___Windows::Internal::Shell::Popups::PopupClientPropertyChangedEventArgs____Microsoft::WRL::FtmBase___lambda_cb454d6bbcacb945e1efe76607bec9d8___1_Windows::Internal::Shell::Popups::IPopupClient___Windows::Internal::Shell::Popups::IPopupClientPropertyChangedEventArgs___::_vftable_;
  p_weakThis->ptr_ = (IWeakReference *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Popups::PopupClient *,Windows::Internal::Shell::Popups::PopupClientPropertyChangedEventArgs *>,Microsoft::WRL::FtmBase>>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
}
