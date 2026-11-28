/*
 * XREFs of LaunchUmfdHostWithCurrentToken @ 0x14008D5BC
 * Callers:
 *     ?WinLogonBootShell@@YAKH@Z @ 0x1400493B8 (-WinLogonBootShell@@YAKH@Z.c)
 *     LaunchUmfdHostWithVirtualAccount @ 0x14004E078 (LaunchUmfdHostWithVirtualAccount.c)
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
