/*
 * XREFs of SystemSettings::DataModel::CSingletonHelper_LanguageFeaturesOnDemandNotificationData_::_Notify__lambda_6fdd0566c98a0b917fa296bf17e04d80___ @ 0x1800510D4
 * Callers:
 *     ?Progress@CFeaturesOnDemandInstallProgressHandler@@UEAAJW4_CbsInstallState@@IIPEAH@Z @ 0x180055750 (-Progress@CFeaturesOnDemandInstallProgressHandler@@UEAAJW4_CbsInstallState@@IIPEAH@Z.c)
 *     ?Terminate@CFeaturesOnDemandInstallProgressHandler@@UEAAJXZ @ 0x180055980 (-Terminate@CFeaturesOnDemandInstallProgressHandler@@UEAAJXZ.c)
 *     ?InitializeRegistrar@CLanguageFeaturesOnDemandSingleton@@AEAAXXZ @ 0x18016BDE0 (-InitializeRegistrar@CLanguageFeaturesOnDemandSingleton@@AEAAXXZ.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x180037B98 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ??1LockedCallback@?$CSingletonHelper@UCorpDeviceNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x1801A4064 (--1LockedCallback@-$CSingletonHelper@UCorpDeviceNotification@DataModel@SystemSettings@@@DataMode.c)
 *     ?_GetAndLockNextNotificationCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@AEAA_NAEBV?$CCoSimpleArray@PEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@@@@@AEAULockedCallback@123@@Z @ 0x1801E052C (-_GetAndLockNextNotificationCallback@-$CSingletonHelper@_N@DataModel@SystemSettings@@AEAA_NAEBV-.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSingletonHelper_LanguageFeaturesOnDemandNotificationData_::_Notify__lambda_6fdd0566c98a0b917fa296bf17e04d80___(
        __int64 a1,
        __int128 **a2)
{
  __int128 **v2; // r14
  __int64 v3; // rsi
  char *v4; // rdi
  __int64 v5; // rbx
  __int128 *v6; // rax
  __int64 v7; // r15
  void *v8; // r8
  const char *v9; // r9
  char *v10; // rax
  _QWORD v11[3]; // [rsp+28h] [rbp-70h] BYREF
  __int128 v12; // [rsp+40h] [rbp-58h] BYREF
  __int64 v13; // [rsp+50h] [rbp-48h]
  char *v14; // [rsp+60h] [rbp-38h] BYREF
  __int64 v15; // [rsp+68h] [rbp-30h]
  __int64 v16; // [rsp+70h] [rbp-28h]
  __int64 v17; // [rsp+78h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v2 = a2;
  v3 = a1;
  v4 = 0LL;
  v14 = 0LL;
  v5 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  while ( 1 )
  {
    v11[1] = 0LL;
    if ( !(unsigned __int8)SystemSettings::DataModel::CSingletonHelper<bool>::_GetAndLockNextNotificationCallback(
                             v3,
                             &v14,
                             v11) )
      break;
    try
    {
      v6 = *v2;
      v12 = **v2;
      v13 = *((_QWORD *)v6 + 2);
      v7 = v11[0];
      (*(void (__fastcall **)(_QWORD, __int128 *))(*(_QWORD *)v11[0] + 8LL))(v11[0], &v12);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x5C0,
        (unsigned int)"internal\\onecoreuapShell\\inc\\SettingHandlersBaseCore.h",
        v9);
      v3 = a1;
      v2 = a2;
      v5 = v15;
      v4 = v14;
      v7 = v11[0];
    }
    if ( v5 == v17 )
    {
      if ( CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
             &v14,
             v5 + 1,
             v8) < 0 )
      {
        v4 = v14;
        break;
      }
      v5 = v15;
      v4 = v14;
    }
    v15 = ++v5;
    v10 = &v4[8 * v5 - 8];
    if ( v10 )
      *(_QWORD *)v10 = v7;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CorpDeviceNotification>::LockedCallback::~LockedCallback(v11);
  }
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CorpDeviceNotification>::LockedCallback::~LockedCallback(v11);
  if ( v4 )
    CoTaskMemFree(v4);
}
