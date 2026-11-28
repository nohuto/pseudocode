/*
 * XREFs of ?Register@?$CSingletonHelper@UMbnEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800A5C20
 * Callers:
 *     ?_Initialize@CSubsidyUnlockSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18009EFA0 (-_Initialize@CSubsidyUnlockSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_InitPossibleValues@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A471C (-_InitPossibleValues@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?_Initialization@?$CSingletonHelper@UMbnEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x1800A6534 (-_Initialization@-$CSingletonHelper@UMbnEventData@DataModel@SystemSettings@@@DataModel@SystemSet.c)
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
  EnterCriticalSection(&stru_180393B00);
  _InterlockedIncrement(&dword_180393B28);
  if ( byte_180393B60 && qword_180393B58 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180393B58, (LPDWORD)&dwindex);
  if ( !byte_180393AFA && !byte_180393AF8 )
  {
    byte_180393AF8 = 1;
    if ( !dword_180393AD8 )
      goto LABEL_12;
    EventW = qword_180393AE0;
    if ( !qword_180393AE0 )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v5 = (char *)qword_180393AE0;
      qword_180393AE0 = 0LL;
      if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v5);
      qword_180393AE0 = EventW;
      if ( !EventW )
        goto LABEL_12;
    }
    dword_180393B70 = -2147483638;
    ResetEvent(EventW);
    if ( !SHCreateThread(
            SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnEventData>::s_InitializationThread,
            &SystemSettings::DataModel::g_MbnEventListener,
            4u,
            0LL) )
LABEL_12:
      v3 = 1;
  }
  LeaveCriticalSection(&stru_180393B00);
  v9 = 0LL;
  EnterCriticalSection(&stru_180393B30);
  v6 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v6 == v6 )
  {
    v7 = qword_180393AE8;
    if ( *(__int64 **)(qword_180393AE8 + 8) != &qword_180393AE8 )
      __fastfail(3u);
    *v6 = qword_180393AE8;
    *(_QWORD *)(a2 + 16) = &qword_180393AE8;
    *(_QWORD *)(v7 + 8) = v6;
    qword_180393AE8 = a2 + 8;
  }
  _InterlockedDecrement(&dword_180393B28);
  LeaveCriticalSection(&stru_180393B30);
  v10 = 0LL;
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnEventData>::_Initialization(&SystemSettings::DataModel::g_MbnEventListener);
}
