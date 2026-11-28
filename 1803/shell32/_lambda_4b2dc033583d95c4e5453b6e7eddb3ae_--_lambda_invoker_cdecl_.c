/*
 * XREFs of _lambda_4b2dc033583d95c4e5453b6e7eddb3ae_::_lambda_invoker_cdecl_ @ 0x180449A80
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ??_EDesktopPersonalizationTelemetry@@UEAAPEAXI@Z @ 0x1800E7BA0 (--_EDesktopPersonalizationTelemetry@@UEAAPEAXI@Z.c)
 */

unsigned int lambda_4b2dc033583d95c4e5453b6e7eddb3ae_::_lambda_invoker_cdecl_()
{
  unsigned int result; // eax
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  result = InitOnceBeginInitialize(
             &`ShellInfraCriticalFailureProvider::Instance'::`2'::wrapper,
             1u,
             &fPending,
             &Context);
  if ( result )
  {
    if ( !fPending )
      return (unsigned int)DesktopPersonalizationTelemetry::`vector deleting destructor'(
                             (DesktopPersonalizationTelemetry *)Context,
                             0);
  }
  return result;
}
