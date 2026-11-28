/*
 * XREFs of TerminateUmfdHost @ 0x14006F428
 * Callers:
 *     WinMain @ 0x140020900 (WinMain.c)
 *     ?WinLogonBootShell@@YAKH@Z @ 0x1400318C8 (-WinLogonBootShell@@YAKH@Z.c)
 * Callees:
 *     ?ExecuteNamedEscape@@YAXPEAUtagUMFD_WINLOGON_ESCAPE_ARGUMENT@@@Z @ 0x1400092C4 (-ExecuteNamedEscape@@YAXPEAUtagUMFD_WINLOGON_ESCAPE_ARGUMENT@@@Z.c)
 *     ?OneTimeInitialize@@YA_NXZ @ 0x14002E9E0 (-OneTimeInitialize@@YA_NXZ.c)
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
