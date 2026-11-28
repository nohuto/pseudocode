/*
 * XREFs of SystemSettings::DataModel::CSingletonHelper_enum_KeyboardSpecificOptionsNotification_::_Notify__lambda_7ec4157358eae680d0d639cfd1c975de___ @ 0x18003BB68
 * Callers:
 *     ?SetValue@CKeyboardOption@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x18003B670 (-SetValue@CKeyboardOption@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?NotifyOptionEnablementChanged@CKeyboardSpecificOptionsSingleton@@QEAAXXZ @ 0x18003BD58 (-NotifyOptionEnablementChanged@CKeyboardSpecificOptionsSingleton@@QEAAXXZ.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x180037B98 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 *     ?_GetAndLockNextNotificationCallback@?$CSingletonHelper@W4KeyboardSpecificOptionsNotification@@@DataModel@SystemSettings@@AEAA_NAEBV?$CCoSimpleArray@PEAVCCallback@?$CSingletonHelper@W4KeyboardSpecificOptionsNotification@@@DataModel@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCCallback@?$CSingletonHelper@W4KeyboardSpecificOptionsNotification@@@DataModel@SystemSettings@@@@@@AEAULockedCallback@123@@Z @ 0x18003BD80 (-_GetAndLockNextNotificationCallback@-$CSingletonHelper@W4KeyboardSpecificOptionsNotification@@@.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18008FC44 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@_ea_18008FC44.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSingletonHelper_enum_KeyboardSpecificOptionsNotification_::_Notify__lambda_7ec4157358eae680d0d639cfd1c975de___(
        __int64 a1,
        unsigned int **a2)
{
  unsigned int **v2; // r14
  char *v3; // rdi
  __int64 v4; // rbx
  __int64 v5; // rsi
  void *v6; // r8
  const char *v7; // r9
  char *v8; // rax
  __int64 v9; // [rsp+28h] [rbp-40h] BYREF
  __int64 v10; // [rsp+30h] [rbp-38h] BYREF
  char *v11; // [rsp+38h] [rbp-30h] BYREF
  __int64 v12; // [rsp+40h] [rbp-28h]
  __int64 v13; // [rsp+48h] [rbp-20h]
  __int64 v14; // [rsp+50h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v2 = a2;
  v3 = 0LL;
  v11 = 0LL;
  v4 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  while ( 1 )
  {
    v10 = 0LL;
    if ( !(unsigned __int8)SystemSettings::DataModel::CSingletonHelper<enum KeyboardSpecificOptionsNotification>::_GetAndLockNextNotificationCallback(
                             a1,
                             &v11,
                             &v9) )
      break;
    try
    {
      v5 = v9;
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 8LL))(v9, **v2);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x5C0,
        (unsigned int)"internal\\onecoreuapShell\\inc\\SettingHandlersBaseCore.h",
        v7);
      v2 = a2;
      v4 = v12;
      v3 = v11;
      v5 = v9;
    }
    if ( v4 == v14 )
    {
      if ( CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
             &v11,
             v4 + 1,
             v6) < 0 )
      {
        v3 = v11;
        break;
      }
      v4 = v12;
      v3 = v11;
    }
    v12 = ++v4;
    v8 = &v3[8 * v4 - 8];
    if ( v8 )
      *(_QWORD *)v8 = v5;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v10);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v10);
  if ( v3 )
    CoTaskMemFree(v3);
}
