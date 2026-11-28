/*
 * XREFs of ?_ToggleOnScreenKeyboard@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x1802689A4
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z @ 0x18009DE40 (-OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??$swprintf_s@$0BAE@@@YAHAEAY0BAE@GPEBGZZ @ 0x18025E358 (--$swprintf_s@$0BAE@@@YAHAEAY0BAE@GPEBGZZ.c)
 */

__int64 __fastcall CImmersiveHotkeyNotification::_ToggleOnScreenKeyboard(CImmersiveHotkeyNotification *this)
{
  int v1; // eax
  unsigned int v2; // ebx
  WCHAR sysPath[264]; // [rsp+30h] [rbp-438h] BYREF
  wchar_t program[260]; // [rsp+240h] [rbp-228h] BYREF
  void *retaddr; // [rsp+468h] [rbp+0h]

  v1 = SHGetFolderPathW(0LL, 37, 0LL, 0, sysPath);
  v2 = v1;
  if ( v1 >= 0 )
  {
    swprintf_s<260>((wchar_t (*)[260])program, L"%s\\osk.exe", sysPath);
    ShellExecuteW(0LL, 0LL, program, L"/hardwarebuttonlaunch", 0LL, 5);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x377u,
      "shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
      v1);
    return v2;
  }
}
