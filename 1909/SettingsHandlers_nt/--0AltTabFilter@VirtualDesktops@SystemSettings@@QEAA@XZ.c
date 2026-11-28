/*
 * XREFs of ??0AltTabFilter@VirtualDesktops@SystemSettings@@QEAA@XZ @ 0x1801B7338
 * Callers:
 *     ?CreateInstance@AltTabFilter@VirtualDesktops@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x1801B74A0 (-CreateInstance@AltTabFilter@VirtualDesktops@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PE.c)
 * Callees:
 *     ??0CListSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800B72C4 (--0CListSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::VirtualDesktops::AltTabFilter *__fastcall SystemSettings::VirtualDesktops::AltTabFilter::AltTabFilter(
        SystemSettings::VirtualDesktops::AltTabFilter *this)
{
  SystemSettings::DataModel::CListSetting::CListSetting(this);
  *(_QWORD *)this = &SystemSettings::VirtualDesktops::AltTabFilter::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerAvailableGlobalTool::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CCollectionSetting>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Personalization::CSlideshowEnabledOnBattery::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CDirectAccessMediaItemHandler::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  return this;
}
