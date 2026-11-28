/*
 * XREFs of ??1SubscribeToServicesActivity@MSAWindowManagerTelemetry@@QEAA@XZ @ 0x18002F954
 * Callers:
 *     ?SubscribeToServices@MsaWindowManagerImpl@@UEAAJPEAUIServiceProvider@@@Z @ 0x18002F810 (-SubscribeToServices@MsaWindowManagerImpl@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     _MsaWindowManagerImpl::SubscribeToServices_::_1_::dtor$0 @ 0x1800DA324 (_MsaWindowManagerImpl--SubscribeToServices_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18002F9FC (-Destroy@-$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 */

void __fastcall MSAWindowManagerTelemetry::SubscribeToServicesActivity::~SubscribeToServicesActivity(
        MSAWindowManagerTelemetry::SubscribeToServicesActivity *this)
{
  this->__vftable = (MSAWindowManagerTelemetry::SubscribeToServicesActivity_vtbl *)MSAWindowManagerTelemetry::SubscribeToServicesActivity::`vftable';
  wil::ActivityBase<MSAWindowManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<MSAWindowManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<MSAWindowManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(this);
}
