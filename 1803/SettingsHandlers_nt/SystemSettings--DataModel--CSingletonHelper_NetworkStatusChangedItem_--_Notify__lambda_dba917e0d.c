/*
 * XREFs of SystemSettings::DataModel::CSingletonHelper_NetworkStatusChangedItem_::_Notify__lambda_dba917e0d855763ed58afab41045636e___ @ 0x1800536D0
 * Callers:
 *     ?Invoke@CNetworkStatusChangedMonitor@@EEAAJPEAUIInspectable@@@Z @ 0x180053B10 (-Invoke@CNetworkStatusChangedMonitor@@EEAAJPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x180037B98 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 *     ?_GetAndLockNextNotificationCallback@?$CSingletonHelper@UNetworkStatusChangedItem@@@DataModel@SystemSettings@@AEAA_NAEBV?$CCoSimpleArray@PEAVCCallback@?$CSingletonHelper@UNetworkStatusChangedItem@@@DataModel@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCCallback@?$CSingletonHelper@UNetworkStatusChangedItem@@@DataModel@SystemSettings@@@@@@AEAULockedCallback@123@@Z @ 0x180053E84 (-_GetAndLockNextNotificationCallback@-$CSingletonHelper@UNetworkStatusChangedItem@@@DataModel@Sy.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18008FC44 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@_ea_18008FC44.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSingletonHelper_NetworkStatusChangedItem_::_Notify__lambda_dba917e0d855763ed58afab41045636e___(
        __int64 a1,
        char a2)
{
  __int64 v2; // rsi
  char *v3; // rdi
  __int64 v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // r14
  void *v7; // r8
  const char *v8; // r9
  char *v9; // rax
  __int64 v10; // [rsp+28h] [rbp-50h] BYREF
  __int64 v11; // [rsp+30h] [rbp-48h] BYREF
  char *v12; // [rsp+38h] [rbp-40h] BYREF
  __int64 v13; // [rsp+40h] [rbp-38h]
  __int64 v14; // [rsp+48h] [rbp-30h]
  __int64 v15; // [rsp+50h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v2 = a1;
  v3 = 0LL;
  v12 = 0LL;
  v4 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  while ( 1 )
  {
    v11 = 0LL;
    if ( !(unsigned __int8)SystemSettings::DataModel::CSingletonHelper<NetworkStatusChangedItem>::_GetAndLockNextNotificationCallback(
                             v2,
                             &v12,
                             &v10) )
      break;
    try
    {
      v6 = v10;
      LOBYTE(v5) = a2;
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 8LL))(v10, v5);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x5C0,
        (unsigned int)"internal\\onecoreuapShell\\inc\\SettingHandlersBaseCore.h",
        v8);
      v2 = a1;
      v4 = v13;
      v3 = v12;
      v6 = v10;
    }
    if ( v4 == v15 )
    {
      if ( CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
             &v12,
             v4 + 1,
             v7) < 0 )
      {
        v3 = v12;
        break;
      }
      v4 = v13;
      v3 = v12;
    }
    v13 = ++v4;
    v9 = &v3[8 * v4 - 8];
    if ( v9 )
      *(_QWORD *)v9 = v6;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v11);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v11);
  if ( v3 )
    CoTaskMemFree(v3);
}
