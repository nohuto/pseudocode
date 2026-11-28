/*
 * XREFs of ??0ColorSetting_ColorPrevalenceTitleBar@Personalization@SystemSettings@@QEAA@XZ @ 0x180155A58
 * Callers:
 *     ?CreateInstance@ColorSetting_ColorPrevalenceTitleBar@Personalization@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x180156B50 (-CreateInstance@ColorSetting_ColorPrevalenceTitleBar@Personalization@SystemSettings@@SAJPEBUSett.c)
 * Callees:
 *     ??0CBoolSetting_UseSingleton@Personalization@SystemSettings@@QEAA@P6AJPEAE@ZP6AJE@Z@Z @ 0x180155880 (--0CBoolSetting_UseSingleton@Personalization@SystemSettings@@QEAA@P6AJPEAE@ZP6AJE@Z@Z.c)
 */

SystemSettings::Personalization::ColorSetting_ColorPrevalenceTitleBar *__fastcall SystemSettings::Personalization::ColorSetting_ColorPrevalenceTitleBar::ColorSetting_ColorPrevalenceTitleBar(
        SystemSettings::Personalization::ColorSetting_ColorPrevalenceTitleBar *this)
{
  SystemSettings::Personalization::CBoolSetting_UseSingleton::CBoolSetting_UseSingleton(
    this,
    (int (*)(unsigned __int8 *))SystemSettings::Personalization::ColorSingleton::get_IsColorPrevalenceTitleBar,
    (int (*)(unsigned __int8))SystemSettings::Personalization::ColorSingleton::set_IsColorPrevalenceTitleBar);
  *(_QWORD *)this = &SystemSettings::Personalization::ColorSetting_ColorPrevalenceTitleBar::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CSlowKeysDwordRangeSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  return this;
}
