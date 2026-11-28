/*
 * XREFs of LaunchUmfdHostWithCurrentToken @ 0x14006291C
 * Callers:
 *     ?WinLogonBootShell@@YAKH@Z @ 0x14004C46C (-WinLogonBootShell@@YAKH@Z.c)
 *     ?LaunchUmfdHostWithVirtualAccount@@YAHXZ @ 0x140061EC0 (-LaunchUmfdHostWithVirtualAccount@@YAHXZ.c)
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
