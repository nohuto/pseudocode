/*
 * XREFs of ?OnOtherMediaCommand@CTransportControlsManager@@QEAAJW4MediaPlaybackCommands@@@Z @ 0x18040DAC8
 * Callers:
 *     ?HandleMediaAppCommand@CTransportControlsManager@@QEAAJK@Z @ 0x18040CDF4 (-HandleMediaAppCommand@CTransportControlsManager@@QEAAJK@Z.c)
 * Callees:
 *     WPP_SF_dd @ 0x18020B1DC (WPP_SF_dd_ea_18020B1DC.c)
 *     ?_GetCapabilities@CTransportControlsManager@@AEAAJPEAW4MediaPlaybackCapabilities@@@Z @ 0x18040FFBC (-_GetCapabilities@CTransportControlsManager@@AEAAJPEAW4MediaPlaybackCapabilities@@@Z.c)
 *     ?_SendAppCommand@CTransportControlsManager@@AEAAJW4MediaPlaybackCommands@@@Z @ 0x180410D80 (-_SendAppCommand@CTransportControlsManager@@AEAAJW4MediaPlaybackCommands@@@Z.c)
 */

__int64 __fastcall CTransportControlsManager::OnOtherMediaCommand(
        CTransportControlsManager *this,
        unsigned __int32 mpCmd)
{
  int _a2; // ebx
  MediaPlaybackCapabilities v5; // r8d
  MediaPlaybackCapabilities mpc; // [rsp+50h] [rbp+18h] BYREF

  mpc = MediaPlaybackCapability_None;
  _a2 = CTransportControlsManager::_GetCapabilities(this, &mpc);
  if ( _a2 < 0 )
    goto LABEL_8;
  v5 = mpc;
  if ( _bittest((const int *)&v5, mpCmd) || mpCmd == 10 )
    _a2 = CTransportControlsManager::_SendAppCommand(this, (MediaPlaybackCommands)mpCmd);
  if ( _a2 < 0 )
  {
LABEL_8:
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_dd(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x15u, WPP_18a639b0fb44337eae323b4f68039bb3_Traceguids, mpCmd, _a2);
    }
  }
  return (unsigned int)_a2;
}
