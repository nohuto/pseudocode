/*
 * XREFs of ?StartDismissTimer@CHardwareButtonFlyout@@QEAAXXZ @ 0x18039F8CC
 * Callers:
 *     ?OnMessage@CDUINativeHwndHost@@UEAAJI_K_JPEA_J@Z @ 0x18039E3D0 (-OnMessage@CDUINativeHwndHost@@UEAAJI_K_JPEA_J@Z.c)
 *     ?RefreshFlyoutWindow@CHardwareButtonFlyout@@QEAAXK@Z @ 0x18039E680 (-RefreshFlyoutWindow@CHardwareButtonFlyout@@QEAAXK@Z.c)
 *     ?_OnMouseEvent@CTransportControlsElement@@QEAAXPEAUMouseEvent@DirectUI@@@Z @ 0x1803A2A28 (-_OnMouseEvent@CTransportControlsElement@@QEAAXPEAUMouseEvent@DirectUI@@@Z.c)
 *     ?_OnPointerEvent@CTransportControlsElement@@QEAAXPEAUPointerEvent@DirectUI@@@Z @ 0x1803A2A94 (-_OnPointerEvent@CTransportControlsElement@@QEAAXPEAUPointerEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?GetActiveTime@CHardwareButtonFlyout@@QEAAKXZ @ 0x18039D508 (-GetActiveTime@CHardwareButtonFlyout@@QEAAKXZ.c)
 *     ?StopDismissTimer@CHardwareButtonFlyout@@QEAAXXZ @ 0x18039F914 (-StopDismissTimer@CHardwareButtonFlyout@@QEAAXXZ.c)
 */

void __fastcall CHardwareButtonFlyout::StartDismissTimer(CHardwareButtonFlyout *this)
{
  UINT ActiveTime; // eax

  CHardwareButtonFlyout::StopDismissTimer(this);
  if ( !*(_BYTE *)(*((_QWORD *)this + 4) + 76LL)
    || !DirectUI::Element::GetMouseWithin(*((DirectUI::Element **)this + 6)) )
  {
    ActiveTime = CHardwareButtonFlyout::GetActiveTime(this);
    SetTimer(*((HWND *)this + 8), 0x64uLL, ActiveTime, 0LL);
  }
}
