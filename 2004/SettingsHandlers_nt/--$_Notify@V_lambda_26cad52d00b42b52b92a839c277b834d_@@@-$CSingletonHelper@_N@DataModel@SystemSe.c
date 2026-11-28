/*
 * XREFs of ??$_Notify@V_lambda_26cad52d00b42b52b92a839c277b834d_@@@?$CSingletonHelper@_N@DataModel@SystemSettings@@AEAAXAEBV_lambda_26cad52d00b42b52b92a839c277b834d_@@@Z @ 0x1800EE068
 * Callers:
 *     ?DoGetValueAsyncWork@CInternetTimeNotificationSingleton@DataModel@SystemSettings@@UEAAXXZ @ 0x1800ED0B0 (-DoGetValueAsyncWork@CInternetTimeNotificationSingleton@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?SetValue@CTimeSetAutoSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800ED610 (-SetValue@CTimeSetAutoSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     ?Add@?$CTSimpleArray@PEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@@@@@QEAAJAEBQEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@PEA_K@Z @ 0x1800531DC (-Add@-$CTSimpleArray@PEAVCCallback@-$CSingletonHelper@_N@DataModel@SystemSettings@@$0PPPPPPPO@V-.c)
 *     ?_GetAndLockNextNotificationCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@AEAA_NAEBV?$CCoSimpleArray@PEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@@@@@AEAULockedCallback@123@@Z @ 0x1800533B0 (-_GetAndLockNextNotificationCallback@-$CSingletonHelper@_N@DataModel@SystemSettings@@AEAA_NAEBV-.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSingletonHelper<bool>::_Notify<_lambda_26cad52d00b42b52b92a839c277b834d_>(
        __int64 a1)
{
  __int64 v1; // rdi
  const char *v2; // r9
  int v3; // eax
  RTL_SRWLOCK *v4; // rcx
  void *v5; // r8
  __int64 v6; // [rsp+28h] [rbp-40h] BYREF
  PSRWLOCK SRWLock; // [rsp+30h] [rbp-38h]
  LPVOID pv[6]; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v1 = a1;
  memset(pv, 0, 32);
  while ( 1 )
  {
    SRWLock = 0LL;
    if ( !SystemSettings::DataModel::CSingletonHelper<bool>::_GetAndLockNextNotificationCallback(v1, pv, (__int64)&v6) )
      break;
    try
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 8LL))(v6, 0LL);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x5C7,
        (__int64)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
        v2);
      v1 = a1;
    }
    v3 = CTSimpleArray<SystemSettings::DataModel::CSingletonHelper<bool>::CCallback *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSingletonHelper<bool>::CCallback *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSingletonHelper<bool>::CCallback *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSingletonHelper<bool>::CCallback *>>::Add(
           (__int64)pv,
           &v6,
           v5);
    v4 = SRWLock;
    if ( v3 < 0 )
      goto LABEL_8;
    if ( SRWLock )
      ReleaseSRWLockShared(SRWLock);
  }
  v4 = SRWLock;
LABEL_8:
  if ( v4 )
    ReleaseSRWLockShared(v4);
  if ( pv[0] )
    CoTaskMemFree(pv[0]);
}
