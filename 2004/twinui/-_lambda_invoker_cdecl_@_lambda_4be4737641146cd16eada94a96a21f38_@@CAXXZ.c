/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_4be4737641146cd16eada94a96a21f38_@@CAXXZ @ 0x180409A10
 * Callers:
 *     <none>
 * Callees:
 *     ??_ETouchPadGestureTelemetryImpl@@UEAAPEAXI@Z @ 0x18010E1E0 (--_ETouchPadGestureTelemetryImpl@@UEAAPEAXI@Z.c)
 */

void _lambda_4be4737641146cd16eada94a96a21f38_::_lambda_invoker_cdecl_(void)
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( InitOnceBeginInitialize(&`DisplayPickerHelperTelemetry::Instance'::`2'::wrapper, 1u, &fPending, &Context) )
  {
    if ( !fPending )
      TouchPadGestureTelemetryImpl::`vector deleting destructor'((TouchPadGestureTelemetryImpl *)Context, 0);
  }
}
