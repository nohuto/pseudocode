/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_4b2dc033583d95c4e5453b6e7eddb3ae_@@CAXXZ @ 0x1804E4A20
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??_EFileExplorerPerf@@UEAAPEAXI@Z @ 0x180126210 (--_EFileExplorerPerf@@UEAAPEAXI@Z.c)
 */

void _lambda_4b2dc033583d95c4e5453b6e7eddb3ae_::_lambda_invoker_cdecl_(void)
{
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  if ( InitOnceBeginInitialize(&`ShellInfraCriticalFailureProvider::Instance'::`2'::wrapper, 1u, &fPending, &Context) )
  {
    if ( !fPending )
      FileExplorerPerf::`vector deleting destructor'((FileExplorerPerf *)Context, 0);
  }
}
