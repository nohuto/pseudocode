/*
 * XREFs of ?cleanup@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAXXZ @ 0x1803F4364
 * Callers:
 *     _lambda_f8aecc173107acd1c48966a4b04e60c6_::_lambda_invoker_cdecl_ @ 0x1803F1EC0 (_lambda_f8aecc173107acd1c48966a4b04e60c6_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ??_ETouchPadGestureTelemetryImpl@@UEAAPEAXI@Z @ 0x1800C0FB0 (--_ETouchPadGestureTelemetryImpl@@UEAAPEAXI@Z.c)
 */

void __fastcall wil::details::static_lazy<TabletModeControllerTelemetry>::cleanup(
        wil::details::static_lazy<TabletModeControllerTelemetry> *this)
{
  wil::details::static_lazy<TabletModeControllerTelemetry> *pending; // [rsp+30h] [rbp+8h] BYREF
  void *pVoid; // [rsp+38h] [rbp+10h] BYREF

  pending = this;
  if ( InitOnceBeginInitialize(&`TabletModeControllerTelemetry::Instance'::`2'::wrapper, 1u, (PBOOL)&pending, &pVoid) )
  {
    if ( !(_DWORD)pending )
      TouchPadGestureTelemetryImpl::`vector deleting destructor'((CoCreateInstanceAsSystemTelemetry *)pVoid, 0);
  }
}
