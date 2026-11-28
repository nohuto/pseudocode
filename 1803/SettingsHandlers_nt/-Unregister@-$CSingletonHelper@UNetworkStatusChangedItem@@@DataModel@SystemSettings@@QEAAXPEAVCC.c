/*
 * XREFs of ?Unregister@?$CSingletonHelper@UNetworkStatusChangedItem@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180046C40
 * Callers:
 *     ??1CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180040284 (--1CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CLanguageLaunchStoreSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800405B8 (--1CLanguageLaunchStoreSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CLanguageAvailableProfileSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18010EDB4 (--1CLanguageAvailableProfileSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18000678C (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180089E1C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180089E48 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ @ 0x18008FB90 (--1-$CAutoHandle@PEAX@@QEAA@XZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18008FC2C (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ @ 0x180090B50 (-Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSingletonHelper<NetworkStatusChangedItem>::Unregister(
        __int64 a1,
        RTL_SRWLOCK *a2)
{
  RTL_SRWLOCK *v2; // r15
  __int64 v3; // rbx
  char v4; // r12
  _QWORD *v5; // r14
  _QWORD *i; // rsi
  HANDLE EventW; // rsi
  const char *v8; // r9
  _QWORD *v9; // rcx
  _QWORD *v10; // rax
  void *v11; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  RTL_SRWLOCK *v17; // [rsp+80h] [rbp+18h] BYREF
  char v18; // [rsp+88h] [rbp+20h] BYREF

  v2 = a2;
  v3 = a1;
  if ( !*(_BYTE *)(a1 + 42) && *(_QWORD *)(a1 + 16) )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, (LPHANDLE)(a1 + 16), (LPDWORD)&v17);
  v4 = 0;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(v3 + 96, &v18);
  v5 = (_QWORD *)(v3 + 24);
  for ( i = *(_QWORD **)(v3 + 24); i != v5; i = (_QWORD *)*i )
  {
    if ( i - 1 == (_QWORD *)v2 )
    {
      wil::srwlock::lock_exclusive(v2 + 3, &v17);
      v9 = (_QWORD *)*i;
      v10 = (_QWORD *)i[1];
      if ( *(_QWORD **)(*i + 8LL) != i || (_QWORD *)*v10 != i )
        __fastfail(3u);
      *v10 = v9;
      v9[1] = v10;
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v17);
      break;
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)&v18);
  Microsoft::WRL::Wrappers::CriticalSection::Lock(v3 + 48, &v17);
  if ( !*(_DWORD *)(v3 + 88) && (_QWORD *)*v5 == v5 && !*(_BYTE *)(v3 + 144) && *(int *)(v3 + 160) >= 0 )
  {
    v4 = 1;
    *(_BYTE *)(v3 + 144) = 1;
    EventW = *(HANDLE *)(v3 + 136);
    if ( EventW
      || (EventW = CreateEventW(0LL, 1, 0, 0LL),
          CAutoHandle<void *>::~CAutoHandle<void *>(v3 + 136),
          (*(_QWORD *)(v3 + 136) = EventW) != 0LL) )
    {
      ResetEvent(EventW);
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)&v17);
  if ( v4 )
  {
    try
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x4D2,
        (unsigned int)"internal\\onecoreuapShell\\inc\\SettingHandlersBaseCore.h",
        v8);
      v3 = a1;
      v2 = a2;
    }
    *(_BYTE *)(v3 + 42) = 0;
    *(_DWORD *)(v3 + 160) = -2147418113;
    SystemSettings::DataModel::AutoMTAUsageCookie::Release((SystemSettings::DataModel::AutoMTAUsageCookie *)(v3 + 152));
    *(_BYTE *)(v3 + 144) = 0;
    v11 = *(void **)(v3 + 136);
    if ( v11 )
      SetEvent(v11);
  }
  v2[2].Ptr = &v2[1];
  v2[1].Ptr = &v2[1];
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)&v17);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)&v18);
}
