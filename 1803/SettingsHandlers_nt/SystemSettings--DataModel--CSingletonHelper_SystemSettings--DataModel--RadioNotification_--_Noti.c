/*
 * XREFs of SystemSettings::DataModel::CSingletonHelper_SystemSettings::DataModel::RadioNotification_::_Notify__lambda_d74c9b7b7f3c7bee192d39fd2da26636___ @ 0x1801C9160
 * Callers:
 *     ?OnInstanceAdd@CRadioDataManagerSingleton@DataModel@SystemSettings@@UEAAJPEAUIUIRadioInstance@@PEBG@Z @ 0x1801CA620 (-OnInstanceAdd@CRadioDataManagerSingleton@DataModel@SystemSettings@@UEAAJPEAUIUIRadioInstance@@P.c)
 *     ?OnInstanceRadioChange@CRadioDataManagerSingleton@DataModel@SystemSettings@@UEAAJPEBGHHW4_RADIO_CHANGE_REASON@@@Z @ 0x1801CA920 (-OnInstanceRadioChange@CRadioDataManagerSingleton@DataModel@SystemSettings@@UEAAJPEBGHHW4_RADIO_.c)
 *     ?OnInstanceRemove@CRadioDataManagerSingleton@DataModel@SystemSettings@@UEAAJPEBG@Z @ 0x1801CAAE0 (-OnInstanceRemove@CRadioDataManagerSingleton@DataModel@SystemSettings@@UEAAJPEBG@Z.c)
 *     ?OnSingletonInit@CRadioDataManagerSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x1801CACF0 (-OnSingletonInit@CRadioDataManagerSingleton@DataModel@SystemSettings@@MEAAJXZ.c)
 *     ?OnSystemRadioChange@CRadioDataManagerSingleton@DataModel@SystemSettings@@UEAAJHHW4_RADIO_CHANGE_REASON@@@Z @ 0x1801CADB0 (-OnSystemRadioChange@CRadioDataManagerSingleton@DataModel@SystemSettings@@UEAAJHHW4_RADIO_CHANGE.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x180037B98 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?_GetAndLockNextNotificationCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@AEAA_NAEBV?$CCoSimpleArray@PEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@@@@@AEAULockedCallback@123@@Z @ 0x1801E052C (-_GetAndLockNextNotificationCallback@-$CSingletonHelper@_N@DataModel@SystemSettings@@AEAA_NAEBV-.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSingletonHelper_SystemSettings::DataModel::RadioNotification_::_Notify__lambda_d74c9b7b7f3c7bee192d39fd2da26636___(
        __int64 a1,
        _OWORD **a2)
{
  _OWORD **v2; // rsi
  __int64 v3; // rdi
  __int64 v4; // rbx
  _OWORD *v5; // rax
  __int64 v6; // r14
  void *v7; // r8
  const char *v8; // r9
  _QWORD *v9; // rcx
  __int64 v10; // [rsp+28h] [rbp-70h] BYREF
  PSRWLOCK SRWLock; // [rsp+30h] [rbp-68h]
  LPVOID pv; // [rsp+38h] [rbp-60h] BYREF
  __int64 v13; // [rsp+40h] [rbp-58h]
  __int64 v14; // [rsp+48h] [rbp-50h]
  __int64 v15; // [rsp+50h] [rbp-48h]
  _OWORD v16[3]; // [rsp+60h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v2 = a2;
  v3 = a1;
  pv = 0LL;
  v4 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  while ( 1 )
  {
    SRWLock = 0LL;
    if ( !(unsigned __int8)SystemSettings::DataModel::CSingletonHelper<bool>::_GetAndLockNextNotificationCallback(
                             v3,
                             &pv,
                             &v10) )
      break;
    try
    {
      v5 = *v2;
      v16[0] = **v2;
      v16[1] = v5[1];
      v6 = v10;
      (*(void (__fastcall **)(__int64, _OWORD *))(*(_QWORD *)v10 + 8LL))(v10, v16);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x5C0,
        (__int64)"internal\\onecoreuapShell\\inc\\SettingHandlersBaseCore.h",
        v8);
      v3 = a1;
      v2 = a2;
      v4 = v13;
      v6 = v10;
    }
    if ( v4 == v15 )
    {
      if ( CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
             &pv,
             v4 + 1,
             v7) < 0 )
        break;
      v4 = v13;
    }
    v13 = ++v4;
    v9 = (char *)pv + 8 * v4 - 8;
    if ( v9 )
      *v9 = v6;
    if ( SRWLock )
      ReleaseSRWLockShared(SRWLock);
  }
  if ( SRWLock )
    ReleaseSRWLockShared(SRWLock);
  if ( pv )
    CoTaskMemFree(pv);
}
