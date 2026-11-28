/*
 * XREFs of ??$_Notify@V_lambda_5a34b81e268daf27f9c6f76794f6b237_@@@?$CSingletonHelper@K@DataModel@SystemSettings@@AEAAXAEBV_lambda_5a34b81e268daf27f9c6f76794f6b237_@@@Z @ 0x18017D33C
 * Callers:
 *     ?HandleNotification@CExtendedChangeNotificationSingleton@@UEAAXUWINDOWPROC_PARAMS@DataModel@SystemSettings@@@Z @ 0x18017D290 (-HandleNotification@CExtendedChangeNotificationSingleton@@UEAAXUWINDOWPROC_PARAMS@DataModel@Syst.c)
 * Callees:
 *     ?Add@?$CTSimpleArray@PEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@@@@@QEAAJAEBQEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@PEA_K@Z @ 0x1800518BC (-Add@-$CTSimpleArray@PEAVCCallback@-$CSingletonHelper@_N@DataModel@SystemSettings@@$0PPPPPPPO@V-.c)
 *     ?_GetAndLockNextNotificationCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@AEAA_NAEBV?$CCoSimpleArray@PEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@@@@@AEAULockedCallback@123@@Z @ 0x180051A90 (-_GetAndLockNextNotificationCallback@-$CSingletonHelper@_N@DataModel@SystemSettings@@AEAA_NAEBV-.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSingletonHelper<unsigned long>::_Notify<_lambda_5a34b81e268daf27f9c6f76794f6b237_>(
        __int64 a1,
        unsigned int **a2)
{
  unsigned int **v2; // rsi
  __int64 v3; // rdi
  const char *v4; // r9
  int v5; // eax
  RTL_SRWLOCK *v6; // rcx
  void *v7; // r8
  __int64 v8; // [rsp+28h] [rbp-40h] BYREF
  PSRWLOCK SRWLock; // [rsp+30h] [rbp-38h]
  LPVOID pv[6]; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v2 = a2;
  v3 = a1;
  memset(pv, 0, 32);
  while ( 1 )
  {
    SRWLock = 0LL;
    if ( !SystemSettings::DataModel::CSingletonHelper<bool>::_GetAndLockNextNotificationCallback(v3, pv, (__int64)&v8) )
      break;
    try
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 8LL))(v8, **v2);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x5C7,
        (__int64)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
        v4);
      v3 = a1;
      v2 = a2;
    }
    v5 = CTSimpleArray<SystemSettings::DataModel::CSingletonHelper<bool>::CCallback *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSingletonHelper<bool>::CCallback *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSingletonHelper<bool>::CCallback *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSingletonHelper<bool>::CCallback *>>::Add(
           (__int64)pv,
           &v8,
           v7);
    v6 = SRWLock;
    if ( v5 < 0 )
      goto LABEL_8;
    if ( SRWLock )
      ReleaseSRWLockShared(SRWLock);
  }
  v6 = SRWLock;
LABEL_8:
  if ( v6 )
    ReleaseSRWLockShared(v6);
  if ( pv[0] )
    CoTaskMemFree(pv[0]);
}
