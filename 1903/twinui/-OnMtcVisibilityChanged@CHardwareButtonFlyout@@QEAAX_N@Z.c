/*
 * XREFs of ?OnMtcVisibilityChanged@CHardwareButtonFlyout@@QEAAX_N@Z @ 0x180404260
 * Callers:
 *     ?SetVisible@CTransportControlsElement@@QEAAX_N@Z @ 0x1804089E0 (-SetVisible@CTransportControlsElement@@QEAAX_N@Z.c)
 * Callees:
 *     ?GetActiveTime@CHardwareButtonFlyout@@QEAAKXZ @ 0x18040319C (-GetActiveTime@CHardwareButtonFlyout@@QEAAKXZ.c)
 *     ?RefreshFlyoutWindow@CHardwareButtonFlyout@@QEAAXK@Z @ 0x180404424 (-RefreshFlyoutWindow@CHardwareButtonFlyout@@QEAAXK@Z.c)
 */

void __fastcall CHardwareButtonFlyout::OnMtcVisibilityChanged(CHardwareButtonFlyout *this, bool fVisible)
{
  UINT ActiveTime; // eax

  if ( DirectUI::Element::GetMouseWithin((DirectUI::Element *)this->_pDuiHost) )
  {
    if ( fVisible )
    {
      CHardwareButtonFlyout::RefreshFlyoutWindow(this, 0xFFFFFFFF);
    }
    else
    {
      ActiveTime = CHardwareButtonFlyout::GetActiveTime(this);
      SetTimer(this->_hTimerWindow, 0x64uLL, ActiveTime, 0LL);
    }
  }
  CHardwareButtonFlyout::SetActiveTime(this);
}
