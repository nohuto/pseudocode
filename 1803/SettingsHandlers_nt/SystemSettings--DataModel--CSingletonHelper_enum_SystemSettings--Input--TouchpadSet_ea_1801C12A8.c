/*
 * XREFs of SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::Input::TouchpadSettingUpdate_::_Notify__lambda_a97384ffc3849f7ccc0cd16600dd2656___ @ 0x1801C12A8
 * Callers:
 *     ?OnSettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ @ 0x1801C1A10 (-OnSettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x180037B98 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?_GetAndLockNextNotificationCallback@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@AEAA_NAEBV?$CCoSimpleArray@PEAVCCallback@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCCallback@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@@@@@AEAULockedCallback@123@@Z @ 0x1801BA488 (-_GetAndLockNextNotificationCallback@-$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSett.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::Input::TouchpadSettingUpdate_::_Notify__lambda_a97384ffc3849f7ccc0cd16600dd2656___(
        _RTL_CRITICAL_SECTION *a1,
        __int64 a2)
{
  __int64 v2; // r14
  __int64 v3; // rdi
  RTL_SRWLOCK *v4; // rsi
  const WCHAR *v5; // rax
  void *v6; // r8
  const char *v7; // r9
  RTL_SRWLOCK **v8; // rcx
  RTL_SRWLOCK *v9; // [rsp+38h] [rbp-40h] BYREF
  PSRWLOCK SRWLock; // [rsp+40h] [rbp-38h]
  LPVOID pv; // [rsp+48h] [rbp-30h] BYREF
  __int64 v12; // [rsp+50h] [rbp-28h]
  __int64 v13; // [rsp+58h] [rbp-20h]
  __int64 v14; // [rsp+60h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v2 = a2;
  pv = 0LL;
  v3 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  while ( 1 )
  {
    SRWLock = 0LL;
    if ( !SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::_GetAndLockNextNotificationCallback(
            a1,
            &pv,
            &v9) )
      break;
    try
    {
      v4 = v9;
      v5 = (const WCHAR *)(*(__int64 (__fastcall **)(RTL_SRWLOCK *))v9->Ptr)(v9);
      if ( CompareStringOrdinal(*(LPCWCH *)v2, -1, v5, -1, 0) == 2 )
        (*((void (__fastcall **)(RTL_SRWLOCK *, _QWORD))v4->Ptr + 1))(v4, **(unsigned int **)(v2 + 8));
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x5C0,
        (__int64)"internal\\onecoreuapShell\\inc\\SettingHandlersBaseCore.h",
        v7);
      v2 = a2;
      v3 = v12;
      v4 = v9;
    }
    if ( v3 == v14 )
    {
      if ( CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
             &pv,
             v3 + 1,
             v6) < 0 )
        break;
      v3 = v12;
    }
    v12 = ++v3;
    v8 = (RTL_SRWLOCK **)((char *)pv + 8 * v3 - 8);
    if ( v8 )
      *v8 = v4;
    a1 = (_RTL_CRITICAL_SECTION *)SRWLock;
    if ( SRWLock )
      ReleaseSRWLockShared(SRWLock);
  }
  if ( SRWLock )
    ReleaseSRWLockShared(SRWLock);
  if ( pv )
    CoTaskMemFree(pv);
}
