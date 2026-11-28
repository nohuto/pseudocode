/*
 * XREFs of SystemSettings::DataModel::CSingletonHelper_SKeyboardNotification_&___ptr64_::_Notify__lambda_12b9ebee5a1ba5a05369eb5d3b917f47___ @ 0x1800FAA68
 * Callers:
 *     ?Notify@?$CSingletonHelper@AEAUSKeyboardNotification@@@DataModel@SystemSettings@@QEAAXPEBGAEAUSKeyboardNotification@@@Z @ 0x1800FB110 (-Notify@-$CSingletonHelper@AEAUSKeyboardNotification@@@DataModel@SystemSettings@@QEAAXPEBGAEAUSK.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x180037B98 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?_GetAndLockNextNotificationCallback@?$CSingletonHelper@AEAUSKeyboardNotification@@@DataModel@SystemSettings@@AEAA_NAEBV?$CCoSimpleArray@PEAVCCallback@?$CSingletonHelper@AEAUSKeyboardNotification@@@DataModel@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCCallback@?$CSingletonHelper@AEAUSKeyboardNotification@@@DataModel@SystemSettings@@@@@@AEAULockedCallback@123@@Z @ 0x1800FB3DC (-_GetAndLockNextNotificationCallback@-$CSingletonHelper@AEAUSKeyboardNotification@@@DataModel@Sy.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSingletonHelper_SKeyboardNotification_____ptr64_::_Notify__lambda_12b9ebee5a1ba5a05369eb5d3b917f47___(
        PSRWLOCK a1,
        __int64 a2)
{
  __int64 v2; // r14
  __int64 v3; // rdi
  __int64 (__fastcall ***v4)(_QWORD); // rsi
  const WCHAR *v5; // rax
  void *v6; // r8
  const char *v7; // r9
  _QWORD *v8; // rcx
  __int64 (__fastcall ***v9)(_QWORD); // [rsp+38h] [rbp-40h] BYREF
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
    if ( !(unsigned __int8)SystemSettings::DataModel::CSingletonHelper<SKeyboardNotification &>::_GetAndLockNextNotificationCallback(
                             a1,
                             &pv,
                             &v9) )
      break;
    try
    {
      v4 = v9;
      v5 = (const WCHAR *)(**v9)(v9);
      if ( CompareStringOrdinal(*(LPCWCH *)v2, -1, v5, -1, 0) == 2 )
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD), _QWORD))(*v4)[1])(v4, *(_QWORD *)(v2 + 8));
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
    v8 = (char *)pv + 8 * v3 - 8;
    if ( v8 )
      *v8 = v4;
    a1 = SRWLock;
    if ( SRWLock )
      ReleaseSRWLockShared(SRWLock);
  }
  if ( SRWLock )
    ReleaseSRWLockShared(SRWLock);
  if ( pv )
    CoTaskMemFree(pv);
}
