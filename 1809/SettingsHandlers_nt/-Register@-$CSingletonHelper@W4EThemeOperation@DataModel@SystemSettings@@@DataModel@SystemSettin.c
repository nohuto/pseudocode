/*
 * XREFs of ?Register@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800C2674
 * Callers:
 *     ??0CHighContrastActiveSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18002CB2C (--0CHighContrastActiveSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CHighContrast@DataModel@SystemSettings@@QEAA@XZ @ 0x1800C0100 (--0CHighContrast@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180096224 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Initialization@?$CSingletonHelper@W4KeyboardNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x1800B2404 (-_Initialization@-$CSingletonHelper@W4KeyboardNotificationType@DataModel@SystemSettings@@@DataMo.c)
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
  EnterCriticalSection(&stru_1803E0B60);
  v10 = &stru_1803E0B60;
  _InterlockedIncrement(&dword_1803E0B88);
  if ( byte_1803E0BC0 && qword_1803E0BB8 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_1803E0BB8, (LPDWORD)&dwindex);
  if ( !byte_1803E0B5A && !(_BYTE)word_1803E0B58 )
  {
    LOBYTE(word_1803E0B58) = 1;
    if ( !dword_1803E0B38 )
      goto LABEL_12;
    EventW = qword_1803E0B40;
    if ( !qword_1803E0B40 )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v5 = (char *)qword_1803E0B40;
      qword_1803E0B40 = 0LL;
      if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v5);
      qword_1803E0B40 = EventW;
      if ( !EventW )
        goto LABEL_12;
    }
    dword_1803E0BD0 = -2147483638;
    ResetEvent(EventW);
    if ( !SHCreateThread(
            (LPTHREAD_START_ROUTINE)SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardNotificationType>::s_InitializationThread,
            &qword_1803E0B30,
            4u,
            0LL) )
LABEL_12:
      v3 = 1;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
  EnterCriticalSection(&stru_1803E0B90);
  v9 = &stru_1803E0B90;
  v6 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v6 == v6 )
  {
    v7 = qword_1803E0B48;
    if ( *(__int64 **)(qword_1803E0B48 + 8) != &qword_1803E0B48 )
      __fastfail(3u);
    *v6 = qword_1803E0B48;
    *(_QWORD *)(a2 + 16) = &qword_1803E0B48;
    *(_QWORD *)(v7 + 8) = v6;
    qword_1803E0B48 = a2 + 8;
  }
  _InterlockedDecrement(&dword_1803E0B88);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardNotificationType>::_Initialization((__int64)&qword_1803E0B30);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
}
