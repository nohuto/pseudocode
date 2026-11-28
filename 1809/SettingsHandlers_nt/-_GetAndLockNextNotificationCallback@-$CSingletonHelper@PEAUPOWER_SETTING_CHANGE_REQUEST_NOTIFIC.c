/*
 * XREFs of ?_GetAndLockNextNotificationCallback@?$CSingletonHelper@PEAUPOWER_SETTING_CHANGE_REQUEST_NOTIFICATION@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAA_NAEBV?$CCoSimpleArray@PEAVCCallback@?$CSingletonHelper@PEAUPOWER_SETTING_CHANGE_REQUEST_NOTIFICATION@DataModel@SystemSettings@@@DataModel@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCCallback@?$CSingletonHelper@PEAUPOWER_SETTING_CHANGE_REQUEST_NOTIFICATION@DataModel@SystemSettings@@@DataModel@SystemSettings@@@@@@AEAULockedCallback@123@@Z @ 0x1801AB08C
 * Callers:
 *     SystemSettings::DataModel::CSingletonHelper_SystemSettings::DataModel::POWER_SETTING_CHANGE_REQUEST_NOTIFICATION_____ptr64_::_Notify__lambda_c172d9ba03098a9090fe23a50a50d136___ @ 0x1801A97A0 (SystemSettings--DataModel--CSingletonHelper_SystemSettings--DataModel--POWER_SETTING_CHANGE_REQU.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18001E564 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@_ea_18001E564.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x18001E650 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180096224 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

char __fastcall SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::POWER_SETTING_CHANGE_REQUEST_NOTIFICATION *>::_GetAndLockNextNotificationCallback(
        RTL_SRWLOCK *a1,
        _QWORD *a2,
        RTL_SRWLOCK **a3)
{
  __int64 *v5; // rax
  char v6; // di
  __int64 v7; // rcx
  RTL_SRWLOCK *v8; // rbx
  RTL_SRWLOCK *v9; // rbx
  RTL_SRWLOCK *v11; // [rsp+40h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v12; // [rsp+58h] [rbp+20h] BYREF

  v11 = a1;
  EnterCriticalSection(&stru_1803E4BE0);
  v5 = (__int64 *)qword_1803E4B98;
  v12 = &stru_1803E4BE0;
  if ( (__int64 *)qword_1803E4B98 == &qword_1803E4B98 )
  {
LABEL_8:
    v6 = 0;
  }
  else
  {
    v6 = 1;
    while ( 1 )
    {
      v7 = 0LL;
      v8 = (RTL_SRWLOCK *)(v5 - 1);
      if ( !a2[1] )
        break;
      while ( *(RTL_SRWLOCK **)(*a2 + 8 * v7) != v8 )
      {
        if ( (unsigned __int64)++v7 >= a2[1] )
          goto LABEL_6;
      }
      v5 = (__int64 *)*v5;
      if ( v5 == &qword_1803E4B98 )
        goto LABEL_8;
    }
LABEL_6:
    *a3 = v8;
    v9 = v8 + 3;
    AcquireSRWLockShared(v9);
    v11 = v9;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::operator=(
      (__int64)(a3 + 1),
      (__int64)&v11);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v11);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v12);
  return v6;
}
