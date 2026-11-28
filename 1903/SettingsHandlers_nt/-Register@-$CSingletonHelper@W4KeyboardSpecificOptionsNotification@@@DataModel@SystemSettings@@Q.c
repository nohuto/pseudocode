/*
 * XREFs of ?Register@?$CSingletonHelper@W4KeyboardSpecificOptionsNotification@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18005078C
 * Callers:
 *     ??0CKeyboardOption@DataModel@SystemSettings@@QEAA@XZ @ 0x18005344C (--0CKeyboardOption@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CKeyboardSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180123424 (--0CKeyboardSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180036FB8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?_Initialization@?$CSingletonHelper@W4KeyboardSpecificOptionsNotification@@@DataModel@SystemSettings@@AEAAXXZ @ 0x18005178C (-_Initialization@-$CSingletonHelper@W4KeyboardSpecificOptionsNotification@@@DataModel@SystemSett.c)
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ @ 0x1800AEEB4 (--1-$CAutoHandle@PEAX@@QEAA@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800AFE34 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSingletonHelper<enum KeyboardSpecificOptionsNotification>::Register(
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
  Microsoft::WRL::Wrappers::CriticalSection::Lock(&stru_180368060, &v9);
  _InterlockedIncrement(&dword_180368088);
  if ( byte_1803680C0 && qword_1803680B8 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_1803680B8, (LPDWORD)&dwindex);
  if ( !byte_18036805A && !(_BYTE)word_180368058 )
  {
    if ( (LOBYTE(word_180368058) = 1, !dword_180368038)
      || (EventW = qword_180368040) == 0LL
      && (EventW = CreateEventW(0LL, 1, 0, 0LL),
          CAutoHandle<void *>::~CAutoHandle<void *>(&qword_180368040),
          (qword_180368040 = EventW) == 0LL)
      || (dword_1803680D0 = -2147483638,
          ResetEvent(EventW),
          !SHCreateThread(
             SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::StickerGalleryOperation>::s_InitializationThread,
             &g_keyboardSpecificOptionsSingleton,
             4u,
             0LL)) )
    {
      v3 = 1;
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)&v9);
  Microsoft::WRL::Wrappers::CriticalSection::Lock(&stru_180368090, &v8);
  v5 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v5 == v5 )
  {
    v6 = qword_180368048;
    if ( *(__int64 **)(qword_180368048 + 8) != &qword_180368048 )
      __fastfail(3u);
    *v5 = qword_180368048;
    *(_QWORD *)(a2 + 16) = &qword_180368048;
    *(_QWORD *)(v6 + 8) = v5;
    qword_180368048 = a2 + 8;
  }
  _InterlockedDecrement(&dword_180368088);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)&v8);
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<enum KeyboardSpecificOptionsNotification>::_Initialization(&g_keyboardSpecificOptionsSingleton);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)&v8);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)&v9);
}
