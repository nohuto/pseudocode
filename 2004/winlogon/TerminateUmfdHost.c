/*
 * XREFs of TerminateUmfdHost @ 0x14008FAA4
 * Callers:
 *     WinMain @ 0x140018640 (WinMain.c)
 *     ?WinLogonBootShell@@YAKH@Z @ 0x1400372B4 (-WinLogonBootShell@@YAKH@Z.c)
 * Callees:
 *     ?OneTimeInitialize@@YA_NXZ @ 0x1400319C8 (-OneTimeInitialize@@YA_NXZ.c)
 *     ?ExecuteNamedEscape@@YAXPEAUtagUMFD_WINLOGON_ESCAPE_ARGUMENT@@@Z @ 0x14003402C (-ExecuteNamedEscape@@YAXPEAUtagUMFD_WINLOGON_ESCAPE_ARGUMENT@@@Z.c)
 */

void __fastcall TerminateUmfdHost(int a1)
{
  __int128 v2; // [rsp+20h] [rbp-18h] BYREF

  if ( OneTimeInitialize() && (!a1 || !gUmfdHostThreadProcExecuted) )
  {
    v2 = 0LL;
    LODWORD(v2) = 1;
    DWORD2(v2) = a1;
    ExecuteNamedEscape((struct tagUMFD_WINLOGON_ESCAPE_ARGUMENT *)&v2);
    if ( !a1 )
      DeleteCriticalSection(&g_csNamedEscape);
  }
}
