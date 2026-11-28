/*
 * XREFs of ?Unregister@?$CSingletonHelper@UMbnEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180105FD8
 * Callers:
 *     ??1CNetworkSelectionSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180102A20 (--1CNetworkSelectionSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CSubsidyUnlockSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180102B2C (--1CSubsidyUnlockSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18001F024 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800AFE34 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ @ 0x1800B0330 (-Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
void __fastcall SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnEventData>::Unregister(
        _RTL_CRITICAL_SECTION *a1,
        RTL_SRWLOCK *a2)
{
  char v3; // r15
  __int64 *i; // rsi
  HANDLE EventW; // rbx
  char *v6; // rcx
  __int64 v7; // rcx
  __int64 **v8; // rax
  _RTL_CRITICAL_SECTION *v9; // [rsp+60h] [rbp+8h] BYREF
  RTL_SRWLOCK *v10; // [rsp+68h] [rbp+10h]
  _RTL_CRITICAL_SECTION *v11; // [rsp+70h] [rbp+18h] BYREF

  v10 = a2;
  v9 = a1;
  if ( !byte_1803672BA && qword_1803672A0 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_1803672A0, (LPDWORD)&v9);
  v3 = 0;
  EnterCriticalSection(&stru_1803672F0);
  v11 = &stru_1803672F0;
  for ( i = (__int64 *)qword_1803672A8; i != &qword_1803672A8; i = (__int64 *)*i )
  {
    if ( i - 1 == (__int64 *)a2 )
    {
      AcquireSRWLockExclusive(a2 + 3);
      v9 = (_RTL_CRITICAL_SECTION *)&a2[3];
      v7 = *i;
      v8 = (__int64 **)i[1];
      if ( *(__int64 **)(*i + 8) != i || *v8 != i )
        __fastfail(3u);
      *v8 = (__int64 *)v7;
      *(_QWORD *)(v7 + 8) = v8;
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>((RTL_SRWLOCK **)&v9);
      break;
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v11);
  EnterCriticalSection(&stru_1803672C0);
  v9 = &stru_1803672C0;
  if ( !dword_1803672E8 && (__int64 *)qword_1803672A8 == &qword_1803672A8 && !byte_180367320 && dword_180367330 >= 0 )
  {
    v3 = 1;
    byte_180367320 = 1;
    EventW = qword_180367318;
    if ( qword_180367318 )
      goto LABEL_16;
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    v6 = (char *)qword_180367318;
    qword_180367318 = 0LL;
    if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v6);
    qword_180367318 = EventW;
    if ( EventW )
LABEL_16:
      ResetEvent(EventW);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64 *))(SystemSettings::DataModel::g_MbnEventListener + 16))(&SystemSettings::DataModel::g_MbnEventListener);
    byte_1803672BA = 0;
    dword_180367330 = -2147418113;
    SystemSettings::DataModel::AutoMTAUsageCookie::Release((CO_MTA_USAGE_COOKIE *)&qword_180367328);
    byte_180367320 = 0;
    if ( qword_180367318 )
      SetEvent(qword_180367318);
  }
  a2[2].Ptr = &a2[1];
  a2[1].Ptr = &a2[1];
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v11);
}
