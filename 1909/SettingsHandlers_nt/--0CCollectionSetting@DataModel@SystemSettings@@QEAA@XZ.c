/*
 * XREFs of ??0CCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800B7264
 * Callers:
 *     ??0CKeyboardAvailableProfileCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18004AB18 (--0CKeyboardAvailableProfileCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0?$CGetValueAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x1800B56D8 (--0-$CGetValueAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSetting.c)
 *     ??0CNetworkPropertyCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800FFD44 (--0CNetworkPropertyCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0?$CGenericAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x180121730 (--0-$CGenericAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings.c)
 *     ??0CKeyboardInstalledProfilesCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1801217DC (--0CKeyboardInstalledProfilesCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18013DFC0 (--0CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0LockScreenStatusAppList@Personalization@SystemSettings@@QEAA@XZ @ 0x18015CBC0 (--0LockScreenStatusAppList@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0ThemePreviewItemList@Personalization@SystemSettings@@QEAA@XZ @ 0x18016E670 (--0ThemePreviewItemList@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0CCustomAppToolCollection@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x1801C55FC (--0CCustomAppToolCollection@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??0?$CCollectionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@QEAA@XZ @ 0x1800244E8 (--0-$CCollectionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@.c)
 */

SystemSettings::DataModel::CCollectionSetting *__fastcall SystemSettings::DataModel::CCollectionSetting::CCollectionSetting(
        SystemSettings::DataModel::CCollectionSetting *this)
{
  SystemSettings::DataModel::CCollectionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::CCollectionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>(this);
  *(_QWORD *)this = &SystemSettings::DataModel::CCollectionSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CSlowKeysDwordRangeSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  return this;
}
