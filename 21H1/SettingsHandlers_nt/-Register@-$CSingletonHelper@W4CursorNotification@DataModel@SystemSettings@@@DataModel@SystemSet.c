/*
 * XREFs of ?Register@?$CSingletonHelper@W4CursorNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18006AE50
 * Callers:
 *     ??$Make@VCMouseCursorSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCMouseCursorSetting@DataModel@SystemSettings@@@12@XZ @ 0x18006B600 (--$Make@VCMouseCursorSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@.c)
 *     ??$Make@VCursorSizeSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCursorSizeSetting@DataModel@SystemSettings@@@12@XZ @ 0x18006B990 (--$Make@VCursorSizeSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VC.c)
 *     ??$Make@VCursorCustomColorSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCursorCustomColorSetting@DataModel@SystemSettings@@@12@XZ @ 0x18006BAA0 (--$Make@VCursorCustomColorSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$Co.c)
 *     ??$Make@VCursorSuggestedColorsSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCursorSuggestedColorsSetting@DataModel@SystemSettings@@@12@XZ @ 0x18006BBB4 (--$Make@VCursorSuggestedColorsSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV.c)
 * Callees:
 *     ?_Initialization@?$CSingletonHelper@W4CursorNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x18006B284 (-_Initialization@-$CSingletonHelper@W4CursorNotification@DataModel@SystemSettings@@@DataModel@Sy.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::CursorNotification>::Register(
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
  EnterCriticalSection(&stru_180391E30);
  _InterlockedIncrement(&dword_180391E58);
  if ( byte_180391E90 && qword_180391E88 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180391E88, (LPDWORD)&dwindex);
  if ( !byte_180391E2A && !byte_180391E28 )
  {
    byte_180391E28 = 1;
    if ( !dword_180391E08 )
      goto LABEL_12;
    EventW = qword_180391E10;
    if ( !qword_180391E10 )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v5 = (char *)qword_180391E10;
      qword_180391E10 = 0LL;
      if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v5);
      qword_180391E10 = EventW;
      if ( !EventW )
        goto LABEL_12;
    }
    dword_180391EA0 = -2147483638;
    ResetEvent(EventW);
    if ( !SHCreateThread(
            SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::CursorNotification>::s_InitializationThread,
            &off_180391E00,
            4u,
            0LL) )
LABEL_12:
      v3 = 1;
  }
  LeaveCriticalSection(&stru_180391E30);
  v9 = 0LL;
  EnterCriticalSection(&stru_180391E60);
  v6 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v6 == v6 )
  {
    v7 = qword_180391E18;
    if ( *(__int64 **)(qword_180391E18 + 8) != &qword_180391E18 )
      __fastfail(3u);
    *v6 = qword_180391E18;
    *(_QWORD *)(a2 + 16) = &qword_180391E18;
    *(_QWORD *)(v7 + 8) = v6;
    qword_180391E18 = a2 + 8;
  }
  _InterlockedDecrement(&dword_180391E58);
  LeaveCriticalSection(&stru_180391E60);
  v10 = 0LL;
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::CursorNotification>::_Initialization(&off_180391E00);
}
