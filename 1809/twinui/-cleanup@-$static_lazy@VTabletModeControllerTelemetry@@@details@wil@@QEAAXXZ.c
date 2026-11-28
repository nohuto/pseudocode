/*
 * XREFs of ?cleanup@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAXXZ @ 0x1803D3634
 * Callers:
 *     _lambda_f8aecc173107acd1c48966a4b04e60c6_::_lambda_invoker_cdecl_ @ 0x1803D16D0 (_lambda_f8aecc173107acd1c48966a4b04e60c6_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ??_ETouchPadGestureTelemetryImpl@@UEAAPEAXI@Z @ 0x1800EE900 (--_ETouchPadGestureTelemetryImpl@@UEAAPEAXI@Z.c)
 */

unsigned int __fastcall wil::details::static_lazy<TabletModeControllerTelemetry>::cleanup(__int64 a1)
{
  unsigned int result; // eax
  __int64 fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  fPending = a1;
  result = InitOnceBeginInitialize(
             &`TabletModeControllerTelemetry::Instance'::`2'::wrapper,
             1u,
             (PBOOL)&fPending,
             &Context);
  if ( result )
  {
    if ( !(_DWORD)fPending )
      return (unsigned int)TouchPadGestureTelemetryImpl::`vector deleting destructor'(
                             (TouchPadGestureTelemetryImpl *)Context,
                             0);
  }
  return result;
}
