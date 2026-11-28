/*
 * XREFs of SystemSettings::DataModel::CSingletonHelper_SystemSettings::DataModel::ListenerCallbackEventData_::_Notify__lambda_52fdfc7e8cc828c60ad6e3f9a5e3494b___ @ 0x18010C9B4
 * Callers:
 *     ?OnInterfaceArrival@CConnectionWcmListener@DataModel@SystemSettings@@UEAAXAEBU_GUID@@@Z @ 0x18010D220 (-OnInterfaceArrival@CConnectionWcmListener@DataModel@SystemSettings@@UEAAXAEBU_GUID@@@Z.c)
 *     ?OnInterfaceChange@CConnectionWcmListener@DataModel@SystemSettings@@UEAAXAEBU_GUID@@@Z @ 0x18010D270 (-OnInterfaceChange@CConnectionWcmListener@DataModel@SystemSettings@@UEAAXAEBU_GUID@@@Z.c)
 *     ?OnInterfaceRemoval@CConnectionWcmListener@DataModel@SystemSettings@@UEAAXAEBU_GUID@@@Z @ 0x18010D4C0 (-OnInterfaceRemoval@CConnectionWcmListener@DataModel@SystemSettings@@UEAAXAEBU_GUID@@@Z.c)
 *     ?OnTetheringAsyncOperationComplete@CConnectionWcmListener@DataModel@SystemSettings@@UEAAXJ@Z @ 0x18010D810 (-OnTetheringAsyncOperationComplete@CConnectionWcmListener@DataModel@SystemSettings@@UEAAXJ@Z.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18001F048 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@_ea_18001F048.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x180020830 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ?_GetAndLockNextNotificationCallback@?$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAA_NAEBV?$CCoSimpleArray@PEAVCCallback@?$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCCallback@?$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@@@@@AEAULockedCallback@123@@Z @ 0x18010DE34 (-_GetAndLockNextNotificationCallback@-$CSingletonHelper@UListenerCallbackEventData@DataModel@Sys.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSingletonHelper_SystemSettings::DataModel::ListenerCallbackEventData_::_Notify__lambda_52fdfc7e8cc828c60ad6e3f9a5e3494b___(
        __int64 a1,
        _OWORD **a2)
{
  _OWORD **v2; // rsi
  char *v3; // rdi
  __int64 v4; // rbx
  _OWORD *v5; // rax
  _OWORD *v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // r14
  void *v9; // r8
  const char *v10; // r9
  char *v11; // rax
  __int64 v12; // [rsp+20h] [rbp-298h] BYREF
  RTL_SRWLOCK *v13; // [rsp+28h] [rbp-290h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-288h] BYREF
  __int64 v15; // [rsp+38h] [rbp-280h]
  __int64 v16; // [rsp+40h] [rbp-278h]
  __int64 v17; // [rsp+48h] [rbp-270h]
  __int64 v18; // [rsp+50h] [rbp-268h]
  _BYTE v19[592]; // [rsp+60h] [rbp-258h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+0h]

  v18 = -2LL;
  v2 = a2;
  v3 = 0LL;
  pv = 0LL;
  v4 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  while ( 1 )
  {
    v13 = 0LL;
    if ( !(unsigned __int8)SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::_GetAndLockNextNotificationCallback(
                             a1,
                             &pv,
                             &v12) )
      break;
    v5 = *v2;
    v6 = v19;
    v7 = 4LL;
    do
    {
      *v6 = *v5;
      v6[1] = v5[1];
      v6[2] = v5[2];
      v6[3] = v5[3];
      v6[4] = v5[4];
      v6[5] = v5[5];
      v6[6] = v5[6];
      v6 += 8;
      *(v6 - 1) = v5[7];
      v5 += 8;
      --v7;
    }
    while ( v7 );
    try
    {
      *v6 = *v5;
      v6[1] = v5[1];
      v6[2] = v5[2];
      v6[3] = v5[3];
      v6[4] = v5[4];
      v8 = v12;
      (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v12 + 8LL))(v12, v19);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x5C0,
        (__int64)"internal\\onecoreuapShell\\inc\\SettingHandlersBaseCore.h",
        v10);
      v2 = a2;
      v4 = v15;
      v3 = (char *)pv;
      v8 = v12;
    }
    if ( v4 == v17 )
    {
      if ( CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
             &pv,
             v4 + 1,
             v9) < 0 )
      {
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v13);
        v3 = (char *)pv;
        goto LABEL_14;
      }
      v4 = v15;
      v3 = (char *)pv;
    }
    v15 = ++v4;
    v11 = &v3[8 * v4 - 8];
    if ( v11 )
      *(_QWORD *)v11 = v8;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v13);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v13);
LABEL_14:
  if ( v3 )
    CoTaskMemFree(v3);
}
