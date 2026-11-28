/*
 * XREFs of ?Register@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800F2330
 * Callers:
 *     ??0CLanguageAddInputMethodSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800F0EDC (--0CLanguageAddInputMethodSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800F13B8 (--0CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??$Make@VCLangugeInputMethodSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLangugeInputMethodSetting@DataModel@SystemSettings@@@12@XZ @ 0x1800F3180 (--$Make@VCLangugeInputMethodSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$.c)
 * Callees:
 *     ?_Initialization@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@AEAAXXZ @ 0x1800F27FC (-_Initialization@-$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@AEA.c)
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
  __int64 v9; // [rsp+68h] [rbp+10h]
  __int64 v10; // [rsp+70h] [rbp+18h]

  dwindex = a1;
  v3 = 0;
  EnterCriticalSection(&stru_1803937D0);
  _InterlockedIncrement(&dword_1803937F8);
  if ( byte_180393830 && qword_180393828 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180393828, (LPDWORD)&dwindex);
  if ( !byte_1803937CA && !byte_1803937C8 )
  {
    byte_1803937C8 = 1;
    if ( !dword_1803937A8 )
      goto LABEL_12;
    EventW = qword_1803937B0;
    if ( !qword_1803937B0 )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v5 = (char *)qword_1803937B0;
      qword_1803937B0 = 0LL;
      if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v5);
      qword_1803937B0 = EventW;
      if ( !EventW )
        goto LABEL_12;
    }
    dword_180393840 = -2147483638;
    ResetEvent(EventW);
    if ( !SHCreateThread(
            SystemSettings::DataModel::CSingletonHelper<SInputMethodNotification &>::s_InitializationThread,
            &g_InputMethodsData,
            4u,
            0LL) )
LABEL_12:
      v3 = 1;
  }
  LeaveCriticalSection(&stru_1803937D0);
  v9 = 0LL;
  EnterCriticalSection(&stru_180393800);
  v6 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v6 == v6 )
  {
    v7 = qword_1803937B8;
    if ( *(__int64 **)(qword_1803937B8 + 8) != &qword_1803937B8 )
      __fastfail(3u);
    *v6 = qword_1803937B8;
    *(_QWORD *)(a2 + 16) = &qword_1803937B8;
    *(_QWORD *)(v7 + 8) = v6;
    qword_1803937B8 = a2 + 8;
  }
  _InterlockedDecrement(&dword_1803937F8);
  LeaveCriticalSection(&stru_180393800);
  v10 = 0LL;
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<SInputMethodNotification &>::_Initialization(&g_InputMethodsData);
}
