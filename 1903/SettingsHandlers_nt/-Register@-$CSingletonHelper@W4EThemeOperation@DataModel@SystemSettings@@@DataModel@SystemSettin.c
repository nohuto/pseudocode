/*
 * XREFs of ?Register@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800DF52C
 * Callers:
 *     ??0CHighContrastActiveSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180038808 (--0CHighContrastActiveSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CHighContrast@DataModel@SystemSettings@@QEAA@XZ @ 0x1800DCFE0 (--0CHighContrast@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800AFE34 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Initialization@?$CSingletonHelper@W4KeyboardNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x1800CB500 (-_Initialization@-$CSingletonHelper@W4KeyboardNotificationType@DataModel@SystemSettings@@@DataMo.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::Register(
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
  EnterCriticalSection(&stru_1803659A0);
  v10 = &stru_1803659A0;
  _InterlockedIncrement(&dword_1803659C8);
  if ( byte_180365A00 && qword_1803659F8 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_1803659F8, (LPDWORD)&dwindex);
  if ( !byte_18036599A && !(_BYTE)word_180365998 )
  {
    LOBYTE(word_180365998) = 1;
    if ( !dword_180365978 )
      goto LABEL_12;
    EventW = qword_180365980;
    if ( !qword_180365980 )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v5 = (char *)qword_180365980;
      qword_180365980 = 0LL;
      if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v5);
      qword_180365980 = EventW;
      if ( !EventW )
        goto LABEL_12;
    }
    dword_180365A10 = -2147483638;
    ResetEvent(EventW);
    if ( !SHCreateThread(
            (LPTHREAD_START_ROUTINE)SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardNotificationType>::s_InitializationThread,
            &qword_180365970,
            4u,
            0LL) )
LABEL_12:
      v3 = 1;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
  EnterCriticalSection(&stru_1803659D0);
  v9 = &stru_1803659D0;
  v6 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v6 == v6 )
  {
    v7 = qword_180365988;
    if ( *(__int64 **)(qword_180365988 + 8) != &qword_180365988 )
      __fastfail(3u);
    *v6 = qword_180365988;
    *(_QWORD *)(a2 + 16) = &qword_180365988;
    *(_QWORD *)(v7 + 8) = v6;
    qword_180365988 = a2 + 8;
  }
  _InterlockedDecrement(&dword_1803659C8);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardNotificationType>::_Initialization((__int64)&qword_180365970);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
}
