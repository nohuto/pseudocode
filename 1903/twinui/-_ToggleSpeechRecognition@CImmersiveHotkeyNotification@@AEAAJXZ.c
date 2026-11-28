/*
 * XREFs of ?_ToggleSpeechRecognition@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x180268A70
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z @ 0x18009DE40 (-OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??$swprintf_s@$0BAE@@@YAHAEAY0BAE@GPEBGZZ @ 0x18025E358 (--$swprintf_s@$0BAE@@@YAHAEAY0BAE@GPEBGZZ.c)
 */

__int64 __fastcall CImmersiveHotkeyNotification::_ToggleSpeechRecognition(CImmersiveHotkeyNotification *this)
{
  int v1; // eax
  unsigned int v2; // ebx
  const WCHAR *v4; // r9
  unsigned int speechUXRunning[4]; // [rsp+30h] [rbp-448h] BYREF
  WCHAR sysPath[264]; // [rsp+40h] [rbp-438h] BYREF
  wchar_t program[260]; // [rsp+250h] [rbp-228h] BYREF
  void *retaddr; // [rsp+478h] [rbp+0h]

  v1 = SHGetFolderPathW(0LL, 36, 0LL, 0, sysPath);
  v2 = v1;
  if ( v1 >= 0 )
  {
    swprintf_s<260>((wchar_t (*)[260])program, L"%s\\Speech\\Common\\sapisvr.exe", sysPath);
    speechUXRunning[0] = 0;
    SystemParametersInfoW(0x104Au, 0, speechUXRunning, 0);
    v4 = L"-SpeechUX";
    if ( speechUXRunning[0] )
      v4 = L"-Shutdown";
    ShellExecuteW(0LL, 0LL, program, v4, 0LL, 1);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x365u,
      "shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
      v1);
    return v2;
  }
}
