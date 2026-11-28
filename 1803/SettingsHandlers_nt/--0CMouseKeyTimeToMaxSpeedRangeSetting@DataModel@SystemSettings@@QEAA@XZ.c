/*
 * XREFs of ??0CMouseKeyTimeToMaxSpeedRangeSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18002A580
 * Callers:
 *     ??$Make@VCMouseKeyTimeToMaxSpeedRangeSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCMouseKeyTimeToMaxSpeedRangeSetting@DataModel@SystemSettings@@@12@XZ @ 0x18002A3D4 (--$Make@VCMouseKeyTimeToMaxSpeedRangeSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft.c)
 * Callees:
 *     ??0CMouseKeyRangeSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18002A4AC (--0CMouseKeyRangeSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::DataModel::CMouseKeyTimeToMaxSpeedRangeSetting *__fastcall SystemSettings::DataModel::CMouseKeyTimeToMaxSpeedRangeSetting::CMouseKeyTimeToMaxSpeedRangeSetting(
        SystemSettings::DataModel::CMouseKeyTimeToMaxSpeedRangeSetting *this)
{
  SystemSettings::DataModel::CMouseKeyRangeSetting::CMouseKeyRangeSetting(this);
  *(_QWORD *)this = &SystemSettings::DataModel::CMouseKeyTimeToMaxSpeedRangeSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CSlowKeysDwordRangeSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 30) = &SystemSettings::DataModel::CMouseKeyRangeSetting::`vftable';
  return this;
}
