/*
 * XREFs of ??1?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180104B18
 * Callers:
 *     ??1SlideshowShuffleChanged@ThemeSettingsTelemetry@@QEAA@XZ @ 0x180104998 (--1SlideshowShuffleChanged@ThemeSettingsTelemetry@@QEAA@XZ.c)
 *     ?SetValue@BackgroundSlideshowShuffle@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x180109610 (-SetValue@BackgroundSlideshowShuffle@Personalization@SystemSettings@@UEAAJ_N@Z.c)
 *     ??1ThemeSaveActivity@ThemeSettingsTelemetry@@QEAA@XZ @ 0x18012D758 (--1ThemeSaveActivity@ThemeSettingsTelemetry@@QEAA@XZ.c)
 *     ??1RevertToCustomThemeActivity@ThemeSettingsTelemetry@@QEAA@XZ @ 0x18012DBF8 (--1RevertToCustomThemeActivity@ThemeSettingsTelemetry@@QEAA@XZ.c)
 *     ?Invoke@ThemeSave@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18012FE30 (-Invoke@ThemeSave@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@ThemeRevertToCustom@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180130290 (-Invoke@ThemeRevertToCustom@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ??1SetCurrentThemeActivity@ThemeSettingsTelemetry@@QEAA@XZ @ 0x180131348 (--1SetCurrentThemeActivity@ThemeSettingsTelemetry@@QEAA@XZ.c)
 *     ??1DeleteThemeActivity@ThemeSettingsTelemetry@@QEAA@XZ @ 0x1801317E8 (--1DeleteThemeActivity@ThemeSettingsTelemetry@@QEAA@XZ.c)
 *     ??1ShareThemeActivity@ThemeSettingsTelemetry@@QEAA@XZ @ 0x180131C88 (--1ShareThemeActivity@ThemeSettingsTelemetry@@QEAA@XZ.c)
 *     ?SetProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180131FA0 (-SetProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@.c)
 *     ??1ThemeCollectionLoadActivity@ThemeSettingsTelemetry@@QEAA@XZ @ 0x18013C7B8 (--1ThemeCollectionLoadActivity@ThemeSettingsTelemetry@@QEAA@XZ.c)
 *     ??1ThemeDownloadedFromStoreAndAppliedActivity@ThemeSettingsTelemetry@@QEAA@XZ @ 0x18013CC28 (--1ThemeDownloadedFromStoreAndAppliedActivity@ThemeSettingsTelemetry@@QEAA@XZ.c)
 *     ??1ThemeUninstalledFromSettingsActivity@ThemeSettingsTelemetry@@QEAA@XZ @ 0x18013D078 (--1ThemeUninstalledFromSettingsActivity@ThemeSettingsTelemetry@@QEAA@XZ.c)
 *     ?ReloadCollection@ThemeHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x18013F1B8 (-ReloadCollection@ThemeHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 *     ?STAThreadProc@Personalization@SystemSettings@@YAKPEAX@Z @ 0x18013FE90 (-STAThreadProc@Personalization@SystemSettings@@YAKPEAX@Z.c)
 *     ?OnThemePackageUninstalling@ThemeHelper@Personalization@SystemSettings@@UEAAJAEBV?$ComPtr@VThemeExtensionPackageEventArgs@@@WRL@Microsoft@@@Z @ 0x180140500 (-OnThemePackageUninstalling@ThemeHelper@Personalization@SystemSettings@@UEAAJAEBV-$ComPtr@VTheme.c)
 *     ??1SetStartImageFromPicker@ThemeSettingsTelemetry@@QEAA@XZ @ 0x180175748 (--1SetStartImageFromPicker@ThemeSettingsTelemetry@@QEAA@XZ.c)
 *     ?_SetImage@CBackgroundPicker@DataModel@SystemSettings@@EEAAJPEAUHWND__@@PEAUIStorageFile@Storage@Windows@@@Z @ 0x180178AA0 (-_SetImage@CBackgroundPicker@DataModel@SystemSettings@@EEAAJPEAUHWND__@@PEAUIStorageFile@Storage.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800BCD7C (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??1?$ActivityData@VThemeSettingsLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180104B94 (--1-$ActivityData@VThemeSettingsLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase.c)
 */

void __fastcall wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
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
        wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ThemeSettingsLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<ThemeSettingsLogging,_TlgReflectorTag_Param0IsProviderType>(v3 + 8);
        operator delete(v3);
      }
    }
    *(_QWORD *)(a1 + 304) = 0LL;
  }
  wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ThemeSettingsLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<ThemeSettingsLogging,_TlgReflectorTag_Param0IsProviderType>(a1 + 56);
  if ( *(_DWORD *)(a1 + 32) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
}
