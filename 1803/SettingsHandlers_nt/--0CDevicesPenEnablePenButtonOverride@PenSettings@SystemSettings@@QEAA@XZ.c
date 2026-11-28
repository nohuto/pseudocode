/*
 * XREFs of ??0CDevicesPenEnablePenButtonOverride@PenSettings@SystemSettings@@QEAA@XZ @ 0x18005A78C
 * Callers:
 *     ?CreateInstance@CDevicesPenEnablePenButtonOverride@PenSettings@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x18005A7F0 (-CreateInstance@CDevicesPenEnablePenButtonOverride@PenSettings@SystemSettings@@SAJPEBUSettingDBI.c)
 * Callees:
 *     ??0CBoolSetting_True@DataModel@SystemSettings@@QEAA@XZ @ 0x1800AE1BC (--0CBoolSetting_True@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::PenSettings::CDevicesPenEnablePenButtonOverride *__fastcall SystemSettings::PenSettings::CDevicesPenEnablePenButtonOverride::CDevicesPenEnablePenButtonOverride(
        SystemSettings::PenSettings::CDevicesPenEnablePenButtonOverride *this)
{
  SystemSettings::DataModel::CBoolSetting_True::CBoolSetting_True(this);
  *(_QWORD *)this = &SystemSettings::PenSettings::CDevicesPenEnablePenButtonOverride::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CSlowKeysDwordRangeSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  return this;
}
