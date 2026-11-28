/*
 * XREFs of ?_SwitchAppIfTargetHit@CTransportControlsElement@@QEAAXPEAUInputEvent@DirectUI@@@Z @ 0x18040E440
 * Callers:
 *     ?_OnMouseEvent@CTransportControlsElement@@QEAAXPEAUMouseEvent@DirectUI@@@Z @ 0x18040E0F4 (-_OnMouseEvent@CTransportControlsElement@@QEAAXPEAUMouseEvent@DirectUI@@@Z.c)
 *     ?_OnPointerEvent@CTransportControlsElement@@QEAAXPEAUPointerEvent@DirectUI@@@Z @ 0x18040E168 (-_OnPointerEvent@CTransportControlsElement@@QEAAXPEAUPointerEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?HideFlyout@CHardwareButtonFlyout@@QEAAXXZ @ 0x18040851C (-HideFlyout@CHardwareButtonFlyout@@QEAAXXZ.c)
 *     ??$MTCUIButtonPressedEvent@W4Telemetry_MTCUIButtons@MTCUITelemetry@@@MTCUITelemetry@@SAX$$QEAW4Telemetry_MTCUIButtons@0@@Z @ 0x18040C8E0 (--$MTCUIButtonPressedEvent@W4Telemetry_MTCUIButtons@MTCUITelemetry@@@MTCUITelemetry@@SAX$$QEAW4T.c)
 *     ?SwitchToCurrentMediaApp@CTransportControlsManager@@QEAAJXZ @ 0x180414118 (-SwitchToCurrentMediaApp@CTransportControlsManager@@QEAAJXZ.c)
 */

void __fastcall CTransportControlsElement::_SwitchAppIfTargetHit(
        CHardwareButtonFlyout **this,
        struct DirectUI::InputEvent *a2)
{
  unsigned __int16 v4; // ax
  int v5; // [rsp+30h] [rbp+8h] BYREF

  v4 = StrToID(L"idAppMetadata");
  if ( *(struct DirectUI::Element **)a2 == DirectUI::Element::FindDescendent(this[1], v4)
    || *(CHardwareButtonFlyout **)a2 == this[4] )
  {
    *((_BYTE *)a2 + 8) = 1;
    if ( (int)CTransportControlsManager::SwitchToCurrentMediaApp(this[11]) >= 0 )
    {
      v5 = 4;
      MTCUITelemetry::MTCUIButtonPressedEvent<enum MTCUITelemetry::Telemetry_MTCUIButtons>(&v5);
      CHardwareButtonFlyout::HideFlyout(this[12]);
    }
  }
}
