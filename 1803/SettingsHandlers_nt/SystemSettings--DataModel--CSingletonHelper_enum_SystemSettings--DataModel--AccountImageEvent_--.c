/*
 * XREFs of SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::DataModel::AccountImageEvent_::_Notify__lambda_2880b5f102bccd2b5c977f3d892df2ad___ @ 0x1801D5D0C
 * Callers:
 *     _lambda_6d8c50e05a3f3e75758060cc40971ef6_::operator() @ 0x1801D6E44 (_lambda_6d8c50e05a3f3e75758060cc40971ef6_--operator().c)
 *     ?SetAccountImage@CAccountImageSingleton@DataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAUIStorageFile@Storage@Windows@@@Z @ 0x1801D90E8 (-SetAccountImage@CAccountImageSingleton@DataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAUIStorageF.c)
 *     ?_OpenWebcamDialog@CAccountPictureCamera@DataModel@SystemSettings@@AEAAJPEAUHWND__@@@Z @ 0x1801D9F4C (-_OpenWebcamDialog@CAccountPictureCamera@DataModel@SystemSettings@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x180037B98 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?_GetAndLockNextNotificationCallback@?$CSingletonHelper@W4AccountImageEvent@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAA_NAEBV?$CCoSimpleArray@PEAVCCallback@?$CSingletonHelper@W4AccountImageEvent@DataModel@SystemSettings@@@DataModel@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCCallback@?$CSingletonHelper@W4AccountImageEvent@DataModel@SystemSettings@@@DataModel@SystemSettings@@@@@@AEAULockedCallback@123@@Z @ 0x1801D9B40 (-_GetAndLockNextNotificationCallback@-$CSingletonHelper@W4AccountImageEvent@DataModel@SystemSett.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::DataModel::AccountImageEvent_::_Notify__lambda_2880b5f102bccd2b5c977f3d892df2ad___(
        PSRWLOCK a1,
        unsigned int **a2)
{
  unsigned int **v2; // rsi
  __int64 v3; // rbx
  __int64 v4; // rdi
  void *v5; // r8
  const char *v6; // r9
  _QWORD *v7; // rcx
  __int64 v8; // [rsp+28h] [rbp-40h] BYREF
  PSRWLOCK SRWLock; // [rsp+30h] [rbp-38h]
  LPVOID pv; // [rsp+38h] [rbp-30h] BYREF
  __int64 v11; // [rsp+40h] [rbp-28h]
  __int64 v12; // [rsp+48h] [rbp-20h]
  __int64 v13; // [rsp+50h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v2 = a2;
  pv = 0LL;
  v3 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  while ( 1 )
  {
    SRWLock = 0LL;
    if ( !(unsigned __int8)SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::AccountImageEvent>::_GetAndLockNextNotificationCallback(
                             a1,
                             &pv,
                             &v8) )
      break;
    try
    {
      v4 = v8;
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 8LL))(v8, **v2);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x5C0,
        (__int64)"internal\\onecoreuapshell\\inc\\SettingHandlersBaseCore.h",
        v6);
      v2 = a2;
      v3 = v11;
      v4 = v8;
    }
    if ( v3 == v13 )
    {
      if ( CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
             &pv,
             v3 + 1,
             v5) < 0 )
        break;
      v3 = v11;
    }
    v11 = ++v3;
    v7 = (char *)pv + 8 * v3 - 8;
    if ( v7 )
      *v7 = v4;
    a1 = SRWLock;
    if ( SRWLock )
      ReleaseSRWLockShared(SRWLock);
  }
  if ( SRWLock )
    ReleaseSRWLockShared(SRWLock);
  if ( pv )
    CoTaskMemFree(pv);
}
