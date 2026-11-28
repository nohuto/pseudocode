/*
 * XREFs of ??1CustomApplicationLaunch@PWSExperienceManagerTelemetry@@QEAA@XZ @ 0x18020CBF0
 * Callers:
 *     _lambda_d835d5cc5b2db990f242b62d2efb193b_::operator() @ 0x1800BF12C (_lambda_d835d5cc5b2db990f242b62d2efb193b_--operator().c)
 *     __lambda_d835d5cc5b2db990f242b62d2efb193b_::operator()_::_1_::dtor$0 @ 0x1800BF1D1 (__lambda_d835d5cc5b2db990f242b62d2efb193b_--operator()_--_1_--dtor$0.c)
 *     ?LaunchAppAboveLock@CPenWorkspaceExperienceManager@@AEAAJQEBG0@Z @ 0x18020ECA4 (-LaunchAppAboveLock@CPenWorkspaceExperienceManager@@AEAAJQEBG0@Z.c)
 *     _CPenWorkspaceExperienceManager::LaunchAppAboveLock_::_1_::dtor$3 @ 0x18020EECC (_CPenWorkspaceExperienceManager--LaunchAppAboveLock_--_1_--dtor$3.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18001F900 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??1?$ActivityData@VPWSExperienceManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18020C7A4 (--1-$ActivityData@VPWSExperienceManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$Activ.c)
 *     ?Destroy@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18020DBCC (-Destroy@-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflec.c)
 *     ?reset@?$shared_object@V?$ActivityData@VPWSExperienceManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1802160E4 (-reset@-$shared_object@V-$ActivityData@VPWSExperienceManagerLogging@@U_TlgReflectorTag_Param0IsP.c)
 */

void __fastcall PWSExperienceManagerTelemetry::CustomApplicationLaunch::~CustomApplicationLaunch(
        PWSExperienceManagerTelemetry::CustomApplicationLaunch *this)
{
  *(_QWORD *)this = &PWSExperienceManagerTelemetry::CustomApplicationLaunch::`vftable';
  wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::details::shared_object<wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::ActivityData<PWSExperienceManagerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset((char *)this + 304);
  wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::ActivityData<PWSExperienceManagerLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<PWSExperienceManagerLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)this + 56);
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((PWSExperienceManagerTelemetry::CustomApplicationLaunch *)((char *)this + 8));
}
