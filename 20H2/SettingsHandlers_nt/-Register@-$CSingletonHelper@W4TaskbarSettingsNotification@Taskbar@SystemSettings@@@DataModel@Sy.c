/*
 * XREFs of ?Register@?$CSingletonHelper@W4TaskbarSettingsNotification@Taskbar@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801835C4
 * Callers:
 *     ??0TaskbarLocation@Taskbar@SystemSettings@@QEAA@XZ @ 0x180182CA0 (--0TaskbarLocation@Taskbar@SystemSettings@@QEAA@XZ.c)
 *     ??$Make@VTaskbarBadging@Taskbar@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTaskbarBadging@Taskbar@SystemSettings@@@12@XZ @ 0x180183EC4 (--$Make@VTaskbarBadging@Taskbar@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VTaskba.c)
 *     ??$Make@VMultiMonTaskbarMode@Taskbar@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VMultiMonTaskbarMode@Taskbar@SystemSettings@@@12@XZ @ 0x180183FC8 (--$Make@VMultiMonTaskbarMode@Taskbar@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VM.c)
 *     ??$Make@VTaskbarFeeds@Taskbar@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTaskbarFeeds@Taskbar@SystemSettings@@@12@XZ @ 0x180184104 (--$Make@VTaskbarFeeds@Taskbar@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VTaskbarF.c)
 *     ??$Make@VTaskbarFeedsViewMode@Taskbar@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTaskbarFeedsViewMode@Taskbar@SystemSettings@@@12@XZ @ 0x180184208 (--$Make@VTaskbarFeedsViewMode@Taskbar@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@V.c)
 *     ??$Make@VTaskbarFeedsOpenOnHover@Taskbar@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTaskbarFeedsOpenOnHover@Taskbar@SystemSettings@@@12@XZ @ 0x180184344 (--$Make@VTaskbarFeedsOpenOnHover@Taskbar@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPt.c)
 *     ??$Make@VTaskbarFeedsReduceUpdates@Taskbar@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTaskbarFeedsReduceUpdates@Taskbar@SystemSettings@@@12@XZ @ 0x180184448 (--$Make@VTaskbarFeedsReduceUpdates@Taskbar@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$Com.c)
 *     ??$Make@VTaskbarPeople@Taskbar@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTaskbarPeople@Taskbar@SystemSettings@@@12@XZ @ 0x18018454C (--$Make@VTaskbarPeople@Taskbar@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VTaskbar.c)
 *     ??$Make@VTaskbarPeopleBarCapacity@Taskbar@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTaskbarPeopleBarCapacity@Taskbar@SystemSettings@@@12@XZ @ 0x180184650 (--$Make@VTaskbarPeopleBarCapacity@Taskbar@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComP.c)
 *     ??$Make@VTaskbarPeopleAppUpsell@Taskbar@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTaskbarPeopleAppUpsell@Taskbar@SystemSettings@@@12@XZ @ 0x18018478C (--$Make@VTaskbarPeopleAppUpsell@Taskbar@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr.c)
 *     ??$Make@VShoulderTap@Taskbar@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VShoulderTap@Taskbar@SystemSettings@@@12@XZ @ 0x180184890 (--$Make@VShoulderTap@Taskbar@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VShoulderT.c)
 *     ??$Make@VShoulderTapAudio@Taskbar@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VShoulderTapAudio@Taskbar@SystemSettings@@@12@XZ @ 0x180184994 (--$Make@VShoulderTapAudio@Taskbar@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VShou.c)
 *     ??$Make@VTaskbarGlommingLevel@Taskbar@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTaskbarGlommingLevel@Taskbar@SystemSettings@@@12@XZ @ 0x180184A98 (--$Make@VTaskbarGlommingLevel@Taskbar@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@V.c)
 * Callees:
 *     ?_Initialization@?$CSingletonHelper@W4TaskbarSettingsNotification@Taskbar@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x1801837A4 (-_Initialization@-$CSingletonHelper@W4TaskbarSettingsNotification@Taskbar@SystemSettings@@@DataM.c)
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
  EnterCriticalSection(&stru_18039B7B0);
  _InterlockedIncrement(&dword_18039B7D8);
  if ( byte_18039B810 && qword_18039B808 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_18039B808, (LPDWORD)&dwindex);
  if ( !byte_18039B7AA && !byte_18039B7A8 )
  {
    byte_18039B7A8 = 1;
    if ( !dword_18039B788 )
      goto LABEL_12;
    EventW = qword_18039B790;
    if ( !qword_18039B790 )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v5 = (char *)qword_18039B790;
      qword_18039B790 = 0LL;
      if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v5);
      qword_18039B790 = EventW;
      if ( !EventW )
        goto LABEL_12;
    }
    dword_18039B820 = -2147483638;
    ResetEvent(EventW);
    if ( !SHCreateThread(
            SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Taskbar::TaskbarSettingsNotification>::s_InitializationThread,
            &SystemSettings::Taskbar::g_TaskbarSettingsSingleton,
            4u,
            0LL) )
LABEL_12:
      v3 = 1;
  }
  LeaveCriticalSection(&stru_18039B7B0);
  v9 = 0LL;
  EnterCriticalSection(&stru_18039B7E0);
  v6 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v6 == v6 )
  {
    v7 = qword_18039B798;
    if ( *(__int64 **)(qword_18039B798 + 8) != &qword_18039B798 )
      __fastfail(3u);
    *v6 = qword_18039B798;
    *(_QWORD *)(a2 + 16) = &qword_18039B798;
    *(_QWORD *)(v7 + 8) = v6;
    qword_18039B798 = a2 + 8;
  }
  _InterlockedDecrement(&dword_18039B7D8);
  LeaveCriticalSection(&stru_18039B7E0);
  v10 = 0LL;
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Taskbar::TaskbarSettingsNotification>::_Initialization(&SystemSettings::Taskbar::g_TaskbarSettingsSingleton);
}
