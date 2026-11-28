/*
 * XREFs of ??0?$CGetValueAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x1800B51B8
 * Callers:
 *     ??0InstalledVoicesCollection@Speech@SystemSettings@@QEAA@XZ @ 0x180056AF0 (--0InstalledVoicesCollection@Speech@SystemSettings@@QEAA@XZ.c)
 *     ??0CWindowsDefenderSecurityCenterProviderCollection@DataModel@SystemSettings@@QEAA@XZ @ 0x180073D44 (--0CWindowsDefenderSecurityCenterProviderCollection@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@QEAA@XZ @ 0x1800B6790 (--0CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ??0CExtensionListSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180116D38 (--0CExtensionListSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CTrayIconList@NotificationsDataModel@SystemSettings@@QEAA@XZ @ 0x180119830 (--0CTrayIconList@NotificationsDataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0SystemIconList@NotificationsDataModel@SystemSettings@@QEAA@XZ @ 0x18011D90C (--0SystemIconList@NotificationsDataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@@QEAA@XZ @ 0x180180E00 (--0CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@@QEAA@XZ.c)
 *     ??0COptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1801A3EF8 (--0COptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0COptionalFeaturesInstallableCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1801A4428 (--0COptionalFeaturesInstallableCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0COptionalFeaturesProgressCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1801A4674 (--0COptionalFeaturesProgressCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CUserTileAppList@DataModel@SystemSettings@@QEAA@XZ @ 0x1801AAE5C (--0CUserTileAppList@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0RadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x1801BFF24 (--0RadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@SystemSettings@@QEAA.c)
 *     ??0CDevicesRadialControllerGlobalToolList@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x1801C5258 (--0CDevicesRadialControllerGlobalToolList@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??0CCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800B6D44 (--0CCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CCollectionSetting>::CGetValueAsyncHelper<SystemSettings::DataModel::CCollectionSetting>(
        __int64 a1)
{
  SystemSettings::DataModel::CCollectionSetting::CCollectionSetting((SystemSettings::DataModel::CCollectionSetting *)a1);
  *(_DWORD *)(a1 + 216) = 0;
  *(_QWORD *)a1 = &SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CCollectionSetting>::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *(_QWORD *)(a1 + 8) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerAvailableGlobalTool::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *(_QWORD *)(a1 + 16) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *(_QWORD *)(a1 + 24) = &SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CCollectionSetting>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *(_QWORD *)(a1 + 32) = &SystemSettings::Personalization::CSlideshowEnabledOnBattery::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *(_QWORD *)(a1 + 40) = &SystemSettings::DataModel::CDirectAccessMediaItemHandler::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  return a1;
}
