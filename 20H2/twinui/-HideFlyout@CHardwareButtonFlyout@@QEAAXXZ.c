/*
 * XREFs of ?HideFlyout@CHardwareButtonFlyout@@QEAAXXZ @ 0x1803CFA40
 * Callers:
 *     ?TimerProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1803D2610 (-TimerProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_SwitchAppIfTargetHit@CTransportControlsElement@@QEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1803D5B10 (-_SwitchAppIfTargetHit@CTransportControlsElement@@QEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?OnHideFlyout@CTransportControlsElement@@QEAAJXZ @ 0x1803D4C24 (-OnHideFlyout@CTransportControlsElement@@QEAAJXZ.c)
 */

void __fastcall CHardwareButtonFlyout::HideFlyout(CHardwareButtonFlyout *this)
{
  if ( IsWindowVisible(*((HWND *)this + 12)) )
  {
    ShowWindow(*((HWND *)this + 12), 0);
    CTransportControlsElement::OnHideFlyout(*((CTransportControlsElement **)this + 9));
    KillTimer(*((HWND *)this + 13), 0x64uLL);
    KillTimer(*((HWND *)this + 13), 0x65uLL);
  }
}
