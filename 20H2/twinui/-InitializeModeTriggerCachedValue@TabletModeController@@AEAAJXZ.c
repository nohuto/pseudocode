/*
 * XREFs of ?InitializeModeTriggerCachedValue@TabletModeController@@AEAAJXZ @ 0x1800570C0
 * Callers:
 *     ?RuntimeClassInitialize@TabletModeController@@QEAAJXZ @ 0x18008674C (-RuntimeClassInitialize@TabletModeController@@QEAAJXZ.c)
 *     ?PersistModeTriggerCachedValue@TabletModeController@@AEAAJXZ @ 0x1803BFC3C (-PersistModeTriggerCachedValue@TabletModeController@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180045C90 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?CreateShellSessionSubKey@@YAJPEBGKPEA_NPEAPEAUHKEY__@@@Z @ 0x180054EAC (-CreateShellSessionSubKey@@YAJPEBGKPEA_NPEAPEAUHKEY__@@@Z.c)
 */

__int64 __fastcall TabletModeController::InitializeModeTriggerCachedValue(TabletModeController *this)
{
  HKEY *v1; // rbx
  int ShellSessionSubKey; // eax
  unsigned int v4; // esi
  __int64 result; // rax
  LSTATUS DWORD; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v8; // [rsp+30h] [rbp+8h] BYREF

  v1 = (HKEY *)((char *)this + 744);
  if ( *((_QWORD *)this + 93) )
    return 0LL;
  ShellSessionSubKey = CreateShellSessionSubKey(L"ModeTriggerCachedKey", 0xF003Fu, (bool *)&v8, (HKEY *)this + 93);
  v4 = ShellSessionSubKey;
  if ( ShellSessionSubKey < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3A0,
      (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      (const char *)(unsigned int)ShellSessionSubKey);
    return v4;
  }
  if ( (_BYTE)v8 )
    return 0LL;
  DWORD = SHRegGetDWORD(*v1, 0LL, L"ModeTriggerCachedValue", &v8);
  if ( DWORD >= 0 )
  {
    *((_DWORD *)this + 184) = v8;
    return 0LL;
  }
  result = 2147942402LL;
  if ( DWORD != -2147024894 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3A8,
      (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      (const char *)(unsigned int)DWORD);
    return (unsigned int)DWORD;
  }
  return result;
}
