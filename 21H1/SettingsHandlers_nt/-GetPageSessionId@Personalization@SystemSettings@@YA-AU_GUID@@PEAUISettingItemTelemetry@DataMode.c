/*
 * XREFs of ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z @ 0x180133840
 * Callers:
 *     ?SetValue@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x180105FE0 (-SetValue@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?SetValue@BackgroundSlideshowEnabledOnBattery@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x180107B30 (-SetValue@BackgroundSlideshowEnabledOnBattery@Personalization@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@BackgroundSlideshowShuffle@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x180107E60 (-SetValue@BackgroundSlideshowShuffle@Personalization@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@ColorSetting_ColorPrevalence@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x1801103D0 (-SetValue@ColorSetting_ColorPrevalence@Personalization@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@ColorSetting_ColorPrevalenceTitleBar@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x180110640 (-SetValue@ColorSetting_ColorPrevalenceTitleBar@Personalization@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@ColorSetting_EnableAutoColor@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x1801117E0 (-SetValue@ColorSetting_EnableAutoColor@Personalization@SystemSettings@@UEAAJ_N@Z.c)
 *     ?DoGenericAsyncWork@ColorSetting_EnableTransparency@Personalization@SystemSettings@@UEAAXXZ @ 0x180111A20 (-DoGenericAsyncWork@ColorSetting_EnableTransparency@Personalization@SystemSettings@@UEAAXXZ.c)
 *     ?SetValue@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801126A0 (-SetValue@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@F.c)
 *     ?SetValue@ColorSetting_RecentColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180116640 (-SetValue@ColorSetting_RecentColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foun.c)
 *     ?DoGenericAsyncWork@LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAXXZ @ 0x18011E650 (-DoGenericAsyncWork@LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAXXZ.c)
 *     ?Invoke@CScreenSaverLink@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180125550 (-Invoke@CScreenSaverLink@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?get_IsApplicable@CSlideshowErrorMessage@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180125680 (-get_IsApplicable@CSlideshowErrorMessage@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?Invoke@CSlideshowFolderPicker@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180125AA0 (-Invoke@CSlideshowFolderPicker@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?GetNamedValue@CSlideshowSourceManager@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180126010 (-GetNamedValue@CSlideshowSourceManager@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPE.c)
 *     ?SetValue@CSlideshowSourceManager@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x180126410 (-SetValue@CSlideshowSourceManager@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 *     ?SetValue@CSlideshowIncludeCameraRoll@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x1801278F0 (-SetValue@CSlideshowIncludeCameraRoll@Personalization@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@CSlideshowOptimizePhotoSelection@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x180127BF0 (-SetValue@CSlideshowOptimizePhotoSelection@Personalization@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@CSlideshowEnabledOnBattery@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x180127CA0 (-SetValue@CSlideshowEnabledOnBattery@Personalization@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@CSlideshowAutoLock@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x180127D80 (-SetValue@CSlideshowAutoLock@Personalization@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@CSlideshowDuration@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1801280B0 (-SetValue@CSlideshowDuration@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectabl.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

struct _GUID *__fastcall SystemSettings::Personalization::GetPageSessionId(
        SystemSettings::Personalization *this,
        struct _GUID *__return_ptr retstr,
        struct SystemSettings::DataModel::ISettingItemTelemetry *a3)
{
  *(_OWORD *)this = 0LL;
  if ( retstr )
    (*(void (__fastcall **)(struct _GUID *, SystemSettings::Personalization *))(*(_QWORD *)&retstr->Data1 + 48LL))(
      retstr,
      this);
  return (struct _GUID *)this;
}
