/*
 * XREFs of ??1?$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180219858
 * Callers:
 *     ??1EM_TransitionToStateActivity@SoftLandingTelemetry@@QEAA@XZ @ 0x180219AA0 (--1EM_TransitionToStateActivity@SoftLandingTelemetry@@QEAA@XZ.c)
 *     ??1OnNewNotificationActivity@SoftLandingTelemetry@@QEAA@XZ @ 0x180219ACC (--1OnNewNotificationActivity@SoftLandingTelemetry@@QEAA@XZ.c)
 *     ??1ShowViewExperience@SoftLandingTelemetry@@QEAA@XZ @ 0x180219AF8 (--1ShowViewExperience@SoftLandingTelemetry@@QEAA@XZ.c)
 *     ??1UpdateCreative@SoftLandingTelemetry@@QEAA@XZ @ 0x1803D2B6C (--1UpdateCreative@SoftLandingTelemetry@@QEAA@XZ.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18001F900 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??1?$ActivityData@VSoftLandingLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1802198E8 (--1-$ActivityData@VSoftLandingLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$A_ea_1802198E8.c)
 *     ?reset@?$shared_object@V?$ActivityData@VSoftLandingLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x18021DEA4 (-reset@-$shared_object@V-$ActivityData@VSoftLandingLogging@@U_TlgReflectorTag_Param_ea_18021DEA4.c)
 */

void __fastcall wil::ActivityBase<SoftLandingLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<SoftLandingLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
        __int64 a1)
{
  wil::details::shared_object<wil::ActivityBase<SoftLandingLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SoftLandingLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(a1 + 304);
  wil::ActivityBase<SoftLandingLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SoftLandingLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<SoftLandingLogging,_TlgReflectorTag_Param0IsProviderType>(a1 + 56);
  if ( *(_DWORD *)(a1 + 32) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
}
