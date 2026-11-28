/*
 * XREFs of ??0CDevicesPenEnablePenWorkspaceAppSuggestions@PenSettings@SystemSettings@@QEAA@XZ @ 0x18019655C
 * Callers:
 *     ?CreateInstance@CDevicesPenEnablePenWorkspaceAppSuggestions@PenSettings@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x1801968F0 (-CreateInstance@CDevicesPenEnablePenWorkspaceAppSuggestions@PenSettings@SystemSettings@@SAJPEBUS.c)
 * Callees:
 *     ??0CRegBoolSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800B7330 (--0CRegBoolSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::PenSettings::CDevicesPenEnablePenWorkspaceAppSuggestions *__fastcall SystemSettings::PenSettings::CDevicesPenEnablePenWorkspaceAppSuggestions::CDevicesPenEnablePenWorkspaceAppSuggestions(
        SystemSettings::PenSettings::CDevicesPenEnablePenWorkspaceAppSuggestions *this)
{
  SystemSettings::DataModel::CRegBoolSetting::CRegBoolSetting(this);
  *(_QWORD *)this = &SystemSettings::PenSettings::CDevicesPenEnablePenWorkspaceAppSuggestions::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerAvailableGlobalTool::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CCollectionSetting>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Personalization::CSlideshowEnabledOnBattery::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CDirectAccessMediaItemHandler::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  return this;
}
