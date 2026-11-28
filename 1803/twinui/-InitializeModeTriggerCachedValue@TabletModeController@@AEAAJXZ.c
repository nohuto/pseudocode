/*
 * XREFs of ?InitializeModeTriggerCachedValue@TabletModeController@@AEAAJXZ @ 0x18036FCE0
 * Callers:
 *     ?PersistModeTriggerCachedValue@TabletModeController@@AEAAJXZ @ 0x1803707D8 (-PersistModeTriggerCachedValue@TabletModeController@@AEAAJXZ.c)
 *     ?RuntimeClassInitialize@TabletModeController@@QEAAJXZ @ 0x180370AF4 (-RuntimeClassInitialize@TabletModeController@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18003DC80 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?CreateShellSessionSubKey@@YAJPEBGKPEA_NPEAPEAUHKEY__@@@Z @ 0x18036F27C (-CreateShellSessionSubKey@@YAJPEBGKPEA_NPEAPEAUHKEY__@@@Z.c)
 */

__int64 __fastcall TabletModeController::InitializeModeTriggerCachedValue(HKEY *this)
{
  HKEY *v1; // rdi
  int ShellSessionSubKey; // eax
  unsigned int v4; // esi
  LSTATUS DWORD; // eax
  unsigned __int32 v7; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v9; // [rsp+30h] [rbp+8h] BYREF

  v1 = this + 91;
  if ( !this[91] )
  {
    ShellSessionSubKey = CreateShellSessionSubKey(L"ModeTriggerCachedKey", 0xF003Fu, (bool *)&v9, this + 91);
    v4 = ShellSessionSubKey;
    if ( ShellSessionSubKey < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        771LL,
        (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
        (const char *)(unsigned int)ShellSessionSubKey);
      return v4;
    }
    if ( !(_BYTE)v9 )
    {
      DWORD = SHRegGetDWORD(*v1, 0LL, (const WCHAR *)L"ModeTriggerCachedValue", &v9);
      v7 = DWORD;
      if ( DWORD < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          777LL,
          (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
          (const char *)(unsigned int)DWORD);
        return v7;
      }
      *((_DWORD *)this + 180) = v9;
    }
  }
  return 0LL;
}
