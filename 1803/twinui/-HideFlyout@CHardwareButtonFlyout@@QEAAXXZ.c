/*
 * XREFs of ?HideFlyout@CHardwareButtonFlyout@@QEAAXXZ @ 0x18039D674
 * Callers:
 *     ?TimerProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x18039FCB0 (-TimerProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_SwitchAppIfTargetHit@CTransportControlsElement@@QEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1803A2D24 (-_SwitchAppIfTargetHit@CTransportControlsElement@@QEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?OnHideFlyout@CTransportControlsElement@@QEAAJXZ @ 0x1803A1FC8 (-OnHideFlyout@CTransportControlsElement@@QEAAJXZ.c)
 */

void __fastcall CHardwareButtonFlyout::HideFlyout(CHardwareButtonFlyout *this)
{
  if ( IsWindowVisible(*((HWND *)this + 7)) )
  {
    DirectUI::Element::SetAccName(*((DirectUI::Element **)this + 41), (const unsigned __int16 *)&word_180453F83[1]);
    ShowWindow(*((HWND *)this + 7), 0);
    CTransportControlsElement::OnHideFlyout(*((CTransportControlsElement **)this + 4));
    KillTimer(*((HWND *)this + 8), 0x64uLL);
    KillTimer(*((HWND *)this + 8), 0x65uLL);
  }
}
