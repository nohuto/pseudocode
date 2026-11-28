/*
 * XREFs of ?Register@?$CSingletonHelper@W4KeyboardSpecificOptionsNotification@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800C46E4
 * Callers:
 *     ??0CHardwareKeyboardTextPredictionType@DataModel@SystemSettings@@QEAA@XZ @ 0x1800C393C (--0CHardwareKeyboardTextPredictionType@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??$Make@VCKeyboardSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCKeyboardSetting@DataModel@SystemSettings@@@12@XZ @ 0x1800C4F5C (--$Make@VCKeyboardSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCK.c)
 * Callees:
 *     ?_Initialization@?$CSingletonHelper@W4KeyboardSpecificOptionsNotification@@@DataModel@SystemSettings@@AEAAXXZ @ 0x1800C4A98 (-_Initialization@-$CSingletonHelper@W4KeyboardSpecificOptionsNotification@@@DataModel@SystemSett.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSingletonHelper<enum KeyboardSpecificOptionsNotification>::Register(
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
  EnterCriticalSection(&stru_180393090);
  _InterlockedIncrement(&dword_1803930B8);
  if ( byte_1803930F0 && qword_1803930E8 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_1803930E8, (LPDWORD)&dwindex);
  if ( !byte_18039308A && !byte_180393088 )
  {
    byte_180393088 = 1;
    if ( !dword_180393068 )
      goto LABEL_12;
    EventW = qword_180393070;
    if ( !qword_180393070 )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v5 = (char *)qword_180393070;
      qword_180393070 = 0LL;
      if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v5);
      qword_180393070 = EventW;
      if ( !EventW )
        goto LABEL_12;
    }
    dword_180393100 = -2147483638;
    ResetEvent(EventW);
    if ( !SHCreateThread(
            SystemSettings::DataModel::CSingletonHelper<enum KeyboardSpecificOptionsNotification>::s_InitializationThread,
            &g_keyboardSpecificOptionsSingleton,
            4u,
            0LL) )
LABEL_12:
      v3 = 1;
  }
  LeaveCriticalSection(&stru_180393090);
  v9 = 0LL;
  EnterCriticalSection(&stru_1803930C0);
  v6 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v6 == v6 )
  {
    v7 = qword_180393078;
    if ( *(__int64 **)(qword_180393078 + 8) != &qword_180393078 )
      __fastfail(3u);
    *v6 = qword_180393078;
    *(_QWORD *)(a2 + 16) = &qword_180393078;
    *(_QWORD *)(v7 + 8) = v6;
    qword_180393078 = a2 + 8;
  }
  _InterlockedDecrement(&dword_1803930B8);
  LeaveCriticalSection(&stru_1803930C0);
  v10 = 0LL;
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<enum KeyboardSpecificOptionsNotification>::_Initialization(&g_keyboardSpecificOptionsSingleton);
}
