/*
 * XREFs of ?StartDismissTimer@CHardwareButtonFlyout@@QEAAXXZ @ 0x1803E1900
 * Callers:
 *     ?OnMessage@CDUINativeHwndHost@@UEAAJI_K_JPEA_J@Z @ 0x1803E0080 (-OnMessage@CDUINativeHwndHost@@UEAAJI_K_JPEA_J@Z.c)
 *     ?RefreshFlyoutWindow@CHardwareButtonFlyout@@QEAAXK@Z @ 0x1803E0374 (-RefreshFlyoutWindow@CHardwareButtonFlyout@@QEAAXK@Z.c)
 *     ?_OnMouseEvent@CTransportControlsElement@@QEAAXPEAUMouseEvent@DirectUI@@@Z @ 0x1803E4E5C (-_OnMouseEvent@CTransportControlsElement@@QEAAXPEAUMouseEvent@DirectUI@@@Z.c)
 *     ?_OnPointerEvent@CTransportControlsElement@@QEAAXPEAUPointerEvent@DirectUI@@@Z @ 0x1803E4ED0 (-_OnPointerEvent@CTransportControlsElement@@QEAAXPEAUPointerEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?GetActiveTime@CHardwareButtonFlyout@@QEAAKXZ @ 0x1803DF09C (-GetActiveTime@CHardwareButtonFlyout@@QEAAKXZ.c)
 *     ?StopDismissTimer@CHardwareButtonFlyout@@QEAAXXZ @ 0x1803E195C (-StopDismissTimer@CHardwareButtonFlyout@@QEAAXXZ.c)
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
