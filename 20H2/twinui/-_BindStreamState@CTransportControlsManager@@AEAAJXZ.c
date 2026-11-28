/*
 * XREFs of ?_BindStreamState@CTransportControlsManager@@AEAAJXZ @ 0x1803DC740
 * Callers:
 *     ?OnMessage@CTransportControlsManager@@QEAAXI_K_J@Z @ 0x1803DA698 (-OnMessage@CTransportControlsManager@@QEAAXI_K_J@Z.c)
 *     ?_QueryInitialState@CTransportControlsManager@@AEAAJ_N@Z @ 0x1803DD3CC (-_QueryInitialState@CTransportControlsManager@@AEAAJ_N@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x1801535E8 (WPP_SF_d.c)
 *     ?_BindStreamState@CTransportControlsManager@@AEAAJW4MediaPlaybackCapabilities@@@Z @ 0x1803DC6C8 (-_BindStreamState@CTransportControlsManager@@AEAAJW4MediaPlaybackCapabilities@@@Z.c)
 *     ?_GetCapabilities@CTransportControlsManager@@AEAAJPEAW4MediaPlaybackCapabilities@@@Z @ 0x1803DCB90 (-_GetCapabilities@CTransportControlsManager@@AEAAJPEAW4MediaPlaybackCapabilities@@@Z.c)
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
        (__int64)&WPP_bf3d6a3d25753c69fdbdcb7fc7f0b7a9_Traceguids,
        Capabilities);
    }
  }
  return (unsigned int)Capabilities;
}
