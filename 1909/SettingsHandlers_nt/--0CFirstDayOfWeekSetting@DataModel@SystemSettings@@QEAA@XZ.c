/*
 * XREFs of ??0CFirstDayOfWeekSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180133B18
 * Callers:
 *     ?CreateInstance@CFirstDayOfWeekSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180134320 (-CreateInstance@CFirstDayOfWeekSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAU.c)
 * Callees:
 *     ??0?$CAsyncListSetting@VCDayOfWeek@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x1801338C8 (--0-$CAsyncListSetting@VCDayOfWeek@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::DataModel::CFirstDayOfWeekSetting *__fastcall SystemSettings::DataModel::CFirstDayOfWeekSetting::CFirstDayOfWeekSetting(
        SystemSettings::DataModel::CFirstDayOfWeekSetting *this)
{
  SystemSettings::DataModel::CAsyncListSetting<SystemSettings::DataModel::CDayOfWeek>::CAsyncListSetting<SystemSettings::DataModel::CDayOfWeek>((__int64)this);
  *(_QWORD *)this = &SystemSettings::DataModel::CFirstDayOfWeekSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerAvailableGlobalTool::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CCollectionSetting>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Personalization::CSlideshowEnabledOnBattery::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CDirectAccessMediaItemHandler::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  return this;
}
