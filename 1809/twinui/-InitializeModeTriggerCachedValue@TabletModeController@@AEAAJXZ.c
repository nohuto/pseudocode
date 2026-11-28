/*
 * XREFs of ?InitializeModeTriggerCachedValue@TabletModeController@@AEAAJXZ @ 0x180023DBC
 * Callers:
 *     ?RuntimeClassInitialize@TabletModeController@@QEAAJXZ @ 0x180027F18 (-RuntimeClassInitialize@TabletModeController@@QEAAJXZ.c)
 *     ?PersistModeTriggerCachedValue@TabletModeController@@AEAAJXZ @ 0x1803D2900 (-PersistModeTriggerCachedValue@TabletModeController@@AEAAJXZ.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800232A8 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateShellSessionSubKey@@YAJPEBGKPEA_NPEAPEAUHKEY__@@@Z @ 0x180025528 (-CreateShellSessionSubKey@@YAJPEBGKPEA_NPEAPEAUHKEY__@@@Z.c)
 */

__int64 __fastcall TabletModeController::InitializeModeTriggerCachedValue(TabletModeController *this)
{
  HKEY *v1; // rdi
  int ShellSessionSubKey; // eax
  unsigned int v4; // esi
  LSTATUS DWORD; // eax
  unsigned __int32 v7; // edi
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v10; // [rsp+30h] [rbp+8h] BYREF

  v1 = (HKEY *)((char *)this + 728);
  if ( *((_QWORD *)this + 91) )
    return 0LL;
  ShellSessionSubKey = CreateShellSessionSubKey(L"ModeTriggerCachedKey", 0xF003Fu, (bool *)&v10, (HKEY *)this + 91);
  v4 = ShellSessionSubKey;
  if ( ShellSessionSubKey < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x308,
      (unsigned int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      (const char *)(unsigned int)ShellSessionSubKey,
      v8);
    return v4;
  }
  else
  {
    if ( (_BYTE)v10 )
      return 0LL;
    DWORD = SHRegGetDWORD(*v1, 0LL, (const WCHAR *)L"ModeTriggerCachedValue", &v10);
    v7 = DWORD;
    if ( DWORD >= 0 )
    {
      *((_DWORD *)this + 180) = v10;
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x30E,
      (unsigned int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      (const char *)(unsigned int)DWORD,
      v8);
    return v7;
  }
}
