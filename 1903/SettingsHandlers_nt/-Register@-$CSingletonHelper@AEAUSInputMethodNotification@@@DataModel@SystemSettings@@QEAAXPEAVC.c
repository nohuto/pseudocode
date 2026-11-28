/*
 * XREFs of ?Register@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18013F524
 * Callers:
 *     ??0CLanguageAddInputMethodSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18013CD68 (--0CLanguageAddInputMethodSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18013D240 (--0CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CLangugeInputMethodSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18013D47C (--0CLangugeInputMethodSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800AFE34 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Initialization@?$CSingletonHelper@URadioNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x1800FFE90 (-_Initialization@-$CSingletonHelper@URadioNotification@DataModel@SystemSettings@@@DataModel@Syst.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSingletonHelper<SInputMethodNotification &>::Register(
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
  EnterCriticalSection(&stru_180368990);
  v10 = &stru_180368990;
  _InterlockedIncrement(&dword_1803689B8);
  if ( byte_1803689F0 && qword_1803689E8 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_1803689E8, (LPDWORD)&dwindex);
  if ( !byte_18036898A && !(_BYTE)word_180368988 )
  {
    LOBYTE(word_180368988) = 1;
    if ( !dword_180368968 )
      goto LABEL_12;
    EventW = qword_180368970;
    if ( !qword_180368970 )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v5 = (char *)qword_180368970;
      qword_180368970 = 0LL;
      if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v5);
      qword_180368970 = EventW;
      if ( !EventW )
        goto LABEL_12;
    }
    dword_180368A00 = -2147483638;
    ResetEvent(EventW);
    if ( !SHCreateThread(
            (LPTHREAD_START_ROUTINE)SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::s_InitializationThread,
            &g_InputMethodsData,
            4u,
            0LL) )
LABEL_12:
      v3 = 1;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
  EnterCriticalSection(&stru_1803689C0);
  v9 = &stru_1803689C0;
  v6 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v6 == v6 )
  {
    v7 = qword_180368978;
    if ( *(__int64 **)(qword_180368978 + 8) != &qword_180368978 )
      __fastfail(3u);
    *v6 = qword_180368978;
    *(_QWORD *)(a2 + 16) = &qword_180368978;
    *(_QWORD *)(v7 + 8) = v6;
    qword_180368978 = a2 + 8;
  }
  _InterlockedDecrement(&dword_1803689B8);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::RadioNotification>::_Initialization((__int64)&g_InputMethodsData);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
}
