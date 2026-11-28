/*
 * XREFs of ?_BindStreamState@CTransportControlsManager@@AEAAJXZ @ 0x18040FB6C
 * Callers:
 *     ?OnMessage@CTransportControlsManager@@QEAAXI_K_J@Z @ 0x18040D740 (-OnMessage@CTransportControlsManager@@QEAAXI_K_J@Z.c)
 *     ?_QueryInitialState@CTransportControlsManager@@AEAAJ_N@Z @ 0x1804107E4 (-_QueryInitialState@CTransportControlsManager@@AEAAJ_N@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x180172710 (WPP_SF_d.c)
 *     ?_BindStreamState@CTransportControlsManager@@AEAAJW4MediaPlaybackCapabilities@@@Z @ 0x18040FAF4 (-_BindStreamState@CTransportControlsManager@@AEAAJW4MediaPlaybackCapabilities@@@Z.c)
 *     ?_GetCapabilities@CTransportControlsManager@@AEAAJPEAW4MediaPlaybackCapabilities@@@Z @ 0x18040FFBC (-_GetCapabilities@CTransportControlsManager@@AEAAJPEAW4MediaPlaybackCapabilities@@@Z.c)
 */

__int64 __fastcall CTransportControlsManager::_BindStreamState(CTransportControlsManager *this)
{
  int Capabilities; // ebx
  MediaPlaybackCapabilities mpc; // [rsp+38h] [rbp+10h] BYREF

  Capabilities = CTransportControlsManager::_GetCapabilities(this, &mpc);
  if ( Capabilities < 0 || (Capabilities = CTransportControlsManager::_BindStreamState(this, mpc), Capabilities < 0) )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Fu,
        WPP_18a639b0fb44337eae323b4f68039bb3_Traceguids,
        Capabilities);
    }
  }
  return (unsigned int)Capabilities;
}
