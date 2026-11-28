/*
 * XREFs of ?InternalAddRef@?$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IEBAXXZ @ 0x18011AF10
 * Callers:
 *     ??$MakeAndInitialize@VCHostedFlow@@V1@KPEAVCHostedFlyoutHandler@@@Details@WRL@Microsoft@@YAJPEAPEAVCHostedFlow@@$$QEAK$$QEAPEAVCHostedFlyoutHandler@@@Z @ 0x180119EB0 (--$MakeAndInitialize@VCHostedFlow@@V1@KPEAVCHostedFlyoutHandler@@@Details@WRL@Microsoft@@YAJPEAP.c)
 *     ?Execute@CHostedFlyoutHandler@@UEAAJPEAUHSTRING__@@0PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@@Z @ 0x18011A9C0 (-Execute@CHostedFlyoutHandler@@UEAAJPEAUHSTRING__@@0PEAUIActivatedEventArgs@Activation@Applicati.c)
 *     ?HostedFlowCompleted@CHostedFlyoutHandler@@UEAAJK@Z @ 0x18011AE10 (-HostedFlowCompleted@CHostedFlyoutHandler@@UEAAJK@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::WRL::ComPtr<CHostedFlow>::InternalAddRef(Microsoft::WRL::ComPtr<CHostedFlow> *this)
{
  CHostedFlow *ptr; // rcx

  ptr = this->ptr_;
  if ( ptr )
    ptr->AddRef(&ptr->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,IHostedApplicationEventSink,Windows::ApplicationModel::Actions::IHostedFlyoutOperation,IObjectProvider>);
}
