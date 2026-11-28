/*
 * XREFs of ??0CLanguageWebContentControlSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1801416DC
 * Callers:
 *     ?CreateInstance@CLanguageWebContentControlSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180141800 (-CreateInstance@CLanguageWebContentControlSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem.c)
 * Callees:
 *     ??0CBoolSetting_True@DataModel@SystemSettings@@QEAA@XZ @ 0x1800D90F0 (--0CBoolSetting_True@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::DataModel::CLanguageWebContentControlSetting *__fastcall SystemSettings::DataModel::CLanguageWebContentControlSetting::CLanguageWebContentControlSetting(
        SystemSettings::DataModel::CLanguageWebContentControlSetting *this)
{
  SystemSettings::DataModel::CBoolSetting_True::CBoolSetting_True(this);
  *(_QWORD *)this = &SystemSettings::DataModel::CLanguageWebContentControlSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerAvailableGlobalTool::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CCollectionSetting>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Personalization::CSlideshowEnabledOnBattery::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CDirectAccessMediaItemHandler::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  return this;
}
