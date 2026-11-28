/*
 * XREFs of _lambda_a2cfd64541af8b208f83b916384b7570_::_lambda_invoker_cdecl_ @ 0x1803A5A70
 * Callers:
 *     <none>
 * Callees:
 *     ??_ETouchPadGestureTelemetryImpl@@UEAAPEAXI@Z @ 0x1800EE900 (--_ETouchPadGestureTelemetryImpl@@UEAAPEAXI@Z.c)
 */

unsigned int lambda_a2cfd64541af8b208f83b916384b7570_::_lambda_invoker_cdecl_()
{
  unsigned int result; // eax
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  result = InitOnceBeginInitialize(&`SoftLandingTelemetry::Instance'::`2'::wrapper, 1u, &fPending, &Context);
  if ( result )
  {
    if ( !fPending )
      return (unsigned int)TouchPadGestureTelemetryImpl::`vector deleting destructor'(
                             (TouchPadGestureTelemetryImpl *)Context,
                             0);
  }
  return result;
}
