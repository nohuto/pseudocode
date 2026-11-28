/*
 * XREFs of ?StartDismissTimer@CHardwareButtonFlyout@@QEAAXXZ @ 0x1803D1904
 * Callers:
 *     ?OnMessage@CDUINativeHwndHost@@UEAAJI_K_JPEA_J@Z @ 0x1803CFFE0 (-OnMessage@CDUINativeHwndHost@@UEAAJI_K_JPEA_J@Z.c)
 *     ?RefreshFlyoutWindow@CHardwareButtonFlyout@@QEAAXK@Z @ 0x1803D02E4 (-RefreshFlyoutWindow@CHardwareButtonFlyout@@QEAAXK@Z.c)
 *     ?_OnMouseEvent@CTransportControlsElement@@QEAAXPEAUMouseEvent@DirectUI@@@Z @ 0x1803D4F54 (-_OnMouseEvent@CTransportControlsElement@@QEAAXPEAUMouseEvent@DirectUI@@@Z.c)
 *     ?_OnPointerEvent@CTransportControlsElement@@QEAAXPEAUPointerEvent@DirectUI@@@Z @ 0x1803D4FC8 (-_OnPointerEvent@CTransportControlsElement@@QEAAXPEAUPointerEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?GetActiveTime@CHardwareButtonFlyout@@QEAAKXZ @ 0x1803CF02C (-GetActiveTime@CHardwareButtonFlyout@@QEAAKXZ.c)
 *     ?StopDismissTimer@CHardwareButtonFlyout@@QEAAXXZ @ 0x1803D1960 (-StopDismissTimer@CHardwareButtonFlyout@@QEAAXXZ.c)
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
