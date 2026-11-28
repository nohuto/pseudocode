/*
 * XREFs of ??1?$ActivityBase@VLanguageFeaturesOnDemandSettings@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18016B300
 * Callers:
 *     ??1SettingsQueryForFeatures@LanguageFeaturesOnDemandSettingsTelemetryProvider@@QEAA@XZ @ 0x18016B454 (--1SettingsQueryForFeatures@LanguageFeaturesOnDemandSettingsTelemetryProvider@@QEAA@XZ.c)
 *     ?InitializeRegistrar@CLanguageFeaturesOnDemandSingleton@@AEAAXXZ @ 0x18016BDE0 (-InitializeRegistrar@CLanguageFeaturesOnDemandSingleton@@AEAAXXZ.c)
 *     ?Invoke@CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801700B0 (-Invoke@CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800F2EA8 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??1?$ActivityData@VLanguageFeaturesOnDemandSettings@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VLanguageFeaturesOnDemandSettings@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18016B334 (--1-$ActivityData@VLanguageFeaturesOnDemandSettings@@U_TlgReflectorTag_Param0IsProviderType@@@-$.c)
 *     ?reset@?$shared_object@V?$ActivityData@VLanguageFeaturesOnDemandSettings@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VLanguageFeaturesOnDemandSettings@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x18016D88C (-reset@-$shared_object@V-$ActivityData@VLanguageFeaturesOnDemandSettings@@U_TlgReflectorTag_Para.c)
 */

void __fastcall wil::ActivityBase<LanguageFeaturesOnDemandSettings,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<LanguageFeaturesOnDemandSettings,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
        __int64 a1)
{
  wil::details::shared_object<wil::ActivityBase<LanguageFeaturesOnDemandSettings,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<LanguageFeaturesOnDemandSettings,_TlgReflectorTag_Param0IsProviderType>>::reset(a1 + 304);
  wil::ActivityBase<LanguageFeaturesOnDemandSettings,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<LanguageFeaturesOnDemandSettings,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<LanguageFeaturesOnDemandSettings,_TlgReflectorTag_Param0IsProviderType>(a1 + 56);
  if ( *(_DWORD *)(a1 + 32) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
}
