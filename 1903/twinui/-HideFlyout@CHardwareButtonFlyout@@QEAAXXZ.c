/*
 * XREFs of ?HideFlyout@CHardwareButtonFlyout@@QEAAXXZ @ 0x18040333C
 * Callers:
 *     ?TimerProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180405E60 (-TimerProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_SwitchAppIfTargetHit@CTransportControlsElement@@QEAAXPEAUInputEvent@DirectUI@@@Z @ 0x180409260 (-_SwitchAppIfTargetHit@CTransportControlsElement@@QEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?OnHideFlyout@CTransportControlsElement@@QEAAJXZ @ 0x180408374 (-OnHideFlyout@CTransportControlsElement@@QEAAJXZ.c)
 */

void __fastcall CHardwareButtonFlyout::HideFlyout(CHardwareButtonFlyout *this)
{
  if ( IsWindowVisible(this->_hFlyoutWindow) )
  {
    ShowWindow(this->_hFlyoutWindow, 0);
    CTransportControlsElement::OnHideFlyout(this->_ptcElement);
    KillTimer(this->_hTimerWindow, 0x64uLL);
    KillTimer(this->_hTimerWindow, 0x65uLL);
  }
}
