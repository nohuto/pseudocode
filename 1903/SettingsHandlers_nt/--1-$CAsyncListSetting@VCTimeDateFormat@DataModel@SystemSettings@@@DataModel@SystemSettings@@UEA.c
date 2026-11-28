/*
 * XREFs of ??1?$CAsyncListSetting@VCTimeDateFormat@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x180132FF4
 * Callers:
 *     ??_GCTimeFormatSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180133230 (--_GCTimeFormatSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800AFE34 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$CAutoMemPtr@VCTimeDateFormat@DataModel@SystemSettings@@@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CAutoMemPtr@VCTimeDateFormat@DataModel@SystemSettings@@@@@@V?$CSimpleArrayStandardCompareHelper@V?$CAutoMemPtr@VCTimeDateFormat@DataModel@SystemSettings@@@@@@V?$CSimpleArrayStandardMergeHelper@V?$CAutoMemPtr@VCTimeDateFormat@DataModel@SystemSettings@@@@@@@@QEAAXXZ @ 0x180134D70 (-RemoveAll@-$CTSimpleArray@V-$CAutoMemPtr@VCTimeDateFormat@DataModel@SystemSettings@@@@$0PPPPPPP.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAsyncListSetting<SystemSettings::DataModel::CTimeDateFormat>::~CAsyncListSetting<SystemSettings::DataModel::CTimeDateFormat>(
        __int64 a1)
{
  _RTL_CRITICAL_SECTION *v2; // rdi
  _RTL_CRITICAL_SECTION *v4; // [rsp+30h] [rbp+8h] BYREF

  *(_QWORD *)a1 = &SystemSettings::DataModel::CAsyncListSetting<SystemSettings::DataModel::CTimeDateFormat>::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  v2 = (_RTL_CRITICAL_SECTION *)(a1 + 216);
  *(_QWORD *)(a1 + 8) = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *(_QWORD *)(a1 + 16) = &SystemSettings::DataModel::CSlowKeysDwordRangeSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *(_QWORD *)(a1 + 24) = &SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *(_QWORD *)(a1 + 32) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *(_QWORD *)(a1 + 40) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 216));
  v4 = v2;
  CTSimpleArray<CAutoMemPtr<SystemSettings::DataModel::CTimeDateFormat>,4294967294,CTPolicyCoTaskMem<CAutoMemPtr<SystemSettings::DataModel::CTimeDateFormat>>,CSimpleArrayStandardCompareHelper<CAutoMemPtr<SystemSettings::DataModel::CTimeDateFormat>>,CSimpleArrayStandardMergeHelper<CAutoMemPtr<SystemSettings::DataModel::CTimeDateFormat>>>::RemoveAll(a1 + 272);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v4);
  CTSimpleArray<CAutoMemPtr<SystemSettings::DataModel::CTimeDateFormat>,4294967294,CTPolicyCoTaskMem<CAutoMemPtr<SystemSettings::DataModel::CTimeDateFormat>>,CSimpleArrayStandardCompareHelper<CAutoMemPtr<SystemSettings::DataModel::CTimeDateFormat>>,CSimpleArrayStandardMergeHelper<CAutoMemPtr<SystemSettings::DataModel::CTimeDateFormat>>>::RemoveAll(a1 + 272);
  DeleteCriticalSection(v2);
  return SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>(a1);
}
