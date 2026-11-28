/*
 * XREFs of ??1?$ActivityBase@VLanguagePackSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800400F4
 * Callers:
 *     ??1ComponentPageLoadingActivity@LanguageSettingsTelemetryProvider@@QEAA@XZ @ 0x180040760 (--1ComponentPageLoadingActivity@LanguageSettingsTelemetryProvider@@QEAA@XZ.c)
 *     ??1PrimaryLanguageRequest@LanguageSettingsTelemetryProvider@@QEAA@XZ @ 0x180040788 (--1PrimaryLanguageRequest@LanguageSettingsTelemetryProvider@@QEAA@XZ.c)
 *     ??1RemoveLanguageRequest@LanguageSettingsTelemetryProvider@@QEAA@XZ @ 0x1800407B0 (--1RemoveLanguageRequest@LanguageSettingsTelemetryProvider@@QEAA@XZ.c)
 *     ??1AddLanguageRequest@LanguageSettingsTelemetryProvider@@QEAA@XZ @ 0x18004E368 (--1AddLanguageRequest@LanguageSettingsTelemetryProvider@@QEAA@XZ.c)
 * Callees:
 *     ??1?$ActivityData@VLanguagePackSettingsLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VLanguagePackSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180040120 (--1-$ActivityData@VLanguagePackSettingsLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$Activ.c)
 *     ?reset@?$shared_object@V?$ActivityData@VLanguagePackSettingsLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VLanguagePackSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x180047EF4 (-reset@-$shared_object@V-$ActivityData@VLanguagePackSettingsLogging@@U_TlgReflectorTag_Param0IsP.c)
 */

void __fastcall wil::ActivityBase<LanguagePackSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<LanguagePackSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
        __int64 a1)
{
  wil::details::shared_object<wil::ActivityBase<LanguagePackSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<LanguagePackSettingsLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(a1 + 304);
  wil::ActivityBase<LanguagePackSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<LanguagePackSettingsLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<LanguagePackSettingsLogging,_TlgReflectorTag_Param0IsProviderType>(a1 + 56);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
}
