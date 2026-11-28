/*
 * XREFs of ?LaunchUmfdHostWithVirtualAccountAsync@@YA_NXZ @ 0x14002E998
 * Callers:
 *     CreatePrimaryTerminal @ 0x14000C630 (CreatePrimaryTerminal.c)
 * Callees:
 *     ?OneTimeInitialize@@YA_NXZ @ 0x14002E9E0 (-OneTimeInitialize@@YA_NXZ.c)
 */

char LaunchUmfdHostWithVirtualAccountAsync(void)
{
  HANDLE Thread; // rax

  if ( !OneTimeInitialize() )
    return 0;
  Thread = CreateThread(0LL, 0LL, (LPTHREAD_START_ROUTINE)LaunchUmfdHostWithVirtualAccountThreadProc, 0LL, 0, 0LL);
  if ( !Thread )
    return 0;
  CloseHandle(Thread);
  return 1;
}
