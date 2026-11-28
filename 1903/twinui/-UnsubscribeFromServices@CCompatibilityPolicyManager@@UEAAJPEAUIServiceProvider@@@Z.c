/*
 * XREFs of ?UnsubscribeFromServices@CCompatibilityPolicyManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180198230
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCompatibilityPolicyManager::UnsubscribeFromServices(
        CCompatibilityPolicyManager *this,
        IServiceProvider *__formal,
        __int64 a3)
{
  void *Ptr; // rcx

  Ptr = this->_listeners._lock.Ptr;
  if ( Ptr )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion(Ptr, __formal, a3);
    this->_listeners._lock.Ptr = 0LL;
  }
  if ( LODWORD(this->_listeners._rgspCallbacks._parray) )
  {
    ((void (__fastcall *)(IMarshal *))this->marshaller_.ptr_->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IApplicationViewCompatibilityManager,IApplicationViewChangeListener,IImmersiveMonitorNotification>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IApplicationViewCompatibilityManager,IApplicationViewChangeListener,IImmersiveMonitorNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,Microsoft::WRL::FtmBase,IApplicationViewCompatibilityManager,IApplicationViewChangeListener,IImmersiveMonitorNotification>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IApplicationViewCompatibilityManager,IApplicationViewChangeListener,IImmersiveMonitorNotification>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,Microsoft::WRL::FtmBase,IApplicationViewCompatibilityManager,IApplicationViewChangeListener,IImmersiveMonitorNotification> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IApplicationViewCompatibilityManager,IApplicationViewChangeListener,IImmersiveMonitorNotification>::Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IApplicationViewCompatibilityManager,IApplicationViewChangeListener,IImmersiveMonitorNotification> >::Microsoft::WRL::FtmBase::__vftable[1].GetMarshalSizeMax)(this->marshaller_.ptr_);
    LODWORD(this->_listeners._rgspCallbacks._parray) = 0;
  }
  if ( HIDWORD(this->_listeners._rgspCallbacks._parray) )
  {
    (*((void (__fastcall **)(Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IApplicationViewCompatibilityManager,IApplicationViewChangeListener,IImmersiveMonitorNotification>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IApplicationViewCompatibilityManager,IApplicationViewChangeListener,IImmersiveMonitorNotification> >_vtbl *))this->QueryInterface
     + 4))(this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IApplicationViewCompatibilityManager,IApplicationViewChangeListener,IImmersiveMonitorNotification>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IApplicationViewCompatibilityManager,IApplicationViewChangeListener,IImmersiveMonitorNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,Microsoft::WRL::FtmBase,IApplicationViewCompatibilityManager,IApplicationViewChangeListener,IImmersiveMonitorNotification>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IApplicationViewCompatibilityManager,IApplicationViewChangeListener,IImmersiveMonitorNotification>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,Microsoft::WRL::FtmBase,IApplicationViewCompatibilityManager,IApplicationViewChangeListener,IImmersiveMonitorNotification> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IApplicationViewCompatibilityManager,IApplicationViewChangeListener,IImmersiveMonitorNotification>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IApplicationViewCompatibilityManager,IApplicationViewChangeListener,IImmersiveMonitorNotification>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IApplicationViewCompatibilityManager,IApplicationViewChangeListener,IImmersiveMonitorNotification> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IApplicationViewCompatibilityManager,IApplicationViewChangeListener,IImmersiveMonitorNotification>::IApplicationViewCompatibilityManager::IUnknown::__vftable);
    HIDWORD(this->_listeners._rgspCallbacks._parray) = 0;
  }
  return 0LL;
}
