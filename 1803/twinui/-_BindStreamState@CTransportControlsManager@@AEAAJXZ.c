/*
 * XREFs of ?_BindStreamState@CTransportControlsManager@@AEAAJXZ @ 0x1803A917C
 * Callers:
 *     ?OnMessage@CTransportControlsManager@@QEAAXI_K_J@Z @ 0x1803A6FF0 (-OnMessage@CTransportControlsManager@@QEAAXI_K_J@Z.c)
 *     ?_QueryInitialState@CTransportControlsManager@@AEAAJ_N@Z @ 0x1803A9D7C (-_QueryInitialState@CTransportControlsManager@@AEAAJ_N@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x1800FBE40 (WPP_SF_d.c)
 *     ?_BindStreamState@CTransportControlsManager@@AEAAJW4MediaPlaybackCapabilities@@@Z @ 0x1803A9108 (-_BindStreamState@CTransportControlsManager@@AEAAJW4MediaPlaybackCapabilities@@@Z.c)
 *     ?_GetCapabilities@CTransportControlsManager@@AEAAJPEAW4MediaPlaybackCapabilities@@@Z @ 0x1803A9598 (-_GetCapabilities@CTransportControlsManager@@AEAAJPEAW4MediaPlaybackCapabilities@@@Z.c)
 */

__int64 __fastcall CTransportControlsManager::_BindStreamState(CTransportControlsManager *this)
{
  int Capabilities; // ebx
  int v4; // [rsp+38h] [rbp+10h] BYREF

  Capabilities = CTransportControlsManager::_GetCapabilities(this, (enum MediaPlaybackCapabilities *)&v4);
  if ( Capabilities < 0
    || (Capabilities = CTransportControlsManager::_BindStreamState((__int64)this, v4), Capabilities < 0) )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Fu,
        (__int64)&WPP_5a976f2d7f6d390147d43cec73868d16_Traceguids,
        Capabilities);
    }
  }
  return (unsigned int)Capabilities;
}
