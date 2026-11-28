/*
 * XREFs of ?_SwitchAppIfTargetHit@CTransportControlsElement@@QEAAXPEAUInputEvent@DirectUI@@@Z @ 0x180409260
 * Callers:
 *     ?_OnMouseEvent@CTransportControlsElement@@QEAAXPEAUMouseEvent@DirectUI@@@Z @ 0x180408F14 (-_OnMouseEvent@CTransportControlsElement@@QEAAXPEAUMouseEvent@DirectUI@@@Z.c)
 *     ?_OnPointerEvent@CTransportControlsElement@@QEAAXPEAUPointerEvent@DirectUI@@@Z @ 0x180408F88 (-_OnPointerEvent@CTransportControlsElement@@QEAAXPEAUPointerEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?HideFlyout@CHardwareButtonFlyout@@QEAAXXZ @ 0x18040333C (-HideFlyout@CHardwareButtonFlyout@@QEAAXXZ.c)
 *     ??$MTCUIButtonPressedEvent@W4Telemetry_MTCUIButtons@MTCUITelemetry@@@MTCUITelemetry@@SAX$$QEAW4Telemetry_MTCUIButtons@0@@Z @ 0x180407700 (--$MTCUIButtonPressedEvent@W4Telemetry_MTCUIButtons@MTCUITelemetry@@@MTCUITelemetry@@SAX$$QEAW4T.c)
 *     ?SwitchToCurrentMediaApp@CTransportControlsManager@@QEAAJXZ @ 0x18040EF28 (-SwitchToCurrentMediaApp@CTransportControlsManager@@QEAAJXZ.c)
 */

void __fastcall CTransportControlsElement::_SwitchAppIfTargetHit(
        CTransportControlsElement *this,
        DirectUI::InputEvent *pInput)
{
  unsigned __int16 v4; // ax
  unsigned __int64 v5; // rdx
  MTCUITelemetry::Telemetry_MTCUIButtons v6; // [rsp+30h] [rbp+8h] BYREF

  v4 = StrToID(L"idAppMetadata");
  if ( pInput->peTarget == DirectUI::Element::FindDescendent(this->_peContainer, v4)
    || pInput->peTarget == this->_peAlbumArt )
  {
    pInput->fHandled = 1;
    if ( CTransportControlsManager::SwitchToCurrentMediaApp(this->_pTCManager) >= 0 )
    {
      v6 = Telemetry_MTCUIMetadataBtn;
      MTCUITelemetry::MTCUIButtonPressedEvent<enum MTCUITelemetry::Telemetry_MTCUIButtons>(
        (wil::details::static_lazy<MTCUITelemetry> *)&v6,
        v5);
      CHardwareButtonFlyout::HideFlyout(this->_pFlyout);
    }
  }
}
