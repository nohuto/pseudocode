/*
 * XREFs of ?Register@?$CSingletonHelper@W4ContinuumNotifyType@ContinuumSetting@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801BBA84
 * Callers:
 *     ??0ConsentMode@ContinuumSetting@SystemSettings@@QEAA@XZ @ 0x1801B88F0 (--0ConsentMode@ContinuumSetting@SystemSettings@@QEAA@XZ.c)
 *     ??0DisableTextWarning@ContinuumSetting@SystemSettings@@QEAA@XZ @ 0x1801B8A08 (--0DisableTextWarning@ContinuumSetting@SystemSettings@@QEAA@XZ.c)
 *     ??0DiscoveryMode@ContinuumSetting@SystemSettings@@QEAA@XZ @ 0x1801B8AA8 (--0DiscoveryMode@ContinuumSetting@SystemSettings@@QEAA@XZ.c)
 *     ??0PinMode@ContinuumSetting@SystemSettings@@QEAA@XZ @ 0x1801B8C20 (--0PinMode@ContinuumSetting@SystemSettings@@QEAA@XZ.c)
 *     ??0PowerMode@ContinuumSetting@SystemSettings@@QEAA@XZ @ 0x1801B8D40 (--0PowerMode@ContinuumSetting@SystemSettings@@QEAA@XZ.c)
 *     ??0UndeterminedWarning@ContinuumSetting@SystemSettings@@QEAA@XZ @ 0x1801B8DE8 (--0UndeterminedWarning@ContinuumSetting@SystemSettings@@QEAA@XZ.c)
 *     ??0WDIWarning@ContinuumSetting@SystemSettings@@QEAA@XZ @ 0x1801B8E88 (--0WDIWarning@ContinuumSetting@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B02D4 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Initialization@?$CSingletonHelper@URadioNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x180100870 (-_Initialization@-$CSingletonHelper@URadioNotification@DataModel@SystemSettings@@@DataModel@Syst.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::ContinuumSetting::ContinuumNotifyType>::Register(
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
  EnterCriticalSection(&stru_18036C030);
  v10 = &stru_18036C030;
  _InterlockedIncrement(&dword_18036C058);
  if ( byte_18036C090 && qword_18036C088 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_18036C088, (LPDWORD)&dwindex);
  if ( !byte_18036C02A && !(_BYTE)word_18036C028 )
  {
    LOBYTE(word_18036C028) = 1;
    if ( !dword_18036C008 )
      goto LABEL_12;
    EventW = qword_18036C010;
    if ( !qword_18036C010 )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v5 = (char *)qword_18036C010;
      qword_18036C010 = 0LL;
      if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v5);
      qword_18036C010 = EventW;
      if ( !EventW )
        goto LABEL_12;
    }
    dword_18036C0A0 = -2147483638;
    ResetEvent(EventW);
    if ( !SHCreateThread(
            (LPTHREAD_START_ROUTINE)SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::s_InitializationThread,
            &SystemSettings::ContinuumSetting::g_ContinuumSettingSingleton,
            4u,
            0LL) )
LABEL_12:
      v3 = 1;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
  EnterCriticalSection(&stru_18036C060);
  v9 = &stru_18036C060;
  v6 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v6 == v6 )
  {
    v7 = qword_18036C018;
    if ( *(__int64 **)(qword_18036C018 + 8) != &qword_18036C018 )
      __fastfail(3u);
    *v6 = qword_18036C018;
    *(_QWORD *)(a2 + 16) = &qword_18036C018;
    *(_QWORD *)(v7 + 8) = v6;
    qword_18036C018 = a2 + 8;
  }
  _InterlockedDecrement(&dword_18036C058);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::RadioNotification>::_Initialization((__int64)&SystemSettings::ContinuumSetting::g_ContinuumSettingSingleton);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
}
