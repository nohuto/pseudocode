/*
 * XREFs of ?Register@?$CSingletonHelper@W4TaskbarSettingsNotification@Taskbar@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180182AA4
 * Callers:
 *     ??0TaskbarLocation@Taskbar@SystemSettings@@QEAA@XZ @ 0x180182180 (--0TaskbarLocation@Taskbar@SystemSettings@@QEAA@XZ.c)
 *     ??$Make@VTaskbarBadging@Taskbar@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTaskbarBadging@Taskbar@SystemSettings@@@12@XZ @ 0x1801831A8 (--$Make@VTaskbarBadging@Taskbar@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VTaskba.c)
 *     ??$Make@VMultiMonTaskbarMode@Taskbar@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VMultiMonTaskbarMode@Taskbar@SystemSettings@@@12@XZ @ 0x1801832AC (--$Make@VMultiMonTaskbarMode@Taskbar@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VM.c)
 *     ??$Make@VTaskbarPeople@Taskbar@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTaskbarPeople@Taskbar@SystemSettings@@@12@XZ @ 0x1801833E8 (--$Make@VTaskbarPeople@Taskbar@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VTaskbar.c)
 *     ??$Make@VTaskbarPeopleBarCapacity@Taskbar@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTaskbarPeopleBarCapacity@Taskbar@SystemSettings@@@12@XZ @ 0x1801834EC (--$Make@VTaskbarPeopleBarCapacity@Taskbar@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComP.c)
 *     ??$Make@VTaskbarPeopleAppUpsell@Taskbar@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTaskbarPeopleAppUpsell@Taskbar@SystemSettings@@@12@XZ @ 0x180183628 (--$Make@VTaskbarPeopleAppUpsell@Taskbar@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr.c)
 *     ??$Make@VShoulderTap@Taskbar@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VShoulderTap@Taskbar@SystemSettings@@@12@XZ @ 0x18018372C (--$Make@VShoulderTap@Taskbar@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VShoulderT.c)
 *     ??$Make@VShoulderTapAudio@Taskbar@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VShoulderTapAudio@Taskbar@SystemSettings@@@12@XZ @ 0x180183830 (--$Make@VShoulderTapAudio@Taskbar@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VShou.c)
 *     ??$Make@VTaskbarGlommingLevel@Taskbar@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTaskbarGlommingLevel@Taskbar@SystemSettings@@@12@XZ @ 0x180183934 (--$Make@VTaskbarGlommingLevel@Taskbar@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@V.c)
 * Callees:
 *     ?_Initialization@?$CSingletonHelper@W4TaskbarSettingsNotification@Taskbar@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x180182C84 (-_Initialization@-$CSingletonHelper@W4TaskbarSettingsNotification@Taskbar@SystemSettings@@@DataM.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Taskbar::TaskbarSettingsNotification>::Register(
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
  EnterCriticalSection(&stru_180396680);
  _InterlockedIncrement(&dword_1803966A8);
  if ( byte_1803966E0 && qword_1803966D8 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_1803966D8, (LPDWORD)&dwindex);
  if ( !byte_18039667A && !byte_180396678 )
  {
    byte_180396678 = 1;
    if ( !dword_180396658 )
      goto LABEL_12;
    EventW = qword_180396660;
    if ( !qword_180396660 )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v5 = (char *)qword_180396660;
      qword_180396660 = 0LL;
      if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v5);
      qword_180396660 = EventW;
      if ( !EventW )
        goto LABEL_12;
    }
    dword_1803966F0 = -2147483638;
    ResetEvent(EventW);
    if ( !SHCreateThread(
            SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Taskbar::TaskbarSettingsNotification>::s_InitializationThread,
            &SystemSettings::Taskbar::g_TaskbarSettingsSingleton,
            4u,
            0LL) )
LABEL_12:
      v3 = 1;
  }
  LeaveCriticalSection(&stru_180396680);
  v9 = 0LL;
  EnterCriticalSection(&stru_1803966B0);
  v6 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v6 == v6 )
  {
    v7 = qword_180396668;
    if ( *(__int64 **)(qword_180396668 + 8) != &qword_180396668 )
      __fastfail(3u);
    *v6 = qword_180396668;
    *(_QWORD *)(a2 + 16) = &qword_180396668;
    *(_QWORD *)(v7 + 8) = v6;
    qword_180396668 = a2 + 8;
  }
  _InterlockedDecrement(&dword_1803966A8);
  LeaveCriticalSection(&stru_1803966B0);
  v10 = 0LL;
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Taskbar::TaskbarSettingsNotification>::_Initialization(&SystemSettings::Taskbar::g_TaskbarSettingsSingleton);
}
