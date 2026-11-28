/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IAsyncCallback::_)(long)_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__IAsyncCallback_Microsoft::WRL::FtmBase___lambda_379dc7011405cdacb1a764bb8f0ef86c___1_long_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__IAsyncCallback_Microsoft::WRL::FtmBase___lambda_379dc7011405cdacb1a764bb8f0ef86c___1_long_ @ 0x1800BA6C0
 * Callers:
 *     wil::MakeAgileCallback_IAsyncCallback__lambda_379dc7011405cdacb1a764bb8f0ef86c___ @ 0x1800BA4D4 (wil--MakeAgileCallback_IAsyncCallback__lambda_379dc7011405cdacb1a764bb8f0ef86c___.c)
 * Callees:
 *     ??0?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ImplementsMarker@VFtmBase@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180087594 (--0-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00U-$ImplementsMarker@VFtmBase@WR.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_IAsyncCallback::___long__::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__IAsyncCallback_Microsoft::WRL::FtmBase___lambda_379dc7011405cdacb1a764bb8f0ef86c___1_long_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__IAsyncCallback_Microsoft::WRL::FtmBase___lambda_379dc7011405cdacb1a764bb8f0ef86c___1_long_(
        CPenWorkspaceExperienceManager::InitializeAppInstallBrokerAndSetupCallbackIfNeeded::__l2::<lambda_379dc7011405cdacb1a764bb8f0ef86c> *callback,
        CPenWorkspaceExperienceManager::InitializeAppInstallBrokerAndSetupCallbackIfNeeded::__l2::<lambda_379dc7011405cdacb1a764bb8f0ef86c> *a2)
{
  CPenWorkspaceExperienceManager **p_this; // rsi

  p_this = (CPenWorkspaceExperienceManager **)&callback->__this;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>((Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase> > *)&callback->__this);
  HIDWORD(callback[3].__this) = 1;
  callback->weakThis.ptr_ = (IWeakReference *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase>>::`vftable'{for `IAsyncCallback'};
  *p_this = (CPenWorkspaceExperienceManager *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase>>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  callback[4].weakThis.ptr_ = 0LL;
  if ( &callback[4] != a2 )
  {
    callback[4].weakThis.ptr_ = a2->weakThis.ptr_;
    a2->weakThis.ptr_ = 0LL;
  }
  callback[4].__this = a2->__this;
  callback->weakThis.ptr_ = (IWeakReference *)Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_IAsyncCallback::___long__::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__IAsyncCallback_Microsoft::WRL::FtmBase___lambda_379dc7011405cdacb1a764bb8f0ef86c___1_long_::_vftable_;
  *p_this = (CPenWorkspaceExperienceManager *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase>>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
}
