/*
 * XREFs of ?Register@?$CSingletonHelper@URadioNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180165AB0
 * Callers:
 *     ??$Make@VCBluetoothRadioInstanceList@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBluetoothRadioInstanceList@DataModel@SystemSettings@@@12@XZ @ 0x180165E68 (--$Make@VCBluetoothRadioInstanceList@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-.c)
 * Callees:
 *     ?_Initialization@?$CSingletonHelper@URadioNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x180165C90 (-_Initialization@-$CSingletonHelper@URadioNotification@DataModel@SystemSettings@@@DataModel@Syst.c)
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
  EnterCriticalSection(&stru_18039B150);
  _InterlockedIncrement(&dword_18039B178);
  if ( byte_18039B1B0 && qword_18039B1A8 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_18039B1A8, (LPDWORD)&dwindex);
  if ( !byte_18039B14A && !byte_18039B148 )
  {
    byte_18039B148 = 1;
    if ( !dword_18039B128 )
      goto LABEL_12;
    EventW = qword_18039B130;
    if ( !qword_18039B130 )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v5 = (char *)qword_18039B130;
      qword_18039B130 = 0LL;
      if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v5);
      qword_18039B130 = EventW;
      if ( !EventW )
        goto LABEL_12;
    }
    dword_18039B1C0 = -2147483638;
    ResetEvent(EventW);
    if ( !SHCreateThread(
            SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::RadioNotification>::s_InitializationThread,
            &SystemSettings::DataModel::g_RadioDataManagerSingleton,
            4u,
            0LL) )
LABEL_12:
      v3 = 1;
  }
  LeaveCriticalSection(&stru_18039B150);
  v9 = 0LL;
  EnterCriticalSection(&stru_18039B180);
  v6 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v6 == v6 )
  {
    v7 = qword_18039B138;
    if ( *(__int64 **)(qword_18039B138 + 8) != &qword_18039B138 )
      __fastfail(3u);
    *v6 = qword_18039B138;
    *(_QWORD *)(a2 + 16) = &qword_18039B138;
    *(_QWORD *)(v7 + 8) = v6;
    qword_18039B138 = a2 + 8;
  }
  _InterlockedDecrement(&dword_18039B178);
  LeaveCriticalSection(&stru_18039B180);
  v10 = 0LL;
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::RadioNotification>::_Initialization(&SystemSettings::DataModel::g_RadioDataManagerSingleton);
}
