/*
 * XREFs of ?Unregister@?$CSingletonHelper@W4KeyboardSpecificOptionsNotification@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18003FD84
 * Callers:
 *     ??1CKeyboardOption@DataModel@SystemSettings@@UEAA@XZ @ 0x1800423BC (--1CKeyboardOption@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??_GCKeyboardSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180108580 (--_GCKeyboardSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18002C3E4 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ @ 0x180095210 (--1-$CAutoHandle@PEAX@@QEAA@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180096224 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ @ 0x180096788 (-Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
void __fastcall SystemSettings::DataModel::CSingletonHelper<enum KeyboardSpecificOptionsNotification>::Unregister(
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
  if ( !byte_1803E30DA && qword_1803E30C0 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_1803E30C0, (LPDWORD)&v8);
  v3 = 0;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(&stru_1803E3110, &v10);
  for ( i = (__int64 *)qword_1803E30C8; i != &qword_1803E30C8; i = (__int64 *)*i )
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
  Microsoft::WRL::Wrappers::CriticalSection::Lock(&stru_1803E30E0, &v8);
  if ( !dword_1803E3108 && (__int64 *)qword_1803E30C8 == &qword_1803E30C8 && !byte_1803E3140 && dword_1803E3150 >= 0 )
  {
    v3 = 1;
    byte_1803E3140 = 1;
    EventW = qword_1803E3138;
    if ( qword_1803E3138
      || (EventW = CreateEventW(0LL, 1, 0, 0LL),
          CAutoHandle<void *>::~CAutoHandle<void *>(&qword_1803E3138),
          (qword_1803E3138 = EventW) != 0LL) )
    {
      ResetEvent(EventW);
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)&v8);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64 *))(g_keyboardSpecificOptionsSingleton + 16))(&g_keyboardSpecificOptionsSingleton);
    byte_1803E30DA = 0;
    dword_1803E3150 = -2147418113;
    SystemSettings::DataModel::AutoMTAUsageCookie::Release((SystemSettings::DataModel::AutoMTAUsageCookie *)&qword_1803E3148);
    byte_1803E3140 = 0;
    if ( qword_1803E3138 )
      SetEvent(qword_1803E3138);
  }
  a2[2].Ptr = &a2[1];
  a2[1].Ptr = &a2[1];
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)&v8);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)&v10);
}
