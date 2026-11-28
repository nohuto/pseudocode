/*
 * XREFs of ?Register@?$CSingletonHelper@UMbnEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800A42B0
 * Callers:
 *     ?_Initialize@CSubsidyUnlockSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18009D630 (-_Initialize@CSubsidyUnlockSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_InitPossibleValues@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A2DAC (-_InitPossibleValues@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?_Initialization@?$CSingletonHelper@UMbnEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x1800A4BC4 (-_Initialization@-$CSingletonHelper@UMbnEventData@DataModel@SystemSettings@@@DataModel@SystemSet.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnEventData>::Register(
        __int64 a1,
        __int64 a2)
{
  char v3; // di
  HANDLE EventW; // rbx
  char *v5; // rcx
  _QWORD *v6; // rax
  __int64 v7; // rcx
  __int64 dwindex; // [rsp+60h] [rbp+8h] BYREF
  __int64 v9; // [rsp+68h] [rbp+10h]
  __int64 v10; // [rsp+70h] [rbp+18h]

  dwindex = a1;
  v3 = 0;
  EnterCriticalSection(&stru_180392AC0);
  _InterlockedIncrement(&dword_180392AE8);
  if ( byte_180392B20 && qword_180392B18 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180392B18, (LPDWORD)&dwindex);
  if ( !byte_180392ABA && !byte_180392AB8 )
  {
    byte_180392AB8 = 1;
    if ( !dword_180392A98 )
      goto LABEL_12;
    EventW = qword_180392AA0;
    if ( !qword_180392AA0 )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v5 = (char *)qword_180392AA0;
      qword_180392AA0 = 0LL;
      if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v5);
      qword_180392AA0 = EventW;
      if ( !EventW )
        goto LABEL_12;
    }
    dword_180392B30 = -2147483638;
    ResetEvent(EventW);
    if ( !SHCreateThread(
            SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnEventData>::s_InitializationThread,
            &SystemSettings::DataModel::g_MbnEventListener,
            4u,
            0LL) )
LABEL_12:
      v3 = 1;
  }
  LeaveCriticalSection(&stru_180392AC0);
  v9 = 0LL;
  EnterCriticalSection(&stru_180392AF0);
  v6 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v6 == v6 )
  {
    v7 = qword_180392AA8;
    if ( *(__int64 **)(qword_180392AA8 + 8) != &qword_180392AA8 )
      __fastfail(3u);
    *v6 = qword_180392AA8;
    *(_QWORD *)(a2 + 16) = &qword_180392AA8;
    *(_QWORD *)(v7 + 8) = v6;
    qword_180392AA8 = a2 + 8;
  }
  _InterlockedDecrement(&dword_180392AE8);
  LeaveCriticalSection(&stru_180392AF0);
  v10 = 0LL;
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnEventData>::_Initialization(&SystemSettings::DataModel::g_MbnEventListener);
}
