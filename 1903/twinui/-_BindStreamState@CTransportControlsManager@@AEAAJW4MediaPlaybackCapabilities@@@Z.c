/*
 * XREFs of ?_BindStreamState@CTransportControlsManager@@AEAAJW4MediaPlaybackCapabilities@@@Z @ 0x18040FAF4
 * Callers:
 *     ?_BindStreamState@CTransportControlsManager@@AEAAJXZ @ 0x18040FB6C (-_BindStreamState@CTransportControlsManager@@AEAAJXZ.c)
 * Callees:
 *     WPP_SF_d @ 0x180172710 (WPP_SF_d.c)
 *     ?SetPlayPauseButtonState@CTransportControlsElement@@QEAAJ_N0@Z @ 0x1804088F0 (-SetPlayPauseButtonState@CTransportControlsElement@@QEAAJ_N0@Z.c)
 */

__int64 __fastcall CTransportControlsManager::_BindStreamState(
        CTransportControlsManager *this,
        MediaPlaybackCapabilities mpc)
{
  bool v2; // r8
  int v3; // ebx

  v2 = !this->_fIsDataFromShellService && (mpc & 3) != 0;
  v3 = CTransportControlsElement::SetPlayPauseButtonState(this->_pTCElement, mpc & 1, v2);
  if ( v3 < 0
    && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x20u, WPP_18a639b0fb44337eae323b4f68039bb3_Traceguids, v3);
  }
  return (unsigned int)v3;
}
