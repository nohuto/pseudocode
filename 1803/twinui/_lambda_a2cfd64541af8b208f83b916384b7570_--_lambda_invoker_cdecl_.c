/*
 * XREFs of _lambda_a2cfd64541af8b208f83b916384b7570_::_lambda_invoker_cdecl_ @ 0x180342350
 * Callers:
 *     <none>
 * Callees:
 *     ??_ETouchPadGestureTelemetryImpl@@UEAAPEAXI@Z @ 0x1800A60A0 (--_ETouchPadGestureTelemetryImpl@@UEAAPEAXI@Z.c)
 */

void __fastcall lambda_a2cfd64541af8b208f83b916384b7570_::_lambda_invoker_cdecl_()
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( InitOnceBeginInitialize(&`SoftLandingTelemetry::Instance'::`2'::wrapper, 1u, &fPending, &Context) )
  {
    if ( !fPending )
      TouchPadGestureTelemetryImpl::`vector deleting destructor'((TouchPadGestureTelemetryImpl *)Context, 0);
  }
}
