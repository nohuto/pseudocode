/*
 * XREFs of ??0CTextToSpeechSpeedSetting@Speech@SystemSettings@@QEAA@XZ @ 0x180127BA8
 * Callers:
 *     ?CreateInstance@CTextToSpeechSpeedSetting@Speech@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x180128190 (-CreateInstance@CTextToSpeechSpeedSetting@Speech@SystemSettings@@SAJPEBUSettingDBItem@DataModel@.c)
 * Callees:
 *     ??0CDwordRangeSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800AF1AC (--0CDwordRangeSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::Speech::CTextToSpeechSpeedSetting *__fastcall SystemSettings::Speech::CTextToSpeechSpeedSetting::CTextToSpeechSpeedSetting(
        SystemSettings::Speech::CTextToSpeechSpeedSetting *this)
{
  SystemSettings::DataModel::CDwordRangeSetting::CDwordRangeSetting(this);
  *(_QWORD *)this = &SystemSettings::Speech::CTextToSpeechSpeedSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerAvailableGlobalTool::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CCollectionSetting>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Personalization::CSlideshowEnabledOnBattery::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CDirectAccessMediaItemHandler::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  return this;
}
