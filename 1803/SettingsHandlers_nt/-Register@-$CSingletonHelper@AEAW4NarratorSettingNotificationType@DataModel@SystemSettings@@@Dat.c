/*
 * XREFs of ?Register@?$CSingletonHelper@AEAW4NarratorSettingNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18002EF34
 * Callers:
 *     ??0CNarratorBeforeLoginSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18002C8F8 (--0CNarratorBeforeLoginSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?_Initialization@?$CSingletonHelper@AEAW4NarratorSettingNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x18001E968 (-_Initialization@-$CSingletonHelper@AEAW4NarratorSettingNotificationType@DataModel@SystemSetting.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180089E1C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180089E48 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ @ 0x18008FB90 (--1-$CAutoHandle@PEAX@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::NarratorSettingNotificationType &>::Register(
        __int64 a1,
        __int64 a2)
{
  char v3; // bl
  HANDLE EventW; // rdi
  _QWORD *v5; // rax
  __int64 v6; // rcx
  __int64 dwindex; // [rsp+60h] [rbp+8h] BYREF
  char v8; // [rsp+68h] [rbp+10h] BYREF
  char v9; // [rsp+70h] [rbp+18h] BYREF

  dwindex = a1;
  v3 = 0;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(&stru_180464680, &v9);
  _InterlockedIncrement(&dword_1804646A8);
  if ( byte_1804646E0 && pHandles )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &pHandles, (LPDWORD)&dwindex);
  if ( !byte_18046467A && !(_BYTE)word_180464678 )
  {
    if ( (LOBYTE(word_180464678) = 1, !dword_180464658)
      || (EventW = hEvent) == 0LL
      && (EventW = CreateEventW(0LL, 1, 0, 0LL),
          CAutoHandle<void *>::~CAutoHandle<void *>(&hEvent),
          (hEvent = EventW) == 0LL)
      || (dword_1804646F0 = -2147483638,
          ResetEvent(EventW),
          !SHCreateThread(
             (LPTHREAD_START_ROUTINE)SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::NarratorSettingNotificationType &>::s_InitializationThread,
             &SystemSettings::DataModel::`anonymous namespace'::g_narratorLogicSingleton,
             4u,
             0LL)) )
    {
      v3 = 1;
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)&v9);
  Microsoft::WRL::Wrappers::CriticalSection::Lock(&stru_1804646B0, &v8);
  v5 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v5 == v5 )
  {
    v6 = qword_180464668;
    if ( *(__int64 **)(qword_180464668 + 8) != &qword_180464668 )
      __fastfail(3u);
    *v5 = qword_180464668;
    *(_QWORD *)(a2 + 16) = &qword_180464668;
    *(_QWORD *)(v6 + 8) = v5;
    qword_180464668 = a2 + 8;
  }
  _InterlockedDecrement(&dword_1804646A8);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)&v8);
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::NarratorSettingNotificationType &>::_Initialization((__int64)&SystemSettings::DataModel::`anonymous namespace'::g_narratorLogicSingleton);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)&v8);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)&v9);
}
