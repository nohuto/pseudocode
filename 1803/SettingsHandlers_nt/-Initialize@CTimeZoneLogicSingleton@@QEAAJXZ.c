/*
 * XREFs of ?Initialize@CTimeZoneLogicSingleton@@QEAAJXZ @ 0x1801073A8
 * Callers:
 *     ?DoGetValueAsyncWork@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x180106450 (-DoGetValueAsyncWork@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?SetTimeZoneByDisplayName@CTimeZoneLogicSingleton@@QEAAJPEBG@Z @ 0x180107DF0 (-SetTimeZoneByDisplayName@CTimeZoneLogicSingleton@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x180037B98 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180089E1C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Register@?$CSingletonHelper@PEAVTrayScaInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800F2024 (-Register@-$CSingletonHelper@PEAVTrayScaInfo@NotificationsDataModel@SystemSettings@@@DataModel@S.c)
 *     ?InitTimeZoneGlobals@CTimeZoneLogicSingleton@@QEAAXXZ @ 0x18010735C (-InitTimeZoneGlobals@CTimeZoneLogicSingleton@@QEAAXXZ.c)
 *     EnumTimeZones @ 0x18021C374 (EnumTimeZones.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTimeZoneLogicSingleton::Initialize(_RTL_CRITICAL_SECTION *this)
{
  int v1; // ebx
  _RTL_CRITICAL_SECTION *v2; // rcx
  void *v3; // r8
  _RTL_CRITICAL_SECTION *v5; // [rsp+40h] [rbp+8h] BYREF

  v5 = this;
  v1 = 0;
  EnterCriticalSection(&stru_180466208);
  v5 = &stru_180466208;
  if ( !(_BYTE)word_180466200 )
  {
    CTimeZoneLogicSingleton::InitTimeZoneGlobals(v2);
    LOBYTE(word_180466200) = 1;
    v1 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
           &xmmword_1804661E0,
           0x64uLL,
           v3);
    if ( v1 >= 0 )
      v1 = EnumTimeZones(CTimeZoneLogicSingleton::s_EnumCallBack, 0LL);
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::TrayScaInfo *>::Register(
      SystemSettings::DataModel::g_WorkerWindowSingletonSta,
      (__int64)&qword_1804660B8);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v5);
  return (unsigned int)v1;
}
