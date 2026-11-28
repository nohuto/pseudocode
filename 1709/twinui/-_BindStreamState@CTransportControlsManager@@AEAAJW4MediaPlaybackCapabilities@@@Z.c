/*
 * XREFs of ?_BindStreamState@CTransportControlsManager@@AEAAJW4MediaPlaybackCapabilities@@@Z @ 0x18046EB98
 * Callers:
 *     ?_BindStreamState@CTransportControlsManager@@AEAAJXZ @ 0x18046EC0C (-_BindStreamState@CTransportControlsManager@@AEAAJXZ.c)
 * Callees:
 *     WPP_SF_d @ 0x1801BDB50 (WPP_SF_d.c)
 *     ?SetPlayPauseButtonState@CTransportControlsElement@@QEAAJ_N0@Z @ 0x180467F88 (-SetPlayPauseButtonState@CTransportControlsElement@@QEAAJ_N0@Z.c)
 */

__int64 __fastcall CTransportControlsManager::_BindStreamState(
        CTransportControlsManager *this,
        MediaPlaybackCapabilities mpc)
{
  char v2; // al
  bool v3; // dl
  bool v4; // r8
  int v5; // ebx

  v2 = mpc;
  v3 = (mpc & 1) == 0;
  v4 = !this->_fIsDataFromShellService && (v2 & 3) != 0;
  v5 = CTransportControlsElement::SetPlayPauseButtonState(this->_pTCElement, !v3, v4);
  if ( v5 < 0
    && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x20u, WPP_675844feb0973edc94eb4a913bb4f7b0_Traceguids, v5);
  }
  return (unsigned int)v5;
}
