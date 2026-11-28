/*
 * XREFs of ?Register@?$CSingletonHelper@W4CursorNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18006B110
 * Callers:
 *     ??$Make@VCMouseCursorSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCMouseCursorSetting@DataModel@SystemSettings@@@12@XZ @ 0x18006B8C0 (--$Make@VCMouseCursorSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@.c)
 *     ??$Make@VCursorSizeSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCursorSizeSetting@DataModel@SystemSettings@@@12@XZ @ 0x18006BC50 (--$Make@VCursorSizeSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VC.c)
 *     ??$Make@VCursorCustomColorSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCursorCustomColorSetting@DataModel@SystemSettings@@@12@XZ @ 0x18006BD60 (--$Make@VCursorCustomColorSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$Co.c)
 *     ??$Make@VCursorSuggestedColorsSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCursorSuggestedColorsSetting@DataModel@SystemSettings@@@12@XZ @ 0x18006BE74 (--$Make@VCursorSuggestedColorsSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV.c)
 * Callees:
 *     ?_Initialization@?$CSingletonHelper@W4CursorNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x18006B544 (-_Initialization@-$CSingletonHelper@W4CursorNotification@DataModel@SystemSettings@@@DataModel@Sy.c)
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
  EnterCriticalSection(&stru_180397FA0);
  _InterlockedIncrement(&dword_180397FC8);
  if ( byte_180398000 && qword_180397FF8 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180397FF8, (LPDWORD)&dwindex);
  if ( !byte_180397F9A && !byte_180397F98 )
  {
    byte_180397F98 = 1;
    if ( !dword_180397F78 )
      goto LABEL_12;
    EventW = qword_180397F80;
    if ( !qword_180397F80 )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v5 = (char *)qword_180397F80;
      qword_180397F80 = 0LL;
      if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v5);
      qword_180397F80 = EventW;
      if ( !EventW )
        goto LABEL_12;
    }
    dword_180398010 = -2147483638;
    ResetEvent(EventW);
    if ( !SHCreateThread(
            SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::CursorNotification>::s_InitializationThread,
            &off_180397F70,
            4u,
            0LL) )
LABEL_12:
      v3 = 1;
  }
  LeaveCriticalSection(&stru_180397FA0);
  v9 = 0LL;
  EnterCriticalSection(&stru_180397FD0);
  v6 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v6 == v6 )
  {
    v7 = qword_180397F88;
    if ( *(__int64 **)(qword_180397F88 + 8) != &qword_180397F88 )
      __fastfail(3u);
    *v6 = qword_180397F88;
    *(_QWORD *)(a2 + 16) = &qword_180397F88;
    *(_QWORD *)(v7 + 8) = v6;
    qword_180397F88 = a2 + 8;
  }
  _InterlockedDecrement(&dword_180397FC8);
  LeaveCriticalSection(&stru_180397FD0);
  v10 = 0LL;
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::CursorNotification>::_Initialization(&off_180397F70);
}
