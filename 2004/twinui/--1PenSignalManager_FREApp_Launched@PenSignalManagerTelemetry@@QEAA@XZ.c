/*
 * XREFs of ??1PenSignalManager_FREApp_Launched@PenSignalManagerTelemetry@@QEAA@XZ @ 0x180341B44
 * Callers:
 *     ?LaunchUri@PenSignalManagerImpl@@AEAAJPEBG0@Z @ 0x180342524 (-LaunchUri@PenSignalManagerImpl@@AEAAJPEBG0@Z.c)
 *     _PenSignalManagerImpl::LaunchUri_::_1_::dtor$11 @ 0x180342937 (_PenSignalManagerImpl--LaunchUri_--_1_--dtor$11.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18004E2BC (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??1?$ActivityData@VPenSignalManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VPenSignalManagerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180341AEC (--1-$ActivityData@VPenSignalManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityB.c)
 *     ?Destroy@?$ActivityBase@VPenSignalManagerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180341C74 (-Destroy@-$ActivityBase@VPenSignalManagerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorT.c)
 *     ?reset@?$shared_object@V?$ActivityData@VPenSignalManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VPenSignalManagerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1803436B4 (-reset@-$shared_object@V-$ActivityData@VPenSignalManagerLogging@@U_TlgReflectorTag_Param0IsProvi.c)
 */

void __fastcall PenSignalManagerTelemetry::PenSignalManager_FREApp_Launched::~PenSignalManager_FREApp_Launched(
        PenSignalManagerTelemetry::PenSignalManager_FREApp_Launched *this)
{
  *(_QWORD *)this = &PenSignalManagerTelemetry::PenSignalManager_FREApp_Launched::`vftable';
  wil::ActivityBase<PenSignalManagerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::details::shared_object<wil::ActivityBase<PenSignalManagerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::ActivityData<PenSignalManagerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset((char *)this + 304);
  wil::ActivityBase<PenSignalManagerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::ActivityData<PenSignalManagerLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<PenSignalManagerLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)this + 56);
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((PenSignalManagerTelemetry::PenSignalManager_FREApp_Launched *)((char *)this + 8));
}
