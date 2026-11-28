/*
 * XREFs of ??$MTCUIButtonPressedEvent@W4Telemetry_MTCUIButtons@MTCUITelemetry@@@MTCUITelemetry@@SAX$$QEAW4Telemetry_MTCUIButtons@0@@Z @ 0x180407700
 * Callers:
 *     ?OnEvent@CTransportControlsElement@@QEAAXPEAUEvent@DirectUI@@PEA_N@Z @ 0x1804081BC (-OnEvent@CTransportControlsElement@@QEAAXPEAUEvent@DirectUI@@PEA_N@Z.c)
 *     ?_SwitchAppIfTargetHit@CTransportControlsElement@@QEAAXPEAUInputEvent@DirectUI@@@Z @ 0x180409260 (-_SwitchAppIfTargetHit@CTransportControlsElement@@QEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?IsEnabled@MTCUITelemetry@@SA_NE_K@Z @ 0x1804039FC (-IsEnabled@MTCUITelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VMTCUITelemetry@@@details@wil@@QEAAPEAVMTCUITelemetry@@P6AXXZ@Z @ 0x180406378 (-get@-$static_lazy@VMTCUITelemetry@@@details@wil@@QEAAPEAVMTCUITelemetry@@P6AXXZ@Z.c)
 */

void __fastcall MTCUITelemetry::MTCUIButtonPressedEvent<enum MTCUITelemetry::Telemetry_MTCUIButtons>(
        wil::details::static_lazy<MTCUITelemetry> *<args_0>,
        unsigned __int64 a2)
{
  wil::details::static_lazy<MTCUITelemetry> *v3; // rcx
  MTCUITelemetry *v4; // rax

  if ( MTCUITelemetry::IsEnabled(<args_0>, a2) )
  {
    v4 = wil::details::static_lazy<MTCUITelemetry>::get(
           v3,
           (int (__fastcall *)())lambda_dcf3e66f54dec85b91ad139d3613292a_::_lambda_invoker_cdecl_);
    if ( LODWORD(<args_0>->m_initOnce.Ptr) )
    {
      switch ( LODWORD(<args_0>->m_initOnce.Ptr) )
      {
        case 1:
          ++v4->m_interactionCounter.numMTCUIPlayPauseBtn;
          break;
        case 2:
          ++v4->m_interactionCounter.numMTCUINextBtn;
          break;
        case 3:
          ++v4->m_interactionCounter.numMTCUISwitcherBtn;
          break;
        case 4:
          ++v4->m_interactionCounter.numMTCUIMetadata;
          break;
      }
    }
    else
    {
      ++v4->m_interactionCounter.numMTCUIPreviousBtn;
    }
  }
}
