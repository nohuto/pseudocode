/*
 * XREFs of ??1HandleViewDestroyed@ApplicationHostTelemetry@@QEAA@XZ @ 0x180132CA4
 * Callers:
 *     ?HandleViewDestroyed@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1801368F8 (-HandleViewDestroyed@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerIntero.c)
 *     _HostedApplicationExperienceManager::HandleViewDestroyed_::_1_::dtor$0 @ 0x180136B79 (_HostedApplicationExperienceManager--HandleViewDestroyed_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18013575C (-Destroy@-$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Para.c)
 */

void __fastcall ApplicationHostTelemetry::HandleViewDestroyed::~HandleViewDestroyed(
        ApplicationHostTelemetry::HandleViewDestroyed *this)
{
  this->__vftable = (ApplicationHostTelemetry::HandleViewDestroyed_vtbl *)ApplicationHostTelemetry::HandleViewDestroyed::`vftable';
  wil::ActivityBase<ApplicationHostLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<ApplicationHostLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ApplicationHostLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(this);
}
