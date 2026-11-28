/*
 * XREFs of ??0?$CGetValueAsyncHelper@VCListSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x1800D8674
 * Callers:
 *     ??0CNarratorAudioChannelSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18003E7D4 (--0CNarratorAudioChannelSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0?$CAsyncListSetting@VCInputMethod@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18004A1DC (--0-$CAsyncListSetting@VCInputMethod@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@X.c)
 *     ??0CNotificationDurationSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800D8884 (--0CNotificationDurationSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CNarratorVoicesSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800E5614 (--0CNarratorVoicesSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0?$CAsyncListSetting@VCDayOfWeek@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x180132B68 (--0-$CAsyncListSetting@VCDayOfWeek@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0?$CAsyncListSetting@VCTimeDateFormat@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x180132C0C (--0-$CAsyncListSetting@VCTimeDateFormat@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEA.c)
 *     ??0CLunarCalendarLanguageSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180136EE4 (--0CLunarCalendarLanguageSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??0CListSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800B6DA4 (--0CListSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CListSetting>::CGetValueAsyncHelper<SystemSettings::DataModel::CListSetting>(
        __int64 a1)
{
  SystemSettings::DataModel::CListSetting::CListSetting((SystemSettings::DataModel::CListSetting *)a1);
  *(_DWORD *)(a1 + 208) = 0;
  *(_QWORD *)a1 = &SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CListSetting>::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *(_QWORD *)(a1 + 8) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerAvailableGlobalTool::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *(_QWORD *)(a1 + 16) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *(_QWORD *)(a1 + 24) = &SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CCollectionSetting>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *(_QWORD *)(a1 + 32) = &SystemSettings::Personalization::CSlideshowEnabledOnBattery::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *(_QWORD *)(a1 + 40) = &SystemSettings::DataModel::CDirectAccessMediaItemHandler::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  return a1;
}
