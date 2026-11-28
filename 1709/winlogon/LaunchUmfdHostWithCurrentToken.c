/*
 * XREFs of LaunchUmfdHostWithCurrentToken @ 0x14006F414
 * Callers:
 *     ?LaunchUmfdHostWithVirtualAccount@@YAHXZ @ 0x140009440 (-LaunchUmfdHostWithVirtualAccount@@YAHXZ.c)
 *     ?WinLogonBootShell@@YAKH@Z @ 0x1400318C8 (-WinLogonBootShell@@YAKH@Z.c)
 * Callees:
 *     <none>
 */

__int64 LaunchUmfdHostWithCurrentToken()
{
  if ( gUmfdHostThreadProcExecuted )
    return 1LL;
  else
    return LaunchUmfdHostWithCurrentTokenUnconditional();
}
