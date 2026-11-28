/*
 * XREFs of ??1?$CAsyncListSetting@VCInputMethod@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x180033F3C
 * Callers:
 *     _SystemSettings::DataModel::CDefaultInputMethodListSetting::CDefaultInputMethodListSetting_::_1_::dtor$0 @ 0x1800338FB (_SystemSettings--DataModel--CDefaultInputMethodListSetting--CDefaultInputMethodListSetting_--_1_.c)
 *     ??1CDefaultInputMethodListSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180034098 (--1CDefaultInputMethodListSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??_G?$CAsyncListSetting@VCInputMethod@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180034540 (--_G-$CAsyncListSetting@VCInputMethod@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAP.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@V?$CAutoMemPtr@VCInputMethod@DataModel@SystemSettings@@@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CAutoMemPtr@VCInputMethod@DataModel@SystemSettings@@@@@@V?$CSimpleArrayStandardCompareHelper@V?$CAutoMemPtr@VCInputMethod@DataModel@SystemSettings@@@@@@V?$CSimpleArrayStandardMergeHelper@V?$CAutoMemPtr@VCInputMethod@DataModel@SystemSettings@@@@@@@@QEAAXXZ @ 0x180037670 (-RemoveAll@-$CTSimpleArray@V-$CAutoMemPtr@VCInputMethod@DataModel@SystemSettings@@@@$0PPPPPPPO@V.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180089E1C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180089E48 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAsyncListSetting<SystemSettings::DataModel::CInputMethod>::~CAsyncListSetting<SystemSettings::DataModel::CInputMethod>(
        _QWORD *a1)
{
  _RTL_CRITICAL_SECTION *v2; // rdi
  char v4; // [rsp+30h] [rbp+8h] BYREF

  *a1 = &SystemSettings::DataModel::CAsyncListSetting<SystemSettings::DataModel::CInputMethod>::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  v2 = (_RTL_CRITICAL_SECTION *)(a1 + 27);
  a1[1] = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  a1[2] = &SystemSettings::DataModel::CSlowKeysDwordRangeSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  a1[3] = &SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  a1[4] = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  a1[5] = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  Microsoft::WRL::Wrappers::CriticalSection::Lock(a1 + 27, &v4);
  CTSimpleArray<CAutoMemPtr<SystemSettings::DataModel::CInputMethod>,4294967294,CTPolicyCoTaskMem<CAutoMemPtr<SystemSettings::DataModel::CInputMethod>>,CSimpleArrayStandardCompareHelper<CAutoMemPtr<SystemSettings::DataModel::CInputMethod>>,CSimpleArrayStandardMergeHelper<CAutoMemPtr<SystemSettings::DataModel::CInputMethod>>>::RemoveAll(a1 + 34);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)&v4);
  CTSimpleArray<CAutoMemPtr<SystemSettings::DataModel::CInputMethod>,4294967294,CTPolicyCoTaskMem<CAutoMemPtr<SystemSettings::DataModel::CInputMethod>>,CSimpleArrayStandardCompareHelper<CAutoMemPtr<SystemSettings::DataModel::CInputMethod>>,CSimpleArrayStandardMergeHelper<CAutoMemPtr<SystemSettings::DataModel::CInputMethod>>>::RemoveAll(a1 + 34);
  DeleteCriticalSection(v2);
  return SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>((__int64)a1);
}
