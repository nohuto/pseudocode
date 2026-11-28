/*
 * XREFs of ?Register@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800F3AE0
 * Callers:
 *     ??0CLanguageAddInputMethodSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800F268C (--0CLanguageAddInputMethodSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800F2B68 (--0CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??$Make@VCLangugeInputMethodSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLangugeInputMethodSetting@DataModel@SystemSettings@@@12@XZ @ 0x1800F4930 (--$Make@VCLangugeInputMethodSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$.c)
 * Callees:
 *     ?_Initialization@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@AEAAXXZ @ 0x1800F3FAC (-_Initialization@-$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@AEA.c)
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
  EnterCriticalSection(&stru_180399940);
  _InterlockedIncrement(&dword_180399968);
  if ( byte_1803999A0 && qword_180399998 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180399998, (LPDWORD)&dwindex);
  if ( !byte_18039993A && !byte_180399938 )
  {
    byte_180399938 = 1;
    if ( !dword_180399918 )
      goto LABEL_12;
    EventW = qword_180399920;
    if ( !qword_180399920 )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v5 = (char *)qword_180399920;
      qword_180399920 = 0LL;
      if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v5);
      qword_180399920 = EventW;
      if ( !EventW )
        goto LABEL_12;
    }
    dword_1803999B0 = -2147483638;
    ResetEvent(EventW);
    if ( !SHCreateThread(
            SystemSettings::DataModel::CSingletonHelper<SInputMethodNotification &>::s_InitializationThread,
            &g_InputMethodsData,
            4u,
            0LL) )
LABEL_12:
      v3 = 1;
  }
  LeaveCriticalSection(&stru_180399940);
  v9 = 0LL;
  EnterCriticalSection(&stru_180399970);
  v6 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v6 == v6 )
  {
    v7 = qword_180399928;
    if ( *(__int64 **)(qword_180399928 + 8) != &qword_180399928 )
      __fastfail(3u);
    *v6 = qword_180399928;
    *(_QWORD *)(a2 + 16) = &qword_180399928;
    *(_QWORD *)(v7 + 8) = v6;
    qword_180399928 = a2 + 8;
  }
  _InterlockedDecrement(&dword_180399968);
  LeaveCriticalSection(&stru_180399970);
  v10 = 0LL;
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<SInputMethodNotification &>::_Initialization(&g_InputMethodsData);
}
