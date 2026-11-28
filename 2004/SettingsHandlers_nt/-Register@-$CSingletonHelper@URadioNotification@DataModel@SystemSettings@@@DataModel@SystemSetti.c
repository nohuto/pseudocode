/*
 * XREFs of ?Register@?$CSingletonHelper@URadioNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180165F50
 * Callers:
 *     ??$Make@VCBluetoothRadioInstanceList@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBluetoothRadioInstanceList@DataModel@SystemSettings@@@12@XZ @ 0x180166308 (--$Make@VCBluetoothRadioInstanceList@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-.c)
 * Callees:
 *     ?_Initialization@?$CSingletonHelper@URadioNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x180166130 (-_Initialization@-$CSingletonHelper@URadioNotification@DataModel@SystemSettings@@@DataModel@Syst.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::RadioNotification>::Register(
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
  EnterCriticalSection(&stru_180396020);
  _InterlockedIncrement(&dword_180396048);
  if ( byte_180396080 && qword_180396078 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180396078, (LPDWORD)&dwindex);
  if ( !byte_18039601A && !byte_180396018 )
  {
    byte_180396018 = 1;
    if ( !dword_180395FF8 )
      goto LABEL_12;
    EventW = qword_180396000;
    if ( !qword_180396000 )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v5 = (char *)qword_180396000;
      qword_180396000 = 0LL;
      if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v5);
      qword_180396000 = EventW;
      if ( !EventW )
        goto LABEL_12;
    }
    dword_180396090 = -2147483638;
    ResetEvent(EventW);
    if ( !SHCreateThread(
            SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::RadioNotification>::s_InitializationThread,
            &SystemSettings::DataModel::g_RadioDataManagerSingleton,
            4u,
            0LL) )
LABEL_12:
      v3 = 1;
  }
  LeaveCriticalSection(&stru_180396020);
  v9 = 0LL;
  EnterCriticalSection(&stru_180396050);
  v6 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v6 == v6 )
  {
    v7 = qword_180396008;
    if ( *(__int64 **)(qword_180396008 + 8) != &qword_180396008 )
      __fastfail(3u);
    *v6 = qword_180396008;
    *(_QWORD *)(a2 + 16) = &qword_180396008;
    *(_QWORD *)(v7 + 8) = v6;
    qword_180396008 = a2 + 8;
  }
  _InterlockedDecrement(&dword_180396048);
  LeaveCriticalSection(&stru_180396050);
  v10 = 0LL;
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::RadioNotification>::_Initialization(&SystemSettings::DataModel::g_RadioDataManagerSingleton);
}
