/*
 * XREFs of SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::DataModel::AccessibleAudioControlNotifyType_::_Notify__lambda_e8156cd993b8555cdff37d6792f6ffb1___ @ 0x18001D214
 * Callers:
 *     ?OnNotify@AccessibleAudioControlSettingState@DataModel@SystemSettings@@UEAAJPEAUAUDIO_VOLUME_NOTIFICATION_DATA@@@Z @ 0x18001DF00 (-OnNotify@AccessibleAudioControlSettingState@DataModel@SystemSettings@@UEAAJPEAUAUDIO_VOLUME_NOT.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x180037B98 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 *     ?_GetAndLockNextNotificationCallback@?$CSingletonHelper@UNetworkStatusChangedItem@@@DataModel@SystemSettings@@AEAA_NAEBV?$CCoSimpleArray@PEAVCCallback@?$CSingletonHelper@UNetworkStatusChangedItem@@@DataModel@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCCallback@?$CSingletonHelper@UNetworkStatusChangedItem@@@DataModel@SystemSettings@@@@@@AEAULockedCallback@123@@Z @ 0x180053E84 (-_GetAndLockNextNotificationCallback@-$CSingletonHelper@UNetworkStatusChangedItem@@@DataModel@Sy.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18008FC44 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@_ea_18008FC44.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::DataModel::AccessibleAudioControlNotifyType_::_Notify__lambda_e8156cd993b8555cdff37d6792f6ffb1___(
        __int64 a1,
        unsigned int **a2)
{
  unsigned int **v2; // r15
  __int64 v3; // rsi
  char *v4; // rdi
  __int64 v5; // rbx
  __int64 v6; // r14
  const char *v7; // r9
  char *v8; // rax
  __int64 v9; // [rsp+28h] [rbp-50h] BYREF
  __int64 v10; // [rsp+30h] [rbp-48h] BYREF
  char *v11; // [rsp+38h] [rbp-40h] BYREF
  __int64 v12; // [rsp+40h] [rbp-38h]
  __int64 v13; // [rsp+48h] [rbp-30h]
  __int64 v14; // [rsp+50h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v2 = a2;
  v3 = a1;
  v4 = 0LL;
  v11 = 0LL;
  v5 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  while ( 1 )
  {
    v10 = 0LL;
    if ( !(unsigned __int8)SystemSettings::DataModel::CSingletonHelper<NetworkStatusChangedItem>::_GetAndLockNextNotificationCallback(
                             v3,
                             &v11,
                             &v9) )
      break;
    try
    {
      v6 = v9;
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 8LL))(v9, **v2);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x5C0,
        (unsigned int)"internal\\onecoreuapshell\\inc\\SettingHandlersBaseCore.h",
        v7);
      v3 = a1;
      v2 = a2;
      v5 = v12;
      v4 = v11;
      v6 = v9;
    }
    if ( v5 == v14 )
    {
      if ( (int)CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                  &v11,
                  v5 + 1) < 0 )
      {
        v4 = v11;
        break;
      }
      v5 = v12;
      v4 = v11;
    }
    v12 = ++v5;
    v8 = &v4[8 * v5 - 8];
    if ( v8 )
      *(_QWORD *)v8 = v6;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v10);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v10);
  if ( v4 )
    CoTaskMemFree(v4);
}
