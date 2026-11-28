/*
 * XREFs of LaunchUmfdHostWithCurrentToken @ 0x14008F578
 * Callers:
 *     ?WinLogonBootShell@@YAKH@Z @ 0x1400366C4 (-WinLogonBootShell@@YAKH@Z.c)
 *     LaunchUmfdHostWithVirtualAccount @ 0x14003CE28 (LaunchUmfdHostWithVirtualAccount.c)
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
