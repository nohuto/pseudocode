/*
 * XREFs of ?_GetAndLockNextNotificationCallback@?$CSingletonHelper@UNetworkStatusChangedItem@@@DataModel@SystemSettings@@AEAA_NAEBV?$CCoSimpleArray@PEAVCCallback@?$CSingletonHelper@UNetworkStatusChangedItem@@@DataModel@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCCallback@?$CSingletonHelper@UNetworkStatusChangedItem@@@DataModel@SystemSettings@@@@@@AEAULockedCallback@123@@Z @ 0x180053E84
 * Callers:
 *     SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::DataModel::AccessibleAudioControlNotifyType_::_Notify__lambda_e8156cd993b8555cdff37d6792f6ffb1___ @ 0x18001D214 (SystemSettings--DataModel--CSingletonHelper_enum_SystemSettings--DataModel--AccessibleAudioContr.c)
 *     SystemSettings::DataModel::CSingletonHelper_NetworkStatusChangedItem_::_Notify__lambda_dba917e0d855763ed58afab41045636e___ @ 0x1800536D0 (SystemSettings--DataModel--CSingletonHelper_NetworkStatusChangedItem_--_Notify__lambda_dba917e0d.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180089E1C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180089E48 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18008FC44 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@_ea_18008FC44.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x18008FD54 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x180091DE4 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 */

char __fastcall SystemSettings::DataModel::CSingletonHelper<NetworkStatusChangedItem>::_GetAndLockNextNotificationCallback(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3)
{
  _QWORD *v6; // r9
  _QWORD *v7; // rax
  char v8; // bl
  __int64 v9; // rcx
  _QWORD *v10; // rdx
  char v12; // [rsp+30h] [rbp+8h] BYREF
  char v13; // [rsp+48h] [rbp+20h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock(a1 + 96, &v13);
  v6 = (_QWORD *)(a1 + 24);
  v7 = *(_QWORD **)(a1 + 24);
  if ( v7 == (_QWORD *)(a1 + 24) )
  {
LABEL_8:
    v8 = 0;
  }
  else
  {
    v8 = 1;
    while ( 1 )
    {
      v9 = 0LL;
      v10 = v7 - 1;
      if ( !a2[1] )
        break;
      while ( *(_QWORD **)(*a2 + 8 * v9) != v10 )
      {
        if ( (unsigned __int64)++v9 >= a2[1] )
          goto LABEL_6;
      }
      v7 = (_QWORD *)*v7;
      if ( v7 == v6 )
        goto LABEL_8;
    }
LABEL_6:
    *a3 = v10;
    Microsoft::WRL::Wrappers::SRWLock::LockShared(v10 + 3, &v12);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::operator=(
      a3 + 1,
      &v12);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v12);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)&v13);
  return v8;
}
