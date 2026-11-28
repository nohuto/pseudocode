/*
 * XREFs of ?Register@?$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180114D70
 * Callers:
 *     ??0ColorSetting_CustomColors@Personalization@SystemSettings@@QEAA@XZ @ 0x1801123A4 (--0ColorSetting_CustomColors@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??$Make@VColorSetting_AppsUseLightTheme@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VColorSetting_AppsUseLightTheme@Personalization@SystemSettings@@@12@XZ @ 0x1801155A8 (--$Make@VColorSetting_AppsUseLightTheme@Personalization@SystemSettings@@$$V@Details@WRL@Microsof.c)
 *     ??$Make@VColorSetting_ColorMode@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VColorSetting_ColorMode@Personalization@SystemSettings@@@12@XZ @ 0x1801156AC (--$Make@VColorSetting_ColorMode@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV.c)
 *     ??$Make@VColorSetting_ColorPrevalence@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VColorSetting_ColorPrevalence@Personalization@SystemSettings@@@12@XZ @ 0x1801157B0 (--$Make@VColorSetting_ColorPrevalence@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@.c)
 *     ??$Make@VColorSetting_EnableAutoColor@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VColorSetting_EnableAutoColor@Personalization@SystemSettings@@@12@XZ @ 0x18011595C (--$Make@VColorSetting_EnableAutoColor@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@.c)
 *     ??$Make@VColorSetting_SuggestedColors@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VColorSetting_SuggestedColors@Personalization@SystemSettings@@@12@XZ @ 0x180115A70 (--$Make@VColorSetting_SuggestedColors@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@.c)
 *     ??$Make@VColorSetting_SystemUsesLightTheme@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VColorSetting_SystemUsesLightTheme@Personalization@SystemSettings@@@12@XZ @ 0x180115B74 (--$Make@VColorSetting_SystemUsesLightTheme@Personalization@SystemSettings@@$$V@Details@WRL@Micro.c)
 *     ??0ColorSetting_RecentColors@Personalization@SystemSettings@@QEAA@XZ @ 0x1801179BC (--0ColorSetting_RecentColors@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0CLockScreenBackground@Personalization@SystemSettings@@QEAA@XZ @ 0x18011BCFC (--0CLockScreenBackground@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0LockScreenChooseBackgroundType@Personalization@SystemSettings@@QEAA@XZ @ 0x18011F8AC (--0LockScreenChooseBackgroundType@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0LockScreenOverlayEnabled@Personalization@SystemSettings@@QEAA@XZ @ 0x1801233F4 (--0LockScreenOverlayEnabled@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0PersonalizePreview@Personalization@SystemSettings@@QEAA@XZ @ 0x18012B8A8 (--0PersonalizePreview@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0CLockScreenBackgroundPicker@DataModel@SystemSettings@@QEAA@XZ @ 0x1801782F0 (--0CLockScreenBackgroundPicker@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?_Initialization@?$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x180115074 (-_Initialization@-$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataMod.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::Register(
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
  EnterCriticalSection(&stru_180395010);
  _InterlockedIncrement(&dword_180395038);
  if ( byte_180395070 && qword_180395068 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180395068, (LPDWORD)&dwindex);
  if ( !byte_18039500A && !byte_180395008 )
  {
    byte_180395008 = 1;
    if ( !dword_180394FE8 )
      goto LABEL_12;
    EventW = qword_180394FF0;
    if ( !qword_180394FF0 )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v5 = (char *)qword_180394FF0;
      qword_180394FF0 = 0LL;
      if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v5);
      qword_180394FF0 = EventW;
      if ( !EventW )
        goto LABEL_12;
    }
    dword_180395080 = -2147483638;
    ResetEvent(EventW);
    if ( !SHCreateThread(
            SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::s_InitializationThread,
            &SystemSettings::Personalization::g_ColorSingleton,
            4u,
            0LL) )
LABEL_12:
      v3 = 1;
  }
  LeaveCriticalSection(&stru_180395010);
  v9 = 0LL;
  EnterCriticalSection(&stru_180395040);
  v6 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v6 == v6 )
  {
    v7 = qword_180394FF8;
    if ( *(__int64 **)(qword_180394FF8 + 8) != &qword_180394FF8 )
      __fastfail(3u);
    *v6 = qword_180394FF8;
    *(_QWORD *)(a2 + 16) = &qword_180394FF8;
    *(_QWORD *)(v7 + 8) = v6;
    qword_180394FF8 = a2 + 8;
  }
  _InterlockedDecrement(&dword_180395038);
  LeaveCriticalSection(&stru_180395040);
  v10 = 0LL;
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::_Initialization(&SystemSettings::Personalization::g_ColorSingleton);
}
