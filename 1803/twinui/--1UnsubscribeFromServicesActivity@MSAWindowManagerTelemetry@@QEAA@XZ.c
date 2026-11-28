/*
 * XREFs of ??1UnsubscribeFromServicesActivity@MSAWindowManagerTelemetry@@QEAA@XZ @ 0x180253398
 * Callers:
 *     ?UnsubscribeFromServices@MsaWindowManagerImpl@@UEAAJPEAUIServiceProvider@@@Z @ 0x180254870 (-UnsubscribeFromServices@MsaWindowManagerImpl@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     _MsaWindowManagerImpl::UnsubscribeFromServices_::_1_::dtor$0 @ 0x180254989 (_MsaWindowManagerImpl--UnsubscribeFromServices_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18025368C (-Destroy@-$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0I.c)
 */

void __fastcall MSAWindowManagerTelemetry::UnsubscribeFromServicesActivity::~UnsubscribeFromServicesActivity(
        MSAWindowManagerTelemetry::UnsubscribeFromServicesActivity *this)
{
  *(_QWORD *)this = &MSAWindowManagerTelemetry::UnsubscribeFromServicesActivity::`vftable';
  wil::ActivityBase<MSAWindowManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<MSAWindowManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<MSAWindowManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
