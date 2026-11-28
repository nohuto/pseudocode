/*
 * XREFs of ?Register@?$CSingletonHelper@W4TaskbarSettingsNotification@Taskbar@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180181194
 * Callers:
 *     ??0TaskbarLocation@Taskbar@SystemSettings@@QEAA@XZ @ 0x180180870 (--0TaskbarLocation@Taskbar@SystemSettings@@QEAA@XZ.c)
 *     ??$Make@VTaskbarBadging@Taskbar@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTaskbarBadging@Taskbar@SystemSettings@@@12@XZ @ 0x180181898 (--$Make@VTaskbarBadging@Taskbar@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VTaskba.c)
 *     ??$Make@VMultiMonTaskbarMode@Taskbar@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VMultiMonTaskbarMode@Taskbar@SystemSettings@@@12@XZ @ 0x18018199C (--$Make@VMultiMonTaskbarMode@Taskbar@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VM.c)
 *     ??$Make@VTaskbarPeople@Taskbar@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTaskbarPeople@Taskbar@SystemSettings@@@12@XZ @ 0x180181AD8 (--$Make@VTaskbarPeople@Taskbar@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VTaskbar.c)
 *     ??$Make@VTaskbarPeopleBarCapacity@Taskbar@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTaskbarPeopleBarCapacity@Taskbar@SystemSettings@@@12@XZ @ 0x180181BDC (--$Make@VTaskbarPeopleBarCapacity@Taskbar@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComP.c)
 *     ??$Make@VTaskbarPeopleAppUpsell@Taskbar@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTaskbarPeopleAppUpsell@Taskbar@SystemSettings@@@12@XZ @ 0x180181D18 (--$Make@VTaskbarPeopleAppUpsell@Taskbar@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr.c)
 *     ??$Make@VShoulderTap@Taskbar@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VShoulderTap@Taskbar@SystemSettings@@@12@XZ @ 0x180181E1C (--$Make@VShoulderTap@Taskbar@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VShoulderT.c)
 *     ??$Make@VShoulderTapAudio@Taskbar@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VShoulderTapAudio@Taskbar@SystemSettings@@@12@XZ @ 0x180181F20 (--$Make@VShoulderTapAudio@Taskbar@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VShou.c)
 *     ??$Make@VTaskbarGlommingLevel@Taskbar@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTaskbarGlommingLevel@Taskbar@SystemSettings@@@12@XZ @ 0x180182024 (--$Make@VTaskbarGlommingLevel@Taskbar@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@V.c)
 * Callees:
 *     ?_Initialization@?$CSingletonHelper@W4TaskbarSettingsNotification@Taskbar@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x180181374 (-_Initialization@-$CSingletonHelper@W4TaskbarSettingsNotification@Taskbar@SystemSettings@@@DataM.c)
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
  EnterCriticalSection(&stru_180395640);
  _InterlockedIncrement(&dword_180395668);
  if ( byte_1803956A0 && qword_180395698 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180395698, (LPDWORD)&dwindex);
  if ( !byte_18039563A && !byte_180395638 )
  {
    byte_180395638 = 1;
    if ( !dword_180395618 )
      goto LABEL_12;
    EventW = qword_180395620;
    if ( !qword_180395620 )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v5 = (char *)qword_180395620;
      qword_180395620 = 0LL;
      if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v5);
      qword_180395620 = EventW;
      if ( !EventW )
        goto LABEL_12;
    }
    dword_1803956B0 = -2147483638;
    ResetEvent(EventW);
    if ( !SHCreateThread(
            SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Taskbar::TaskbarSettingsNotification>::s_InitializationThread,
            &SystemSettings::Taskbar::g_TaskbarSettingsSingleton,
            4u,
            0LL) )
LABEL_12:
      v3 = 1;
  }
  LeaveCriticalSection(&stru_180395640);
  v9 = 0LL;
  EnterCriticalSection(&stru_180395670);
  v6 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v6 == v6 )
  {
    v7 = qword_180395628;
    if ( *(__int64 **)(qword_180395628 + 8) != &qword_180395628 )
      __fastfail(3u);
    *v6 = qword_180395628;
    *(_QWORD *)(a2 + 16) = &qword_180395628;
    *(_QWORD *)(v7 + 8) = v6;
    qword_180395628 = a2 + 8;
  }
  _InterlockedDecrement(&dword_180395668);
  LeaveCriticalSection(&stru_180395670);
  v10 = 0LL;
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Taskbar::TaskbarSettingsNotification>::_Initialization(&SystemSettings::Taskbar::g_TaskbarSettingsSingleton);
}
