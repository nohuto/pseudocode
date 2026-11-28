/*
 * XREFs of ??1?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801047D8
 * Callers:
 *     ??1BackgroundChooseBackgroundSetSlideshowImages@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x180102538 (--1BackgroundChooseBackgroundSetSlideshowImages@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ?SetSlideshowImages@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ @ 0x180106C78 (-SetSlideshowImages@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ??1BackgroundHistorySetValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x18010D5A8 (--1BackgroundHistorySetValue@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ?SetValue@BackgroundHistory@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x18010DE00 (-SetValue@BackgroundHistory@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ??1CustomColorPickerActivity@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x180110EB8 (--1CustomColorPickerActivity@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ?Invoke@ColorSetting_CustomColors@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801125D0 (-Invoke@ColorSetting_CustomColors@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?SetProperty@ColorSetting_CustomColors@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180112760 (-SetProperty@ColorSetting_CustomColors@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUI.c)
 *     ??1UwpAppsUseDarkThemeValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x180138BA8 (--1UwpAppsUseDarkThemeValue@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ?set_AppsUseLightMode@ColorSingleton@Personalization@SystemSettings@@SAJE@Z @ 0x1801397B0 (-set_AppsUseLightMode@ColorSingleton@Personalization@SystemSettings@@SAJE@Z.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800BD54C (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??1?$ActivityData@VPersonalizeSettingsLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180104910 (--1-$ActivityData@VPersonalizeSettingsLogging@@U_TlgReflectorTag_Param0IsProviderTy_ea_180104910.c)
 */

void __fastcall wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
        __int64 a1)
{
  volatile signed __int32 *v2; // rcx
  char *v3; // rdi

  v2 = *(volatile signed __int32 **)(a1 + 304);
  if ( v2 )
  {
    if ( _InterlockedExchangeAdd(v2, 0xFFFFFFFF) == 1 )
    {
      v3 = *(char **)(a1 + 304);
      if ( v3 )
      {
        wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<PersonalizeSettingsLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<PersonalizeSettingsLogging,_TlgReflectorTag_Param0IsProviderType>(v3 + 8);
        operator delete(v3);
      }
    }
    *(_QWORD *)(a1 + 304) = 0LL;
  }
  wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<PersonalizeSettingsLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<PersonalizeSettingsLogging,_TlgReflectorTag_Param0IsProviderType>(a1 + 56);
  if ( *(_DWORD *)(a1 + 32) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
}
