/*
 * XREFs of ?LaunchUmfdHostWithVirtualAccountAsync@@YA_NXZ @ 0x140031970
 * Callers:
 *     CreatePrimaryTerminal @ 0x14002EFF0 (CreatePrimaryTerminal.c)
 * Callees:
 *     ?OneTimeInitialize@@YA_NXZ @ 0x1400319C8 (-OneTimeInitialize@@YA_NXZ.c)
 */

char LaunchUmfdHostWithVirtualAccountAsync(void)
{
  HANDLE Thread; // rax

  if ( !OneTimeInitialize() )
    return 0;
  Thread = CreateThread(0LL, 0LL, LaunchUmfdHostWithVirtualAccountThreadProc, 0LL, 0, 0LL);
  if ( !Thread )
    return 0;
  CloseHandle(Thread);
  return 1;
}
