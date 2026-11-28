/*
 * XREFs of ??1HandleViewDestroyed@ApplicationHostTelemetry@@QEAA@XZ @ 0x1800BBA74
 * Callers:
 *     ?HandleViewDestroyed@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1800BF524 (-HandleViewDestroyed@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerIntero.c)
 *     _HostedApplicationExperienceManager::HandleViewDestroyed_::_1_::dtor$0 @ 0x1800BF791 (_HostedApplicationExperienceManager--HandleViewDestroyed_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800BE478 (-Destroy@-$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0Is.c)
 */

void __fastcall ApplicationHostTelemetry::HandleViewDestroyed::~HandleViewDestroyed(
        ApplicationHostTelemetry::HandleViewDestroyed *this)
{
  *(_QWORD *)this = &ApplicationHostTelemetry::HandleViewDestroyed::`vftable';
  wil::ActivityBase<ApplicationHostLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<ApplicationHostLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ApplicationHostLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
