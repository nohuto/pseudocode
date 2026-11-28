/*
 * XREFs of ?Register@?$CSingletonHelper@W4CursorNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18003AF38
 * Callers:
 *     ??0CursorCustomColorSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180039884 (--0CursorCustomColorSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CursorSizeSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180039934 (--0CursorSizeSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CursorSuggestedColorsSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800399E0 (--0CursorSuggestedColorsSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CMouseCursorSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800E11D4 (--0CMouseCursorSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?_Initialization@?$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x1800209C8 (-_Initialization@-$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180036FB8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ @ 0x1800AEEB4 (--1-$CAutoHandle@PEAX@@QEAA@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800AFE34 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::CursorNotification>::Register(
        __int64 a1,
        __int64 a2)
{
  char v3; // bl
  HANDLE EventW; // rdi
  _QWORD *v5; // rax
  __int64 v6; // rcx
  __int64 dwindex; // [rsp+60h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v8; // [rsp+68h] [rbp+10h] BYREF
  _RTL_CRITICAL_SECTION *v9; // [rsp+70h] [rbp+18h] BYREF

  dwindex = a1;
  v3 = 0;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(&stru_180365AD0, &v9);
  _InterlockedIncrement(&dword_180365AF8);
  if ( byte_180365B30 && qword_180365B28 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180365B28, (LPDWORD)&dwindex);
  if ( !byte_180365ACA && !(_BYTE)word_180365AC8 )
  {
    if ( (LOBYTE(word_180365AC8) = 1, !dword_180365AA8)
      || (EventW = qword_180365AB0) == 0LL
      && (EventW = CreateEventW(0LL, 1, 0, 0LL),
          CAutoHandle<void *>::~CAutoHandle<void *>(&qword_180365AB0),
          (qword_180365AB0 = EventW) == 0LL)
      || (dword_180365B40 = -2147483638,
          ResetEvent(EventW),
          !SHCreateThread(
             (LPTHREAD_START_ROUTINE)SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::CursorNotification>::s_InitializationThread,
             &qword_180365AA0,
             4u,
             0LL)) )
    {
      v3 = 1;
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)&v9);
  Microsoft::WRL::Wrappers::CriticalSection::Lock(&stru_180365B00, &v8);
  v5 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v5 == v5 )
  {
    v6 = qword_180365AB8;
    if ( *(__int64 **)(qword_180365AB8 + 8) != &qword_180365AB8 )
      __fastfail(3u);
    *v5 = qword_180365AB8;
    *(_QWORD *)(a2 + 16) = &qword_180365AB8;
    *(_QWORD *)(v6 + 8) = v5;
    qword_180365AB8 = a2 + 8;
  }
  _InterlockedDecrement(&dword_180365AF8);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)&v8);
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::Speech::AddVoicesNotificationData>::_Initialization((__int64)&qword_180365AA0);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)&v8);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)&v9);
}
