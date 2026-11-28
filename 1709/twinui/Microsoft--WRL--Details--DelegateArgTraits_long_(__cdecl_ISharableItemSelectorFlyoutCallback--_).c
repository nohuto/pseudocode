/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_ISharableItemSelectorFlyoutCallback::_)(unsigned_long)___ptr64_::DelegateInvokeHelper_ISharableItemSelectorFlyoutCallback__lambda_178fd8942c42dbc7b41f9575c8647dd0___1_unsigned_long_::DelegateInvokeHelper_ISharableItemSelectorFlyoutCallback__lambda_178fd8942c42dbc7b41f9575c8647dd0___1_unsigned_long_ @ 0x1803D86AC
 * Callers:
 *     ?_ShowSelectorFlyout@SharingUI@@AEAAXPEAVElement@DirectUI@@@Z @ 0x1803DC990 (-_ShowSelectorFlyout@SharingUI@@AEAAXPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_ISharableItemSelectorFlyoutCallback::___unsigned_long____ptr64_::DelegateInvokeHelper_ISharableItemSelectorFlyoutCallback__lambda_178fd8942c42dbc7b41f9575c8647dd0___1_unsigned_long_::DelegateInvokeHelper_ISharableItemSelectorFlyoutCallback__lambda_178fd8942c42dbc7b41f9575c8647dd0___1_unsigned_long_(
        SharingUI::_ShowSelectorFlyout::__l5::<lambda_178fd8942c42dbc7b41f9575c8647dd0> *callback,
        SharingUI::_ShowSelectorFlyout::__l5::<lambda_178fd8942c42dbc7b41f9575c8647dd0> *a2)
{
  callback->spProxy.ptr_ = (CSafeElementProxy *)Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Popups::PopupClient *,Windows::Internal::Shell::Popups::PopupClientPropertyChangedEventArgs *>::`vftable';
  HIDWORD(callback[1].spProxy.ptr_) = 1;
  callback->spProxy.ptr_ = (CSafeElementProxy *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISharableItemSelectorFlyoutCallback>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  callback[2].spProxy.ptr_ = 0LL;
  if ( &callback[2] != a2 )
  {
    callback[2].spProxy.ptr_ = a2->spProxy.ptr_;
    a2->spProxy.ptr_ = 0LL;
  }
  callback->spProxy.ptr_ = (CSafeElementProxy *)Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_ISharableItemSelectorFlyoutCallback::___unsigned_long____ptr64_::DelegateInvokeHelper_ISharableItemSelectorFlyoutCallback__lambda_178fd8942c42dbc7b41f9575c8647dd0___1_unsigned_long_::_vftable_;
}
