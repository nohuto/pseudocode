/*
 * XREFs of ??0ColorSetting_AppsUseLightTheme@Personalization@SystemSettings@@QEAA@XZ @ 0x180156688
 * Callers:
 *     ??$Make@VColorSetting_AppsUseLightTheme@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VColorSetting_AppsUseLightTheme@Personalization@SystemSettings@@@12@XZ @ 0x180155F00 (--$Make@VColorSetting_AppsUseLightTheme@Personalization@SystemSettings@@$$V@Details@WRL@Microsof.c)
 * Callees:
 *     ??0CBoolSetting_True@DataModel@SystemSettings@@QEAA@XZ @ 0x1800D90F0 (--0CBoolSetting_True@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180159A00 (-Register@-$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@Syst.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::Personalization::ColorSetting_AppsUseLightTheme *__fastcall SystemSettings::Personalization::ColorSetting_AppsUseLightTheme::ColorSetting_AppsUseLightTheme(
        SystemSettings::Personalization::ColorSetting_AppsUseLightTheme *this)
{
  __int64 v2; // rcx

  SystemSettings::DataModel::CBoolSetting_True::CBoolSetting_True(this);
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 28) = (char *)this + 216;
  *((_QWORD *)this + 27) = (char *)this + 216;
  *(_QWORD *)this = &SystemSettings::Personalization::ColorSetting_AppsUseLightTheme::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CSlowKeysDwordRangeSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 26) = &SystemSettings::Personalization::ColorSetting_SystemUsesLightTheme::`vftable';
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::Register(v2);
  return this;
}
