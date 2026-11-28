/*
 * XREFs of ?Unregister@?$CSingletonHelper@AEAW4NarratorSettingNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180043A34
 * Callers:
 *     ??1CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18003F2B8 (--1CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CNarratorReadingWithIntentBoolSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18003F3C8 (--1CNarratorReadingWithIntentBoolSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??_GCNarratorBeforeSignInSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18003F82C (--_GCNarratorBeforeSignInSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180036FB8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ @ 0x1800AEEB4 (--1-$CAutoHandle@PEAX@@QEAA@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800AFE34 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ @ 0x1800B0330 (-Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::NarratorSettingNotificationType &>::Unregister(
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
  if ( !byte_18036691A && qword_180366900 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180366900, (LPDWORD)&v8);
  v3 = 0;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(&stru_180366950, &v10);
  for ( i = (__int64 *)qword_180366908; i != &qword_180366908; i = (__int64 *)*i )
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
  Microsoft::WRL::Wrappers::CriticalSection::Lock(&stru_180366920, &v8);
  if ( !dword_180366948 && (__int64 *)qword_180366908 == &qword_180366908 && !byte_180366980 && dword_180366990 >= 0 )
  {
    v3 = 1;
    byte_180366980 = 1;
    EventW = qword_180366978;
    if ( qword_180366978
      || (EventW = CreateEventW(0LL, 1, 0, 0LL),
          CAutoHandle<void *>::~CAutoHandle<void *>(&qword_180366978),
          (qword_180366978 = EventW) != 0LL) )
    {
      ResetEvent(EventW);
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)&v8);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64 *))(SystemSettings::DataModel::`anonymous namespace'::g_narratorLogicSingleton + 16))(&SystemSettings::DataModel::`anonymous namespace'::g_narratorLogicSingleton);
    byte_18036691A = 0;
    dword_180366990 = -2147418113;
    SystemSettings::DataModel::AutoMTAUsageCookie::Release((SystemSettings::DataModel::AutoMTAUsageCookie *)&qword_180366988);
    byte_180366980 = 0;
    if ( qword_180366978 )
      SetEvent(qword_180366978);
  }
  a2[2].Ptr = &a2[1];
  a2[1].Ptr = &a2[1];
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)&v8);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)&v10);
}
