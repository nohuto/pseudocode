/*
 * XREFs of TerminateUmfdHost @ 0x140062930
 * Callers:
 *     ?WinLogonBootShell@@YAKH@Z @ 0x14004C46C (-WinLogonBootShell@@YAKH@Z.c)
 *     WinMain @ 0x14004CB68 (WinMain.c)
 * Callees:
 *     ?ExecuteNamedEscape@@YAXPEAUtagUMFD_WINLOGON_ESCAPE_ARGUMENT@@@Z @ 0x140061D80 (-ExecuteNamedEscape@@YAXPEAUtagUMFD_WINLOGON_ESCAPE_ARGUMENT@@@Z.c)
 *     ?OneTimeInitialize@@YA_NXZ @ 0x140062860 (-OneTimeInitialize@@YA_NXZ.c)
 */

void __fastcall TerminateUmfdHost(unsigned int a1)
{
  _QWORD v2[3]; // [rsp+20h] [rbp-18h] BYREF

  if ( OneTimeInitialize() && (!a1 || !gUmfdHostThreadProcExecuted) )
  {
    v2[0] = 1LL;
    v2[1] = a1;
    ExecuteNamedEscape((struct tagUMFD_WINLOGON_ESCAPE_ARGUMENT *)v2);
    if ( !a1 )
      DeleteCriticalSection(&g_csNamedEscape);
  }
}
