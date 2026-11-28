/*
 * XREFs of ?Register@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800B87AC
 * Callers:
 *     ??0CHighContrastActiveSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180029D40 (--0CHighContrastActiveSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CHighContrast@DataModel@SystemSettings@@QEAA@XZ @ 0x1800B650C (--0CHighContrast@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180089E1C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Initialization@?$CSingletonHelper@W4KeyboardNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x1800BDE64 (-_Initialization@-$CSingletonHelper@W4KeyboardNotificationType@DataModel@SystemSettings@@@DataMo.c)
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
  EnterCriticalSection(&stru_180463A50);
  v10 = &stru_180463A50;
  _InterlockedIncrement(&dword_180463A78);
  if ( byte_180463AB0 && qword_180463AA8 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180463AA8, (LPDWORD)&dwindex);
  if ( !byte_180463A4A && !(_BYTE)word_180463A48 )
  {
    LOBYTE(word_180463A48) = 1;
    if ( !dword_180463A28 )
      goto LABEL_12;
    EventW = qword_180463A30;
    if ( !qword_180463A30 )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v5 = (char *)qword_180463A30;
      qword_180463A30 = 0LL;
      if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v5);
      qword_180463A30 = EventW;
      if ( !EventW )
        goto LABEL_12;
    }
    dword_180463AC0 = -2147483638;
    ResetEvent(EventW);
    if ( !SHCreateThread(
            SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardNotificationType>::s_InitializationThread,
            &qword_180463A20,
            4u,
            0LL) )
LABEL_12:
      v3 = 1;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
  EnterCriticalSection(&stru_180463A80);
  v9 = &stru_180463A80;
  v6 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v6 == v6 )
  {
    v7 = qword_180463A38;
    if ( *(__int64 **)(qword_180463A38 + 8) != &qword_180463A38 )
      __fastfail(3u);
    *v6 = qword_180463A38;
    *(_QWORD *)(a2 + 16) = &qword_180463A38;
    *(_QWORD *)(v7 + 8) = v6;
    qword_180463A38 = a2 + 8;
  }
  _InterlockedDecrement(&dword_180463A78);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardNotificationType>::_Initialization(&qword_180463A20);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
}
