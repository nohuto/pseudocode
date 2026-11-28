/*
 * XREFs of ??1SubscribeToServicesActivity@ModalExperienceManagerTelemetry@@QEAA@XZ @ 0x18023DB3C
 * Callers:
 *     ?SubscribeToServices@ModalWindowExperienceManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180246700 (-SubscribeToServices@ModalWindowExperienceManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     _ModalWindowExperienceManager::SubscribeToServices_::_1_::dtor$0 @ 0x180246BB2 (_ModalWindowExperienceManager--SubscribeToServices_--_1_--dtor$0.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180021418 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??1?$ActivityData@VModalExperienceManagerTelemetry@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18023D380 (--1-$ActivityData@VModalExperienceManagerTelemetry@@U_TlgReflectorTag_Param0IsProviderType@@@-$A.c)
 *     ?Destroy@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18023F77C (-Destroy@-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ?reset@?$shared_object@V?$ActivityData@VModalExperienceManagerTelemetry@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x18024C2A4 (-reset@-$shared_object@V-$ActivityData@VModalExperienceManagerTelemetry@@U_TlgReflectorTag_Param.c)
 */

void __fastcall ModalExperienceManagerTelemetry::SubscribeToServicesActivity::~SubscribeToServicesActivity(
        ModalExperienceManagerTelemetry::SubscribeToServicesActivity *this)
{
  *(_QWORD *)this = &ModalExperienceManagerTelemetry::SubscribeToServicesActivity::`vftable';
  wil::ActivityBase<ModalExperienceManagerTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::details::shared_object<wil::ActivityBase<ModalExperienceManagerTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ModalExperienceManagerTelemetry,_TlgReflectorTag_Param0IsProviderType>>::reset((char *)this + 304);
  wil::ActivityBase<ModalExperienceManagerTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ModalExperienceManagerTelemetry,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<ModalExperienceManagerTelemetry,_TlgReflectorTag_Param0IsProviderType>((__int64)this + 56);
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((ModalExperienceManagerTelemetry::SubscribeToServicesActivity *)((char *)this + 8));
}
