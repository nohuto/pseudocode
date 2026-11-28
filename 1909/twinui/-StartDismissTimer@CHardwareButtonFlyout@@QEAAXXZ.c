/*
 * XREFs of ?StartDismissTimer@CHardwareButtonFlyout@@QEAAXXZ @ 0x18040ABA8
 * Callers:
 *     ?OnMessage@CDUINativeHwndHost@@UEAAJI_K_JPEA_J@Z @ 0x180409310 (-OnMessage@CDUINativeHwndHost@@UEAAJI_K_JPEA_J@Z.c)
 *     ?RefreshFlyoutWindow@CHardwareButtonFlyout@@QEAAXK@Z @ 0x180409604 (-RefreshFlyoutWindow@CHardwareButtonFlyout@@QEAAXK@Z.c)
 *     ?_OnMouseEvent@CTransportControlsElement@@QEAAXPEAUMouseEvent@DirectUI@@@Z @ 0x18040E0F4 (-_OnMouseEvent@CTransportControlsElement@@QEAAXPEAUMouseEvent@DirectUI@@@Z.c)
 *     ?_OnPointerEvent@CTransportControlsElement@@QEAAXPEAUPointerEvent@DirectUI@@@Z @ 0x18040E168 (-_OnPointerEvent@CTransportControlsElement@@QEAAXPEAUPointerEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?GetActiveTime@CHardwareButtonFlyout@@QEAAKXZ @ 0x18040837C (-GetActiveTime@CHardwareButtonFlyout@@QEAAKXZ.c)
 *     ?StopDismissTimer@CHardwareButtonFlyout@@QEAAXXZ @ 0x18040AC04 (-StopDismissTimer@CHardwareButtonFlyout@@QEAAXXZ.c)
 */

void __fastcall CHardwareButtonFlyout::StartDismissTimer(CHardwareButtonFlyout *this)
{
  UINT ActiveTime; // eax

  CHardwareButtonFlyout::StopDismissTimer(this);
  if ( !*(_BYTE *)(*((_QWORD *)this + 9) + 76LL)
    || !DirectUI::Element::GetMouseWithin(*((DirectUI::Element **)this + 11)) )
  {
    ActiveTime = CHardwareButtonFlyout::GetActiveTime(this);
    SetTimer(*((HWND *)this + 13), 0x64uLL, ActiveTime, 0LL);
  }
}
