/*
 * XREFs of ??1?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801717E0
 * Callers:
 *     ??1BackgroundChooseBackgroundSetSlideshowImages@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x180171A64 (--1BackgroundChooseBackgroundSetSlideshowImages@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ??1BackgroundHistorySetValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x18017C590 (--1BackgroundHistorySetValue@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ??1CustomColorPickerActivity@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x18017FFA8 (--1CustomColorPickerActivity@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ??1UwpAppsUseDarkThemeValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x180180000 (--1UwpAppsUseDarkThemeValue@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180100E48 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??1?$ActivityData@VPersonalizeSettingsLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801718B0 (--1-$ActivityData@VPersonalizeSettingsLogging@@U_TlgReflectorTag_Param0IsProviderTy_ea_1801718B0.c)
 *     ?reset@?$shared_object@V?$ActivityData@VPersonalizeSettingsLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x18017BEE4 (-reset@-$shared_object@V-$ActivityData@VPersonalizeSettingsLogging@@U_TlgReflectorT_ea_18017BEE4.c)
 */

void __fastcall wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
        __int64 a1)
{
  wil::details::shared_object<wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<PersonalizeSettingsLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(a1 + 304);
  wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<PersonalizeSettingsLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<PersonalizeSettingsLogging,_TlgReflectorTag_Param0IsProviderType>(a1 + 56);
  if ( *(_DWORD *)(a1 + 32) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
}
