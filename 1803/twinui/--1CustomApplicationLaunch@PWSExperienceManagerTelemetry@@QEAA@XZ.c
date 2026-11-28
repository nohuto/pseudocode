/*
 * XREFs of ??1CustomApplicationLaunch@PWSExperienceManagerTelemetry@@QEAA@XZ @ 0x1801A5094
 * Callers:
 *     _lambda_a600fa474c0a755f0bc627bc84bebbd7_::operator() @ 0x1801A53EC (_lambda_a600fa474c0a755f0bc627bc84bebbd7_--operator().c)
 *     __lambda_a600fa474c0a755f0bc627bc84bebbd7_::operator()_::_1_::dtor$0 @ 0x1801A54A7 (__lambda_a600fa474c0a755f0bc627bc84bebbd7_--operator()_--_1_--dtor$0.c)
 *     ?LaunchAppAboveLock@CPenWorkspaceExperienceManager@@AEAAJQEBG@Z @ 0x1801A7610 (-LaunchAppAboveLock@CPenWorkspaceExperienceManager@@AEAAJQEBG@Z.c)
 *     _CPenWorkspaceExperienceManager::LaunchAppAboveLock_::_1_::dtor$3 @ 0x1801A785C (_CPenWorkspaceExperienceManager--LaunchAppAboveLock_--_1_--dtor$3.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180021418 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??1?$ActivityData@VPWSExperienceManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801A4CFC (--1-$ActivityData@VPWSExperienceManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$Activ.c)
 *     ?Destroy@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1801A62BC (-Destroy@-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Par.c)
 *     ?reset@?$shared_object@V?$ActivityData@VPWSExperienceManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1801AE1F0 (-reset@-$shared_object@V-$ActivityData@VPWSExperienceManagerLogging@@U_TlgReflectorTag_Param0IsP.c)
 */

void __fastcall PWSExperienceManagerTelemetry::CustomApplicationLaunch::~CustomApplicationLaunch(
        PWSExperienceManagerTelemetry::CustomApplicationLaunch *this)
{
  *(_QWORD *)this = &PWSExperienceManagerTelemetry::CustomApplicationLaunch::`vftable';
  wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::details::shared_object<wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<PWSExperienceManagerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset((char *)this + 304);
  wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<PWSExperienceManagerLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<PWSExperienceManagerLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)this + 56);
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((PWSExperienceManagerTelemetry::CustomApplicationLaunch *)((char *)this + 8));
}
