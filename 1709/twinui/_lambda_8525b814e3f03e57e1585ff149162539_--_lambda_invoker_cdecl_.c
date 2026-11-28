/*
 * XREFs of _lambda_8525b814e3f03e57e1585ff149162539_::_lambda_invoker_cdecl_ @ 0x1801E3BA0
 * Callers:
 *     <none>
 * Callees:
 *     ??_ETouchPadGestureTelemetryImpl@@UEAAPEAXI@Z @ 0x180461010 (--_ETouchPadGestureTelemetryImpl@@UEAAPEAXI@Z.c)
 */

void __fastcall lambda_8525b814e3f03e57e1585ff149162539_::_lambda_invoker_cdecl_()
{
  int fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( InitOnceBeginInitialize(&`OverlayModeTelemetry::Instance'::`2'::wrapper, 1u, &fPending, &Context) )
  {
    if ( !fPending )
      TouchPadGestureTelemetryImpl::`vector deleting destructor'((DisplayLogging *)Context, 0);
  }
}
