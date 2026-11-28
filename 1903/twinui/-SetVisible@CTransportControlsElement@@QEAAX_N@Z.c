/*
 * XREFs of ?SetVisible@CTransportControlsElement@@QEAAX_N@Z @ 0x1804089E0
 * Callers:
 *     ?OnHideFlyout@CTransportControlsElement@@QEAAJXZ @ 0x180408374 (-OnHideFlyout@CTransportControlsElement@@QEAAJXZ.c)
 *     ?OnNext@CTransportControlsManager@@QEAAJXZ @ 0x18040D858 (-OnNext@CTransportControlsManager@@QEAAJXZ.c)
 *     ?OnPlayPause@CTransportControlsManager@@QEAAJW4MediaPlaybackCommands@@@Z @ 0x18040DB64 (-OnPlayPause@CTransportControlsManager@@QEAAJW4MediaPlaybackCommands@@@Z.c)
 *     ?OnPrevious@CTransportControlsManager@@QEAAJXZ @ 0x18040E014 (-OnPrevious@CTransportControlsManager@@QEAAJXZ.c)
 *     ?_AdviseVisibility@CTransportControlsManager@@AEAAJPEBGW4MediaPlaybackCapabilities@@@Z @ 0x18040F324 (-_AdviseVisibility@CTransportControlsManager@@AEAAJPEBGW4MediaPlaybackCapabilities@@@Z.c)
 *     ?_BindAppDetails@CTransportControlsManager@@AEAAJXZ @ 0x18040F544 (-_BindAppDetails@CTransportControlsManager@@AEAAJXZ.c)
 *     ?_RefreshAll@CTransportControlsManager@@AEAAJ_N@Z @ 0x180410920 (-_RefreshAll@CTransportControlsManager@@AEAAJ_N@Z.c)
 * Callees:
 *     ?OnMtcVisibilityChanged@CHardwareButtonFlyout@@QEAAX_N@Z @ 0x180404260 (-OnMtcVisibilityChanged@CHardwareButtonFlyout@@QEAAX_N@Z.c)
 *     ?_SetElementLayout@CTransportControlsElement@@QEAAXPEAVElement@DirectUI@@_N@Z @ 0x180408FE0 (-_SetElementLayout@CTransportControlsElement@@QEAAXPEAVElement@DirectUI@@_N@Z.c)
 */

void __fastcall CTransportControlsElement::SetVisible(CTransportControlsElement *this, bool fVisible)
{
  if ( this->_peContainer )
  {
    if ( this->_fVisible != fVisible )
    {
      this->_fVisible = fVisible;
      CHardwareButtonFlyout::OnMtcVisibilityChanged(this->_pFlyout, fVisible);
      CTransportControlsElement::_SetElementLayout(this, this->_peContainer, fVisible);
    }
  }
}
