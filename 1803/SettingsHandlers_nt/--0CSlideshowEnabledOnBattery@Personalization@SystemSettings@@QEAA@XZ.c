/*
 * XREFs of ??0CSlideshowEnabledOnBattery@Personalization@SystemSettings@@QEAA@XZ @ 0x180193EA8
 * Callers:
 *     ?CreateInstance@CSlideshowEnabledOnBattery@Personalization@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x180194A70 (-CreateInstance@CSlideshowEnabledOnBattery@Personalization@SystemSettings@@SAJPEBUSettingDBItem@.c)
 * Callees:
 *     ??0CRegBoolSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180096EC4 (--0CRegBoolSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::Personalization::CSlideshowEnabledOnBattery *__fastcall SystemSettings::Personalization::CSlideshowEnabledOnBattery::CSlideshowEnabledOnBattery(
        SystemSettings::Personalization::CSlideshowEnabledOnBattery *this)
{
  SystemSettings::DataModel::CRegBoolSetting::CRegBoolSetting(this);
  *(_QWORD *)this = &SystemSettings::Personalization::CSlideshowEnabledOnBattery::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CWifiInCsSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CCollectionSetting>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Personalization::CSlideshowEnabledOnBattery::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CDirectAccessMediaItemHandler::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  return this;
}
