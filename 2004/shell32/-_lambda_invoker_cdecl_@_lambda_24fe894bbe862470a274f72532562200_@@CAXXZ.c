/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_24fe894bbe862470a274f72532562200_@@CAXXZ @ 0x18010E7B0
 * Callers:
 *     <none>
 * Callees:
 *     ??_GShell32LoggingTelemetry@@UEAAPEAXI@Z @ 0x18010D030 (--_GShell32LoggingTelemetry@@UEAAPEAXI@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

void _lambda_24fe894bbe862470a274f72532562200_::_lambda_invoker_cdecl_(void)
{
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  if ( InitOnceBeginInitialize(&`Shell32LoggingTelemetry::Instance'::`2'::wrapper, 1u, &fPending, &Context) )
  {
    if ( !fPending )
      Shell32LoggingTelemetry::`scalar deleting destructor'((Shell32LoggingTelemetry *)Context, 0);
  }
}
