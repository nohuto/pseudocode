/*
 * XREFs of ??0?$CAsyncListSetting@VCTimeDateFormat@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x180100224
 * Callers:
 *     ??0CDateFormatSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1801002BC (--0CDateFormatSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CTimeFormatSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1801004C0 (--0CTimeFormatSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??0?$CGetValueAsyncHelper@VCListSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x1800AE030 (--0-$CGetValueAsyncHelper@VCListSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEA.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAsyncListSetting<SystemSettings::DataModel::CTimeDateFormat>::CAsyncListSetting<SystemSettings::DataModel::CTimeDateFormat>(
        __int64 a1)
{
  SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CListSetting>::CGetValueAsyncHelper<SystemSettings::DataModel::CListSetting>(a1);
  *(_QWORD *)a1 = &SystemSettings::DataModel::CAsyncListSetting<SystemSettings::DataModel::CTimeDateFormat>::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *(_QWORD *)(a1 + 8) = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *(_QWORD *)(a1 + 16) = &SystemSettings::DataModel::CSlowKeysDwordRangeSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *(_QWORD *)(a1 + 24) = &SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *(_QWORD *)(a1 + 32) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *(_QWORD *)(a1 + 40) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)(a1 + 216), 0, 0);
  *(_BYTE *)(a1 + 256) = 0;
  *(_QWORD *)(a1 + 264) = 0LL;
  *(_QWORD *)(a1 + 272) = 0LL;
  *(_QWORD *)(a1 + 280) = 0LL;
  *(_QWORD *)(a1 + 288) = 0LL;
  *(_QWORD *)(a1 + 296) = 0LL;
  return a1;
}
