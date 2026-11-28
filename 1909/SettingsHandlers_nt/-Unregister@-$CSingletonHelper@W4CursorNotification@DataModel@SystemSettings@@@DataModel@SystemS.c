/*
 * XREFs of ?Unregister@?$CSingletonHelper@W4CursorNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18003BBD0
 * Callers:
 *     ??_GCursorCustomColorSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18003A000 (--_GCursorCustomColorSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_ECursorSizeSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18003A0B0 (--_ECursorSizeSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_ECursorSuggestedColorsSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18003A160 (--_ECursorSuggestedColorsSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GCMouseCursorSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800E1A50 (--_GCMouseCursorSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18002C4A8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ @ 0x1800AF2C0 (--1-$CAutoHandle@PEAX@@QEAA@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B02D4 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ @ 0x1800B0838 (-Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::CursorNotification>::Unregister(
        _RTL_CRITICAL_SECTION *a1,
        RTL_SRWLOCK *a2)
{
  char v3; // r15
  __int64 *i; // rdi
  HANDLE EventW; // rdi
  __int64 v6; // rcx
  __int64 **v7; // rax
  _RTL_CRITICAL_SECTION *v8; // [rsp+60h] [rbp+8h] BYREF
  RTL_SRWLOCK *v9; // [rsp+68h] [rbp+10h]
  _RTL_CRITICAL_SECTION *v10; // [rsp+70h] [rbp+18h] BYREF

  v9 = a2;
  v8 = a1;
  if ( !byte_180366ACA && qword_180366AB0 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180366AB0, (LPDWORD)&v8);
  v3 = 0;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(&stru_180366B00, &v10);
  for ( i = (__int64 *)qword_180366AB8; i != &qword_180366AB8; i = (__int64 *)*i )
  {
    if ( i - 1 == (__int64 *)a2 )
    {
      AcquireSRWLockExclusive(a2 + 3);
      v6 = *i;
      v7 = (__int64 **)i[1];
      if ( *(__int64 **)(*i + 8) != i || *v7 != i )
        __fastfail(3u);
      *v7 = (__int64 *)v6;
      *(_QWORD *)(v6 + 8) = v7;
      if ( a2 != (RTL_SRWLOCK *)-24LL )
        ReleaseSRWLockExclusive(a2 + 3);
      break;
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)&v10);
  Microsoft::WRL::Wrappers::CriticalSection::Lock(&stru_180366AD0, &v8);
  if ( !dword_180366AF8 && (__int64 *)qword_180366AB8 == &qword_180366AB8 && !byte_180366B30 && dword_180366B40 >= 0 )
  {
    v3 = 1;
    byte_180366B30 = 1;
    EventW = qword_180366B28;
    if ( qword_180366B28
      || (EventW = CreateEventW(0LL, 1, 0, 0LL),
          CAutoHandle<void *>::~CAutoHandle<void *>(&qword_180366B28),
          (qword_180366B28 = EventW) != 0LL) )
    {
      ResetEvent(EventW);
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)&v8);
  if ( v3 )
  {
    (*(void (__fastcall **)(void *))(qword_180366AA0 + 16LL))(&qword_180366AA0);
    byte_180366ACA = 0;
    dword_180366B40 = -2147418113;
    SystemSettings::DataModel::AutoMTAUsageCookie::Release((SystemSettings::DataModel::AutoMTAUsageCookie *)&qword_180366B38);
    byte_180366B30 = 0;
    if ( qword_180366B28 )
      SetEvent(qword_180366B28);
  }
  a2[2].Ptr = &a2[1];
  a2[1].Ptr = &a2[1];
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)&v8);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)&v10);
}
