/*
 * XREFs of ?Register@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180066F7C
 * Callers:
 *     ??$Make@VCHighContrast@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCHighContrast@DataModel@SystemSettings@@@12@XZ @ 0x180067BD0 (--$Make@VCHighContrast@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCHigh.c)
 *     ??$Make@VCHighContrastActiveSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCHighContrastActiveSetting@DataModel@SystemSettings@@@12@XZ @ 0x180067CDC (--$Make@VCHighContrastActiveSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$.c)
 * Callees:
 *     ?_Initialization@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x180067760 (-_Initialization@-$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@Syste.c)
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
  __int64 v9; // [rsp+68h] [rbp+10h]
  __int64 v10; // [rsp+70h] [rbp+18h]

  dwindex = a1;
  v3 = 0;
  EnterCriticalSection(&stru_180392D40);
  _InterlockedIncrement(&dword_180392D68);
  if ( byte_180392DA0 && qword_180392D98 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180392D98, (LPDWORD)&dwindex);
  if ( !byte_180392D3A && !byte_180392D38 )
  {
    byte_180392D38 = 1;
    if ( !dword_180392D18 )
      goto LABEL_12;
    EventW = pHandles;
    if ( !pHandles )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v5 = (char *)pHandles;
      pHandles = 0LL;
      if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v5);
      pHandles = EventW;
      if ( !EventW )
        goto LABEL_12;
    }
    LODWORD(dword_180392DB0) = -2147483638;
    ResetEvent(EventW);
    if ( !SHCreateThread(
            SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::s_InitializationThread,
            &off_180392D10,
            4u,
            0LL) )
LABEL_12:
      v3 = 1;
  }
  LeaveCriticalSection(&stru_180392D40);
  v9 = 0LL;
  EnterCriticalSection(&stru_180392D70);
  v6 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v6 == v6 )
  {
    v7 = qword_180392D28;
    if ( *(__int64 **)(qword_180392D28 + 8) != &qword_180392D28 )
      __fastfail(3u);
    *v6 = qword_180392D28;
    *(_QWORD *)(a2 + 16) = &qword_180392D28;
    *(_QWORD *)(v7 + 8) = v6;
    qword_180392D28 = a2 + 8;
  }
  _InterlockedDecrement(&dword_180392D68);
  LeaveCriticalSection(&stru_180392D70);
  v10 = 0LL;
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Initialization(&off_180392D10);
}
