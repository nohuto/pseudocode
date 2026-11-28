/*
 * XREFs of ??0CKeyboardOptionReversed@DataModel@SystemSettings@@QEAA@XZ @ 0x180042350
 * Callers:
 *     ??$MakeAndInitialize@VCKeyboardOptionReversed@DataModel@SystemSettings@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCKeyboardOptionReversed@DataModel@SystemSettings@@@Z @ 0x1800420E8 (--$MakeAndInitialize@VCKeyboardOptionReversed@DataModel@SystemSettings@@V123@$$V@Details@WRL@Mic.c)
 * Callees:
 *     ??0CKeyboardOption@DataModel@SystemSettings@@QEAA@XZ @ 0x1800422B0 (--0CKeyboardOption@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::DataModel::CKeyboardOptionReversed *__fastcall SystemSettings::DataModel::CKeyboardOptionReversed::CKeyboardOptionReversed(
        SystemSettings::DataModel::CKeyboardOptionReversed *this)
{
  SystemSettings::DataModel::CKeyboardOption::CKeyboardOption(this);
  *(_QWORD *)this = &SystemSettings::DataModel::CKeyboardOptionReversed::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CSlowKeysDwordRangeSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 26) = &SystemSettings::ContinuumSetting::PinMode::`vftable';
  return this;
}
