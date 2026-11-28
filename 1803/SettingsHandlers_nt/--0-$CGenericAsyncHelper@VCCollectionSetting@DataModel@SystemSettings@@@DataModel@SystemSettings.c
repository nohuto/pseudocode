/*
 * XREFs of ??0?$CGenericAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x1800F7A18
 * Callers:
 *     ??0CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800339D0 (--0CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18010DE98 (--0CLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0COptionalFeaturesCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1801CF7B0 (--0COptionalFeaturesCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0RadialControllerAvailableAppsCollectionSetting@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x1801EBDA4 (--0RadialControllerAvailableAppsCollectionSetting@RadialControllerSettings@SystemSettings@@QEAA@.c)
 * Callees:
 *     ??0CCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180096DF4 (--0CCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CCollectionSetting>::CGenericAsyncHelper<SystemSettings::DataModel::CCollectionSetting>(
        __int64 a1)
{
  __int64 result; // rax

  SystemSettings::DataModel::CCollectionSetting::CCollectionSetting((SystemSettings::DataModel::CCollectionSetting *)a1);
  *(_QWORD *)a1 = &SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CCollectionSetting>::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *(_QWORD *)(a1 + 8) = &SystemSettings::DataModel::CWifiInCsSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *(_QWORD *)(a1 + 16) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *(_QWORD *)(a1 + 24) = &SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CCollectionSetting>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *(_QWORD *)(a1 + 32) = &SystemSettings::Personalization::CSlideshowEnabledOnBattery::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *(_QWORD *)(a1 + 40) = &SystemSettings::DataModel::CDirectAccessMediaItemHandler::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *(_DWORD *)(a1 + 216) = 0;
  *(_BYTE *)(a1 + 220) = 0;
  *(_QWORD *)(a1 + 224) = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  result = a1;
  *(_QWORD *)(a1 + 232) = 0LL;
  return result;
}
