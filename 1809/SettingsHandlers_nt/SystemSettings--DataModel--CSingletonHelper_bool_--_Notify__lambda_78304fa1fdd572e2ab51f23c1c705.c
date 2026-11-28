/*
 * XREFs of SystemSettings::DataModel::CSingletonHelper_bool_::_Notify__lambda_78304fa1fdd572e2ab51f23c1c705858___ @ 0x18002A400
 * Callers:
 *     ?set_IsColorFilteringEnabled@ColorFilteringSettingState@DataModel@SystemSettings@@QEAAX_N@Z @ 0x18002AED8 (-set_IsColorFilteringEnabled@ColorFilteringSettingState@DataModel@SystemSettings@@QEAAX_N@Z.c)
 *     ?SetContactVisualizationState@InputTouchSingleton@Input@SystemSettings@@QEAAXK@Z @ 0x1800582B8 (-SetContactVisualizationState@InputTouchSingleton@Input@SystemSettings@@QEAAXK@Z.c)
 *     ?Notify@?$CSingletonHelper@_N@DataModel@SystemSettings@@QEAAXAEB_N@Z @ 0x1800B7918 (-Notify@-$CSingletonHelper@_N@DataModel@SystemSettings@@QEAAXAEB_N@Z.c)
 *     SystemSettings::DataModel::PrivacyCapabilityMasterStateSingletonWnfCallback @ 0x1800F9A10 (SystemSettings--DataModel--PrivacyCapabilityMasterStateSingletonWnfCallback.c)
 *     ?SetValue@CLockScreenBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x180189E10 (-SetValue@CLockScreenBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?SetValue@LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x18018C8D0 (-SetValue@LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?EnumerateApplications@EnumerateModernAppsSingleton@PenSettings@SystemSettings@@AEAAJXZ @ 0x1801C7204 (-EnumerateApplications@EnumerateModernAppsSingleton@PenSettings@SystemSettings@@AEAAJXZ.c)
 *     ?_SetImage@CLockScreenBackgroundPicker@DataModel@SystemSettings@@EEAAJPEAUHWND__@@PEAUIStorageFile@Storage@Windows@@@Z @ 0x1801DA860 (-_SetImage@CLockScreenBackgroundPicker@DataModel@SystemSettings@@EEAAJPEAUHWND__@@PEAUIStorageFi.c)
 *     SystemSettings::DataModel::FindMyDeviceLocationSyncStateSingletonWnfCallback @ 0x1801E9AB0 (SystemSettings--DataModel--FindMyDeviceLocationSyncStateSingletonWnfCallback.c)
 * Callees:
 *     ??1?$CCoSimpleArray@PEAVCCallback@?$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCCallback@?$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@@@@@QEAA@XZ @ 0x18001E420 (--1-$CCoSimpleArray@PEAVCCallback@-$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSetting.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x18001FDA0 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?_GetAndLockNextNotificationCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@AEAA_NAEBV?$CCoSimpleArray@PEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@@@@@AEAULockedCallback@123@@Z @ 0x1800B1C80 (-_GetAndLockNextNotificationCallback@-$CSingletonHelper@_N@DataModel@SystemSettings@@AEAA_NAEBV-.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSingletonHelper_bool_::_Notify__lambda_78304fa1fdd572e2ab51f23c1c705858___(
        __int64 a1,
        _BYTE **a2)
{
  _BYTE **v2; // r14
  __int64 v3; // rdi
  __int64 v4; // rbx
  __int64 v5; // rdx
  const char *v6; // r9
  __int64 v7; // rsi
  _QWORD *v8; // rcx
  void *v9; // r8
  __int64 v10; // [rsp+28h] [rbp-50h] BYREF
  PSRWLOCK SRWLock; // [rsp+30h] [rbp-48h]
  __int64 v12; // [rsp+38h] [rbp-40h] BYREF
  __int64 v13; // [rsp+40h] [rbp-38h]
  __int64 v14; // [rsp+48h] [rbp-30h]
  __int64 v15; // [rsp+50h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v2 = a2;
  v3 = a1;
  v12 = 0LL;
  v4 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  while ( 1 )
  {
    SRWLock = 0LL;
    if ( !(unsigned __int8)SystemSettings::DataModel::CSingletonHelper<bool>::_GetAndLockNextNotificationCallback(
                             v3,
                             &v12,
                             &v10) )
      break;
    try
    {
      v7 = v10;
      LOBYTE(v5) = **v2;
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 8LL))(v10, v5);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x5C0,
        (unsigned int)"internal\\onecoreuapshell\\inc\\SettingHandlersBaseCore.h",
        v6);
      v3 = a1;
      v2 = a2;
      v4 = v13;
      v7 = v10;
    }
    if ( v4 == v15 )
    {
      if ( CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
             &v12,
             v4 + 1,
             v9) < 0 )
        break;
      v4 = v13;
    }
    v13 = ++v4;
    v8 = (_QWORD *)(v12 - 8 + 8 * v4);
    if ( v8 )
      *v8 = v7;
    if ( SRWLock )
      ReleaseSRWLockShared(SRWLock);
  }
  if ( SRWLock )
    ReleaseSRWLockShared(SRWLock);
  CCoSimpleArray<SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::CCallback *,4294967294,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::CCallback *>>::~CCoSimpleArray<SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::CCallback *,4294967294,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::CCallback *>>((__int64)&v12);
}
