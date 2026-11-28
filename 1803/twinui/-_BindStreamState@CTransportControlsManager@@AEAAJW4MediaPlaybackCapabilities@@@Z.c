/*
 * XREFs of ?_BindStreamState@CTransportControlsManager@@AEAAJW4MediaPlaybackCapabilities@@@Z @ 0x1803A9108
 * Callers:
 *     ?_BindStreamState@CTransportControlsManager@@AEAAJXZ @ 0x1803A917C (-_BindStreamState@CTransportControlsManager@@AEAAJXZ.c)
 * Callees:
 *     WPP_SF_d @ 0x1800FBE40 (WPP_SF_d.c)
 *     ?SetPlayPauseButtonState@CTransportControlsElement@@QEAAJ_N0@Z @ 0x1803A24A8 (-SetPlayPauseButtonState@CTransportControlsElement@@QEAAJ_N0@Z.c)
 */

__int64 __fastcall CTransportControlsManager::_BindStreamState(__int64 a1, char a2)
{
  bool v3; // dl
  bool v4; // r8
  int v5; // ebx

  v3 = (a2 & 1) == 0;
  v4 = !*(_BYTE *)(a1 + 168) && (a2 & 3) != 0;
  v5 = CTransportControlsElement::SetPlayPauseButtonState(*(CTransportControlsElement **)(a1 + 8), !v3, v4);
  if ( v5 < 0
    && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x20u, (__int64)&WPP_5a976f2d7f6d390147d43cec73868d16_Traceguids, v5);
  }
  return (unsigned int)v5;
}
