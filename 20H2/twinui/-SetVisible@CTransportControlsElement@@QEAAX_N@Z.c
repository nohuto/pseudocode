/*
 * XREFs of ?SetVisible@CTransportControlsElement@@QEAAX_N@Z @ 0x1803D528C
 * Callers:
 *     ?OnHideFlyout@CTransportControlsElement@@QEAAJXZ @ 0x1803D4C24 (-OnHideFlyout@CTransportControlsElement@@QEAAJXZ.c)
 *     ?OnNext@CTransportControlsManager@@QEAAJXZ @ 0x1803DA7B0 (-OnNext@CTransportControlsManager@@QEAAJXZ.c)
 *     ?OnPlayPause@CTransportControlsManager@@QEAAJW4MediaPlaybackCommands@@@Z @ 0x1803DAABC (-OnPlayPause@CTransportControlsManager@@QEAAJW4MediaPlaybackCommands@@@Z.c)
 *     ?OnPrevious@CTransportControlsManager@@QEAAJXZ @ 0x1803DAF14 (-OnPrevious@CTransportControlsManager@@QEAAJXZ.c)
 *     ?_AdviseVisibility@CTransportControlsManager@@AEAAJPEBGW4MediaPlaybackCapabilities@@@Z @ 0x1803DBF08 (-_AdviseVisibility@CTransportControlsManager@@AEAAJPEBGW4MediaPlaybackCapabilities@@@Z.c)
 *     ?_BindAppDetails@CTransportControlsManager@@AEAAJXZ @ 0x1803DC11C (-_BindAppDetails@CTransportControlsManager@@AEAAJXZ.c)
 *     ?_RefreshAll@CTransportControlsManager@@AEAAJ_N@Z @ 0x1803DD508 (-_RefreshAll@CTransportControlsManager@@AEAAJ_N@Z.c)
 * Callees:
 *     ?OnMtcVisibilityChanged@CHardwareButtonFlyout@@QEAAX_N@Z @ 0x1803D0984 (-OnMtcVisibilityChanged@CHardwareButtonFlyout@@QEAAX_N@Z.c)
 *     ?_SetElementLayout@CTransportControlsElement@@QEAAXPEAVElement@DirectUI@@_N@Z @ 0x1803D5890 (-_SetElementLayout@CTransportControlsElement@@QEAAXPEAVElement@DirectUI@@_N@Z.c)
 */

void __fastcall CTransportControlsElement::SetVisible(CTransportControlsElement *this, char a2)
{
  if ( *((_QWORD *)this + 1) )
  {
    if ( *((_BYTE *)this + 76) != a2 )
    {
      *((_BYTE *)this + 76) = a2;
      CHardwareButtonFlyout::OnMtcVisibilityChanged(*((CHardwareButtonFlyout **)this + 12), a2);
      CTransportControlsElement::_SetElementLayout(this, *((struct DirectUI::Element **)this + 1), a2);
    }
  }
}
