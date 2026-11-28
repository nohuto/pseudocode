/*
 * XREFs of ?Register@?$CSingletonHelper@W4ThemeOperation@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180130900
 * Callers:
 *     ??0ThemePreviewItemList@Personalization@SystemSettings@@QEAA@XZ @ 0x18012DFC4 (--0ThemePreviewItemList@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0ThemeSave@Personalization@SystemSettings@@QEAA@XZ @ 0x18012F79C (--0ThemeSave@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??$Make@VThemeRevertToCustom@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VThemeRevertToCustom@Personalization@SystemSettings@@@12@XZ @ 0x180130DE8 (--$Make@VThemeRevertToCustom@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$C.c)
 *     ??$Make@VCurrentThemeLabel@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCurrentThemeLabel@Personalization@SystemSettings@@@12@XZ @ 0x180130F00 (--$Make@VCurrentThemeLabel@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$Com.c)
 *     ??$Make@VThemeAction@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VThemeAction@Personalization@SystemSettings@@@12@XZ @ 0x18013291C (--$Make@VThemeAction@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VT.c)
 * Callees:
 *     ?_Initialization@?$CSingletonHelper@W4ThemeOperation@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x180130AE0 (-_Initialization@-$CSingletonHelper@W4ThemeOperation@Personalization@SystemSettings@@@DataModel@.c)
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
  EnterCriticalSection(&stru_18039A760);
  _InterlockedIncrement(&dword_18039A788);
  if ( byte_18039A7C0 && qword_18039A7B8 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_18039A7B8, (LPDWORD)&dwindex);
  if ( !byte_18039A75A && !byte_18039A758 )
  {
    byte_18039A758 = 1;
    if ( !dword_18039A738 )
      goto LABEL_12;
    EventW = qword_18039A740;
    if ( !qword_18039A740 )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v5 = (char *)qword_18039A740;
      qword_18039A740 = 0LL;
      if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v5);
      qword_18039A740 = EventW;
      if ( !EventW )
        goto LABEL_12;
    }
    dword_18039A7D0 = -2147483638;
    ResetEvent(EventW);
    if ( !SHCreateThread(
            SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>::s_InitializationThread,
            &SystemSettings::Personalization::g_themeHelperSingleton,
            4u,
            0LL) )
LABEL_12:
      v3 = 1;
  }
  LeaveCriticalSection(&stru_18039A760);
  v9 = 0LL;
  EnterCriticalSection(&stru_18039A790);
  v6 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v6 == v6 )
  {
    v7 = qword_18039A748;
    if ( *(__int64 **)(qword_18039A748 + 8) != &qword_18039A748 )
      __fastfail(3u);
    *v6 = qword_18039A748;
    *(_QWORD *)(a2 + 16) = &qword_18039A748;
    *(_QWORD *)(v7 + 8) = v6;
    qword_18039A748 = a2 + 8;
  }
  _InterlockedDecrement(&dword_18039A788);
  LeaveCriticalSection(&stru_18039A790);
  v10 = 0LL;
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>::_Initialization(&SystemSettings::Personalization::g_themeHelperSingleton);
}
