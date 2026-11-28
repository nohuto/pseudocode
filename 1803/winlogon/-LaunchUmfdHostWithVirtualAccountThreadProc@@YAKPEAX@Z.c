/*
 * XREFs of ?LaunchUmfdHostWithVirtualAccountThreadProc@@YAKPEAX@Z @ 0x1400623C0
 * Callers:
 *     <none>
 * Callees:
 *     ?LaunchUmfdHostWithVirtualAccount@@YAHXZ @ 0x140061EC0 (-LaunchUmfdHostWithVirtualAccount@@YAHXZ.c)
 *     ?WaitForLsa@@YAJXZ @ 0x140062888 (-WaitForLsa@@YAJXZ.c)
 */

_BOOL8 __fastcall LaunchUmfdHostWithVirtualAccountThreadProc(LPVOID a1)
{
  signed int v1; // ecx
  char v2; // al
  BOOL v3; // ecx

  v1 = WaitForLsa();
  if ( v1 >= 0 )
    v1 = !LaunchUmfdHostWithVirtualAccount() ? 0x80004005 : 0;
  v2 = gUmfdHostThreadProcExecuted;
  v3 = v1 >= 0;
  if ( v3 )
    v2 = 1;
  gUmfdHostThreadProcExecuted = v2;
  return v3;
}
