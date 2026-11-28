/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_0ca99fd8aeb53e91e15a05469392764c_@@CAXXZ @ 0x180125F10
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??_EFileExplorerPerf@@UEAAPEAXI@Z @ 0x180126210 (--_EFileExplorerPerf@@UEAAPEAXI@Z.c)
 */

void _lambda_0ca99fd8aeb53e91e15a05469392764c_::_lambda_invoker_cdecl_(void)
{
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  if ( InitOnceBeginInitialize(&`ControlPanelNavigationTelemetry::Instance'::`2'::wrapper, 1u, &fPending, &Context) )
  {
    if ( !fPending )
      FileExplorerPerf::`vector deleting destructor'((FileExplorerPerf *)Context, 0);
  }
}
