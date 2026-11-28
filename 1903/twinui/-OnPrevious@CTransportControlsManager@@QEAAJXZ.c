/*
 * XREFs of ?OnPrevious@CTransportControlsManager@@QEAAJXZ @ 0x18040E014
 * Callers:
 *     ?OnEvent@CTransportControlsElement@@QEAAXPEAUEvent@DirectUI@@PEA_N@Z @ 0x1804081BC (-OnEvent@CTransportControlsElement@@QEAAXPEAUEvent@DirectUI@@PEA_N@Z.c)
 *     ?HandleMediaAppCommand@CTransportControlsManager@@QEAAJK@Z @ 0x18040CDF4 (-HandleMediaAppCommand@CTransportControlsManager@@QEAAJK@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x180172710 (WPP_SF_d.c)
 *     ?SetVisible@CTransportControlsElement@@QEAAX_N@Z @ 0x1804089E0 (-SetVisible@CTransportControlsElement@@QEAAX_N@Z.c)
 *     ?_GetCapabilities@CTransportControlsManager@@AEAAJPEAW4MediaPlaybackCapabilities@@@Z @ 0x18040FFBC (-_GetCapabilities@CTransportControlsManager@@AEAAJPEAW4MediaPlaybackCapabilities@@@Z.c)
 *     ?_SendAppCommand@CTransportControlsManager@@AEAAJW4MediaPlaybackCommands@@@Z @ 0x180410D80 (-_SendAppCommand@CTransportControlsManager@@AEAAJW4MediaPlaybackCommands@@@Z.c)
 */

__int64 __fastcall CTransportControlsManager::OnPrevious(CTransportControlsManager *this)
{
  int Capabilities; // ebx
  MediaPlaybackCapabilities mpc; // [rsp+38h] [rbp+10h] BYREF

  mpc = MediaPlaybackCapability_None;
  Capabilities = CTransportControlsManager::_GetCapabilities(this, &mpc);
  if ( Capabilities < 0 )
    goto LABEL_5;
  if ( (mpc & 0x80u) != 0 )
    Capabilities = CTransportControlsManager::_SendAppCommand(this, MediaPlaybackCommand_Previous);
  if ( Capabilities < 0 )
  {
LABEL_5:
    CTransportControlsElement::SetVisible(this->_pTCElement, 0);
    if ( Capabilities < 0
      && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x13u,
        WPP_18a639b0fb44337eae323b4f68039bb3_Traceguids,
        Capabilities);
    }
  }
  return (unsigned int)Capabilities;
}
