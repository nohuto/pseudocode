/*
 * XREFs of ?Register@?$CSingletonHelper@W4StartNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18016DC44
 * Callers:
 *     ??0PersonalizePreview@Personalization@SystemSettings@@QEAA@XZ @ 0x18016CB88 (--0PersonalizePreview@Personalization@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B02D4 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Initialization@?$CSingletonHelper@W4KeyboardNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x1800CE530 (-_Initialization@-$CSingletonHelper@W4KeyboardNotificationType@DataModel@SystemSettings@@@DataMo.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::StartNotification>::Register(
        __int64 a1,
        __int64 a2)
{
  char v3; // di
  HANDLE EventW; // rbx
  char *v5; // rcx
  _QWORD *v6; // rax
  __int64 v7; // rcx
  __int64 dwindex; // [rsp+60h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v9; // [rsp+68h] [rbp+10h] BYREF
  _RTL_CRITICAL_SECTION *v10; // [rsp+70h] [rbp+18h] BYREF

  dwindex = a1;
  v3 = 0;
  EnterCriticalSection(&stru_18036A400);
  v10 = &stru_18036A400;
  _InterlockedIncrement(&dword_18036A428);
  if ( byte_18036A460 && qword_18036A458 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_18036A458, (LPDWORD)&dwindex);
  if ( !byte_18036A3FA && !(_BYTE)word_18036A3F8 )
  {
    LOBYTE(word_18036A3F8) = 1;
    if ( !dword_18036A3D8 )
      goto LABEL_12;
    EventW = qword_18036A3E0;
    if ( !qword_18036A3E0 )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v5 = (char *)qword_18036A3E0;
      qword_18036A3E0 = 0LL;
      if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v5);
      qword_18036A3E0 = EventW;
      if ( !EventW )
        goto LABEL_12;
    }
    dword_18036A470 = -2147483638;
    ResetEvent(EventW);
    if ( !SHCreateThread(
            (LPTHREAD_START_ROUTINE)SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardNotificationType>::s_InitializationThread,
            &SystemSettings::Personalization::g_StartSingleton,
            4u,
            0LL) )
LABEL_12:
      v3 = 1;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
  EnterCriticalSection(&stru_18036A430);
  v9 = &stru_18036A430;
  v6 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v6 == v6 )
  {
    v7 = qword_18036A3E8;
    if ( *(__int64 **)(qword_18036A3E8 + 8) != &qword_18036A3E8 )
      __fastfail(3u);
    *v6 = qword_18036A3E8;
    *(_QWORD *)(a2 + 16) = &qword_18036A3E8;
    *(_QWORD *)(v7 + 8) = v6;
    qword_18036A3E8 = a2 + 8;
  }
  _InterlockedDecrement(&dword_18036A428);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardNotificationType>::_Initialization((__int64)&SystemSettings::Personalization::g_StartSingleton);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
}
