/*
 * XREFs of ?Unregister@?$CSingletonHelper@UCorpDeviceNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801B3288
 * Callers:
 *     ??1CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@@UEAA@XZ @ 0x1801AEAB4 (--1CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@@UEAA@XZ.c)
 *     ??1CCorpDeviceManagementSetting@WorkplaceHandlers@SystemSettings@@UEAA@XZ @ 0x1801AEB3C (--1CCorpDeviceManagementSetting@WorkplaceHandlers@SystemSettings@@UEAA@XZ.c)
 *     ??1CEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@UEAA@XZ @ 0x1801AEBD4 (--1CEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@UEAA@XZ.c)
 *     ??1CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@UEAA@XZ @ 0x1801AECF8 (--1CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@UEAA@XZ.c)
 *     ??1CAccountEnthusiast@WorkplaceHandlers@SystemSettings@@UEAA@XZ @ 0x1801B40A0 (--1CAccountEnthusiast@WorkplaceHandlers@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180089E1C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ @ 0x180090B50 (-Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CorpDeviceNotification>::Unregister(
        __int64 a1,
        RTL_SRWLOCK *a2)
{
  RTL_SRWLOCK *v2; // r15
  __int64 v3; // rdi
  char v4; // r13
  _QWORD *v5; // r14
  _QWORD *i; // rbx
  _QWORD *v7; // rcx
  _QWORD *v8; // rax
  HANDLE EventW; // rbx
  char *v10; // rcx
  const char *v11; // r9
  void *v12; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  _RTL_CRITICAL_SECTION *v18; // [rsp+90h] [rbp+18h] BYREF
  _RTL_CRITICAL_SECTION *v19; // [rsp+98h] [rbp+20h] BYREF

  v2 = a2;
  v3 = a1;
  if ( !*(_BYTE *)(a1 + 42) && *(_QWORD *)(a1 + 16) )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, (LPHANDLE)(a1 + 16), (LPDWORD)&v18);
  v4 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)(v3 + 96));
  v19 = (_RTL_CRITICAL_SECTION *)(v3 + 96);
  v5 = (_QWORD *)(v3 + 24);
  for ( i = *(_QWORD **)(v3 + 24); i != v5; i = (_QWORD *)*i )
  {
    if ( i - 1 == (_QWORD *)v2 )
    {
      AcquireSRWLockExclusive(v2 + 3);
      v7 = (_QWORD *)*i;
      v8 = (_QWORD *)i[1];
      if ( *(_QWORD **)(*i + 8LL) != i || (_QWORD *)*v8 != i )
        __fastfail(3u);
      *v8 = v7;
      v7[1] = v8;
      if ( v2 != (RTL_SRWLOCK *)-24LL )
        ReleaseSRWLockExclusive(v2 + 3);
      break;
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v19);
  EnterCriticalSection((LPCRITICAL_SECTION)(v3 + 48));
  v18 = (_RTL_CRITICAL_SECTION *)(v3 + 48);
  if ( !*(_DWORD *)(v3 + 88) && (_QWORD *)*v5 == v5 && !*(_BYTE *)(v3 + 144) && *(int *)(v3 + 160) >= 0 )
  {
    v4 = 1;
    *(_BYTE *)(v3 + 144) = 1;
    EventW = *(HANDLE *)(v3 + 136);
    if ( EventW )
      goto LABEL_21;
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    v10 = *(char **)(v3 + 136);
    *(_QWORD *)(v3 + 136) = 0LL;
    if ( (unsigned __int64)(v10 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v10);
    *(_QWORD *)(v3 + 136) = EventW;
    if ( EventW )
LABEL_21:
      ResetEvent(EventW);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v18);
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
        (__int64)"internal\\onecoreuapshell\\inc\\settinghandlersbasecore.h",
        v11);
      v3 = a1;
      v2 = a2;
    }
    *(_BYTE *)(v3 + 42) = 0;
    *(_DWORD *)(v3 + 160) = -2147418113;
    SystemSettings::DataModel::AutoMTAUsageCookie::Release((CO_MTA_USAGE_COOKIE *)(v3 + 152));
    *(_BYTE *)(v3 + 144) = 0;
    v12 = *(void **)(v3 + 136);
    if ( v12 )
      SetEvent(v12);
  }
  v2[2].Ptr = &v2[1];
  v2[1].Ptr = &v2[1];
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v18);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v19);
}
