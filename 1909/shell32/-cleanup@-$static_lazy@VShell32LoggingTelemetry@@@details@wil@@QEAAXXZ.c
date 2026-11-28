/*
 * XREFs of ?cleanup@?$static_lazy@VShell32LoggingTelemetry@@@details@wil@@QEAAXXZ @ 0x180043D94
 * Callers:
 *     _lambda_24fe894bbe862470a274f72532562200_::_lambda_invoker_cdecl_ @ 0x180054D20 (_lambda_24fe894bbe862470a274f72532562200_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ??_GShell32LoggingTelemetry@@UEAAPEAXI@Z @ 0x180043E40 (--_GShell32LoggingTelemetry@@UEAAPEAXI@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

unsigned int wil::details::static_lazy<Shell32LoggingTelemetry>::cleanup()
{
  unsigned int result; // eax
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  result = InitOnceBeginInitialize(&`Shell32LoggingTelemetry::Instance'::`2'::wrapper, 1u, &fPending, &Context);
  if ( result )
  {
    if ( !fPending )
      return (unsigned int)Shell32LoggingTelemetry::`scalar deleting destructor'((Shell32LoggingTelemetry *)Context, 0);
  }
  return result;
}
