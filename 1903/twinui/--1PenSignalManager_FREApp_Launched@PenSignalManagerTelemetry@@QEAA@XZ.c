/*
 * XREFs of ??1PenSignalManager_FREApp_Launched@PenSignalManagerTelemetry@@QEAA@XZ @ 0x1800C0E9C
 * Callers:
 *     ?LaunchUri@PenSignalManagerImpl@@AEAAJPEBG0@Z @ 0x1800C1980 (-LaunchUri@PenSignalManagerImpl@@AEAAJPEBG0@Z.c)
 *     _PenSignalManagerImpl::LaunchUri_::_1_::dtor$11 @ 0x1800C1D92 (_PenSignalManagerImpl--LaunchUri_--_1_--dtor$11.c)
 * Callees:
 *     ??1?$ActivityData@VPenSignalManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VPenSignalManagerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800C0E44 (--1-$ActivityData@VPenSignalManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityB.c)
 *     ?Destroy@?$ActivityBase@VPenSignalManagerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800C1168 (-Destroy@-$ActivityBase@VPenSignalManagerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorT.c)
 *     ?reset@?$shared_object@V?$ActivityData@VPenSignalManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VPenSignalManagerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1800C2C90 (-reset@-$shared_object@V-$ActivityData@VPenSignalManagerLogging@@U_TlgReflectorTag_Param0IsProvi.c)
 */

void __fastcall PenSignalManagerTelemetry::PenSignalManager_FREApp_Launched::~PenSignalManager_FREApp_Launched(
        PenSignalManagerTelemetry::PenSignalManager_FREApp_Launched *this)
{
  this->__vftable = (PenSignalManagerTelemetry::PenSignalManager_FREApp_Launched_vtbl *)PenSignalManagerTelemetry::PenSignalManager_FREApp_Launched::`vftable';
  wil::ActivityBase<PenSignalManagerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::details::shared_object<wil::ActivityBase<PenSignalManagerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::ActivityData<PenSignalManagerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&this->m_sharedActivityData);
  wil::ActivityBase<PenSignalManagerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::ActivityData<PenSignalManagerLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<PenSignalManagerLogging,_TlgReflectorTag_Param0IsProviderType>(&this->m_activityData);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder(&this->m_callbackHolder);
}
