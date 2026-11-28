/*
 * XREFs of ?cleanup@?$static_lazy@VShell32LoggingTelemetry@@@details@wil@@QEAAXXZ @ 0x1800B81C4
 * Callers:
 *     _lambda_24fe894bbe862470a274f72532562200_::_lambda_invoker_cdecl_ @ 0x1800CD9B0 (_lambda_24fe894bbe862470a274f72532562200_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ??_EFileExplorerTelemetry@@UEAAPEAXI@Z @ 0x1800B8190 (--_EFileExplorerTelemetry@@UEAAPEAXI@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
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
      return (unsigned int)FileExplorerTelemetry::`vector deleting destructor'((FileExplorerTelemetry *)Context, 0);
  }
  return result;
}
