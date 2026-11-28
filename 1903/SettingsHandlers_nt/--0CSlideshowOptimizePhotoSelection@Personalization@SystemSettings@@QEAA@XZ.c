/*
 * XREFs of ??0CSlideshowOptimizePhotoSelection@Personalization@SystemSettings@@QEAA@XZ @ 0x180166184
 * Callers:
 *     ?CreateInstance@CSlideshowOptimizePhotoSelection@Personalization@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x180166DB0 (-CreateInstance@CSlideshowOptimizePhotoSelection@Personalization@SystemSettings@@SAJPEBUSettingD.c)
 * Callees:
 *     ??0CRegBoolSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800B6E10 (--0CRegBoolSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::Personalization::CSlideshowOptimizePhotoSelection *__fastcall SystemSettings::Personalization::CSlideshowOptimizePhotoSelection::CSlideshowOptimizePhotoSelection(
        SystemSettings::Personalization::CSlideshowOptimizePhotoSelection *this)
{
  SystemSettings::DataModel::CRegBoolSetting::CRegBoolSetting(this);
  *(_QWORD *)this = &SystemSettings::Personalization::CSlideshowOptimizePhotoSelection::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerAvailableGlobalTool::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CCollectionSetting>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Personalization::CSlideshowEnabledOnBattery::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CDirectAccessMediaItemHandler::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  return this;
}
