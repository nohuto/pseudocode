/*
 * XREFs of ?Register@?$CSingletonHelper@PEAUPOWER_SETTING_CHANGE_REQUEST_NOTIFICATION@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801AA70C
 * Callers:
 *     ??0CPowerDuration@DataModel@SystemSettings@@QEAA@XZ @ 0x1801A98FC (--0CPowerDuration@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180096224 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Initialization@?$CSingletonHelper@URadioNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x1800E3E4C (-_Initialization@-$CSingletonHelper@URadioNotification@DataModel@SystemSettings@@@DataModel@Syst.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::POWER_SETTING_CHANGE_REQUEST_NOTIFICATION *>::Register(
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
  EnterCriticalSection(&stru_1803E4BB0);
  v10 = &stru_1803E4BB0;
  _InterlockedIncrement(&dword_1803E4BD8);
  if ( byte_1803E4C10 && qword_1803E4C08 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_1803E4C08, (LPDWORD)&dwindex);
  if ( !byte_1803E4BAA && !(_BYTE)word_1803E4BA8 )
  {
    LOBYTE(word_1803E4BA8) = 1;
    if ( !dword_1803E4B88 )
      goto LABEL_12;
    EventW = qword_1803E4B90;
    if ( !qword_1803E4B90 )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v5 = (char *)qword_1803E4B90;
      qword_1803E4B90 = 0LL;
      if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v5);
      qword_1803E4B90 = EventW;
      if ( !EventW )
        goto LABEL_12;
    }
    dword_1803E4C20 = -2147483638;
    ResetEvent(EventW);
    if ( !SHCreateThread(
            (LPTHREAD_START_ROUTINE)SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::s_InitializationThread,
            &SystemSettings::DataModel::g_PowerSingleton,
            4u,
            0LL) )
LABEL_12:
      v3 = 1;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
  EnterCriticalSection(&stru_1803E4BE0);
  v9 = &stru_1803E4BE0;
  v6 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v6 == v6 )
  {
    v7 = qword_1803E4B98;
    if ( *(__int64 **)(qword_1803E4B98 + 8) != &qword_1803E4B98 )
      __fastfail(3u);
    *v6 = qword_1803E4B98;
    *(_QWORD *)(a2 + 16) = &qword_1803E4B98;
    *(_QWORD *)(v7 + 8) = v6;
    qword_1803E4B98 = a2 + 8;
  }
  _InterlockedDecrement(&dword_1803E4BD8);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::RadioNotification>::_Initialization((__int64)&SystemSettings::DataModel::g_PowerSingleton);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
}
