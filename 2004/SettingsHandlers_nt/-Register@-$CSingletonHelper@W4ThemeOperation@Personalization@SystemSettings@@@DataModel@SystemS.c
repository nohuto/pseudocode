/*
 * XREFs of ?Register@?$CSingletonHelper@W4ThemeOperation@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180130DD0
 * Callers:
 *     ??0ThemePreviewItemList@Personalization@SystemSettings@@QEAA@XZ @ 0x18012E494 (--0ThemePreviewItemList@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0ThemeSave@Personalization@SystemSettings@@QEAA@XZ @ 0x18012FC6C (--0ThemeSave@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??$Make@VThemeRevertToCustom@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VThemeRevertToCustom@Personalization@SystemSettings@@@12@XZ @ 0x1801312B8 (--$Make@VThemeRevertToCustom@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$C.c)
 *     ??$Make@VCurrentThemeLabel@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCurrentThemeLabel@Personalization@SystemSettings@@@12@XZ @ 0x1801313D0 (--$Make@VCurrentThemeLabel@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$Com.c)
 *     ??$Make@VThemeAction@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VThemeAction@Personalization@SystemSettings@@@12@XZ @ 0x180132DEC (--$Make@VThemeAction@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VT.c)
 * Callees:
 *     ?_Initialization@?$CSingletonHelper@W4ThemeOperation@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x180130FB0 (-_Initialization@-$CSingletonHelper@W4ThemeOperation@Personalization@SystemSettings@@@DataModel@.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>::Register(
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
  EnterCriticalSection(&stru_180395630);
  _InterlockedIncrement(&dword_180395658);
  if ( byte_180395690 && qword_180395688 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180395688, (LPDWORD)&dwindex);
  if ( !byte_18039562A && !byte_180395628 )
  {
    byte_180395628 = 1;
    if ( !dword_180395608 )
      goto LABEL_12;
    EventW = qword_180395610;
    if ( !qword_180395610 )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v5 = (char *)qword_180395610;
      qword_180395610 = 0LL;
      if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v5);
      qword_180395610 = EventW;
      if ( !EventW )
        goto LABEL_12;
    }
    dword_1803956A0 = -2147483638;
    ResetEvent(EventW);
    if ( !SHCreateThread(
            SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>::s_InitializationThread,
            &SystemSettings::Personalization::g_themeHelperSingleton,
            4u,
            0LL) )
LABEL_12:
      v3 = 1;
  }
  LeaveCriticalSection(&stru_180395630);
  v9 = 0LL;
  EnterCriticalSection(&stru_180395660);
  v6 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v6 == v6 )
  {
    v7 = qword_180395618;
    if ( *(__int64 **)(qword_180395618 + 8) != &qword_180395618 )
      __fastfail(3u);
    *v6 = qword_180395618;
    *(_QWORD *)(a2 + 16) = &qword_180395618;
    *(_QWORD *)(v7 + 8) = v6;
    qword_180395618 = a2 + 8;
  }
  _InterlockedDecrement(&dword_180395658);
  LeaveCriticalSection(&stru_180395660);
  v10 = 0LL;
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>::_Initialization(&SystemSettings::Personalization::g_themeHelperSingleton);
}
