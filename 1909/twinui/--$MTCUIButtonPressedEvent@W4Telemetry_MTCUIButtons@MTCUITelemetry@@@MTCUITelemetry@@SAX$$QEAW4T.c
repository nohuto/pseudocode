/*
 * XREFs of ??$MTCUIButtonPressedEvent@W4Telemetry_MTCUIButtons@MTCUITelemetry@@@MTCUITelemetry@@SAX$$QEAW4Telemetry_MTCUIButtons@0@@Z @ 0x18040C8E0
 * Callers:
 *     ?OnEvent@CTransportControlsElement@@QEAAXPEAUEvent@DirectUI@@PEA_N@Z @ 0x18040D39C (-OnEvent@CTransportControlsElement@@QEAAXPEAUEvent@DirectUI@@PEA_N@Z.c)
 *     ?_SwitchAppIfTargetHit@CTransportControlsElement@@QEAAXPEAUInputEvent@DirectUI@@@Z @ 0x18040E440 (-_SwitchAppIfTargetHit@CTransportControlsElement@@QEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?IsEnabled@MTCUITelemetry@@SA_NE_K@Z @ 0x180408BDC (-IsEnabled@MTCUITelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VMTCUITelemetry@@@details@wil@@QEAAPEAVMTCUITelemetry@@P6AXXZ@Z @ 0x18040B558 (-get@-$static_lazy@VMTCUITelemetry@@@details@wil@@QEAAPEAVMTCUITelemetry@@P6AXXZ@Z.c)
 */

char __fastcall MTCUITelemetry::MTCUIButtonPressedEvent<enum MTCUITelemetry::Telemetry_MTCUIButtons>(_DWORD *a1)
{
  _DWORD *v2; // rax
  __int64 v3; // rcx

  LOBYTE(v2) = MTCUITelemetry::IsEnabled((__int64)a1);
  if ( (_BYTE)v2 )
  {
    v2 = wil::details::static_lazy<MTCUITelemetry>::get(
           v3,
           (void (__cdecl *)())lambda_dcf3e66f54dec85b91ad139d3613292a_::_lambda_invoker_cdecl_);
    if ( *a1 )
    {
      switch ( *a1 )
      {
        case 1:
          ++v2[6];
          break;
        case 2:
          ++v2[7];
          break;
        case 3:
          ++v2[9];
          break;
        case 4:
          ++v2[10];
          break;
      }
    }
    else
    {
      ++v2[8];
    }
  }
  return (char)v2;
}
