/*
 * XREFs of ??1?$CAsyncListSetting@VCDayOfWeek@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x18010F300
 * Callers:
 *     ??_E?$CAsyncListSetting@VCDayOfWeek@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18010F5B0 (--_E-$CAsyncListSetting@VCDayOfWeek@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAPEA.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180096224 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$CAutoMemPtr@VCDayOfWeek@DataModel@SystemSettings@@@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CAutoMemPtr@VCDayOfWeek@DataModel@SystemSettings@@@@@@V?$CSimpleArrayStandardCompareHelper@V?$CAutoMemPtr@VCDayOfWeek@DataModel@SystemSettings@@@@@@V?$CSimpleArrayStandardMergeHelper@V?$CAutoMemPtr@VCDayOfWeek@DataModel@SystemSettings@@@@@@@@QEAAXXZ @ 0x180111104 (-RemoveAll@-$CTSimpleArray@V-$CAutoMemPtr@VCDayOfWeek@DataModel@SystemSettings@@@@$0PPPPPPPO@V-$.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAsyncListSetting<SystemSettings::DataModel::CDayOfWeek>::~CAsyncListSetting<SystemSettings::DataModel::CDayOfWeek>(
        __int64 a1)
{
  _RTL_CRITICAL_SECTION *v2; // rdi
  _RTL_CRITICAL_SECTION *v4; // [rsp+30h] [rbp+8h] BYREF

  *(_QWORD *)a1 = &SystemSettings::DataModel::CAsyncListSetting<SystemSettings::DataModel::CRegionHome>::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  v2 = (_RTL_CRITICAL_SECTION *)(a1 + 216);
  *(_QWORD *)(a1 + 8) = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *(_QWORD *)(a1 + 16) = &SystemSettings::DataModel::CSlowKeysDwordRangeSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *(_QWORD *)(a1 + 24) = &SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *(_QWORD *)(a1 + 32) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *(_QWORD *)(a1 + 40) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 216));
  v4 = v2;
  CTSimpleArray<CAutoMemPtr<SystemSettings::DataModel::CDayOfWeek>,4294967294,CTPolicyCoTaskMem<CAutoMemPtr<SystemSettings::DataModel::CDayOfWeek>>,CSimpleArrayStandardCompareHelper<CAutoMemPtr<SystemSettings::DataModel::CDayOfWeek>>,CSimpleArrayStandardMergeHelper<CAutoMemPtr<SystemSettings::DataModel::CDayOfWeek>>>::RemoveAll(a1 + 272);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v4);
  CTSimpleArray<CAutoMemPtr<SystemSettings::DataModel::CDayOfWeek>,4294967294,CTPolicyCoTaskMem<CAutoMemPtr<SystemSettings::DataModel::CDayOfWeek>>,CSimpleArrayStandardCompareHelper<CAutoMemPtr<SystemSettings::DataModel::CDayOfWeek>>,CSimpleArrayStandardMergeHelper<CAutoMemPtr<SystemSettings::DataModel::CDayOfWeek>>>::RemoveAll(a1 + 272);
  DeleteCriticalSection(v2);
  return SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>(a1);
}
