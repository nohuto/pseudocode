/*
 * XREFs of ?Register@?$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800DCA08
 * Callers:
 *     ?_Initialize@CMbnPinSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800DF174 (-_Initialize@CMbnPinSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_Initialize@CMbnUnblockPinError@DataModel@SystemSettings@@AEAAJXZ @ 0x1800DF1B4 (-_Initialize@CMbnUnblockPinError@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_Initialize@CMbnUnblockPinSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800DF21C (-_Initialize@CMbnUnblockPinSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_Initialize@CSubsidyUnlockSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800DF2B0 (-_Initialize@CSubsidyUnlockSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180089E1C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Initialization@?$CSingletonHelper@ULanguageFeaturesOnDemandNotificationData@@@DataModel@SystemSettings@@AEAAXXZ @ 0x1800ECD9C (-_Initialization@-$CSingletonHelper@ULanguageFeaturesOnDemandNotificationData@@@DataModel@System.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::Register(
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
  EnterCriticalSection(&stru_180464E90);
  v10 = &stru_180464E90;
  _InterlockedIncrement(&dword_180464EB8);
  if ( byte_180464EF0 && qword_180464EE8 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180464EE8, (LPDWORD)&dwindex);
  if ( !byte_180464E8A && !(_BYTE)word_180464E88 )
  {
    LOBYTE(word_180464E88) = 1;
    if ( !dword_180464E68 )
      goto LABEL_12;
    EventW = qword_180464E70;
    if ( !qword_180464E70 )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v5 = (char *)qword_180464E70;
      qword_180464E70 = 0LL;
      if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v5);
      qword_180464E70 = EventW;
      if ( !EventW )
        goto LABEL_12;
    }
    dword_180464F00 = -2147483638;
    ResetEvent(EventW);
    if ( !SHCreateThread(
            SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::s_InitializationThread,
            &SystemSettings::DataModel::g_SimPinEventListener,
            4u,
            0LL) )
LABEL_12:
      v3 = 1;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
  EnterCriticalSection(&stru_180464EC0);
  v9 = &stru_180464EC0;
  v6 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v6 == v6 )
  {
    v7 = qword_180464E78;
    if ( *(__int64 **)(qword_180464E78 + 8) != &qword_180464E78 )
      __fastfail(3u);
    *v6 = qword_180464E78;
    *(_QWORD *)(a2 + 16) = &qword_180464E78;
    *(_QWORD *)(v7 + 8) = v6;
    qword_180464E78 = a2 + 8;
  }
  _InterlockedDecrement(&dword_180464EB8);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<LanguageFeaturesOnDemandNotificationData>::_Initialization(&SystemSettings::DataModel::g_SimPinEventListener);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
}
