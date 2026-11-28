/*
 * XREFs of ?_AutorunPromptThreadProc@@YAKPEAX@Z @ 0x18041CF80
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?DoAutorun@CMountPoint@@SAXPEBGK@Z @ 0x18041CCF4 (-DoAutorun@CMountPoint@@SAXPEBGK@Z.c)
 */

__int64 __fastcall _AutorunPromptThreadProc(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // ebx
  unsigned __int16 *v4; // rax
  __int64 v5; // rcx
  __int64 v6; // r8
  WCHAR pszRoot; // [rsp+20h] [rbp-18h] BYREF

  v3 = a1;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(a1, (__int64)&ShellTask_Autorun_AutorunPromptThread_Start, a3);
  v4 = PathBuildRootW(&pszRoot, v3);
  CMountPoint::DoAutorun(v4, 4);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v5, (__int64)&ShellTask_Autorun_AutorunPromptThread_Stop, v6);
  return 0LL;
}
