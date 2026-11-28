/*
 * XREFs of ?_AdviseVisibility@CTransportControlsManager@@AEAAJPEBGW4MediaPlaybackCapabilities@@@Z @ 0x180414514
 * Callers:
 *     ?_BindAppDetails@CTransportControlsManager@@AEAAJXZ @ 0x180414734 (-_BindAppDetails@CTransportControlsManager@@AEAAJXZ.c)
 *     ?_BindSubscriptions@CTransportControlsManager@@AEAAJW4MediaPlaybackCapabilities@@@Z @ 0x180414DD8 (-_BindSubscriptions@CTransportControlsManager@@AEAAJW4MediaPlaybackCapabilities@@@Z.c)
 * Callees:
 *     ?SetVisible@CTransportControlsElement@@QEAAX_N@Z @ 0x18040DBC0 (-SetVisible@CTransportControlsElement@@QEAAX_N@Z.c)
 */

__int64 __fastcall CTransportControlsManager::_AdviseVisibility(__int64 a1, _WORD *a2)
{
  char v2; // al

  v2 = 0;
  if ( a2 )
    v2 = *a2 != 0;
  CTransportControlsElement::SetVisible(*(CTransportControlsElement **)(a1 + 8), v2);
  return 0LL;
}
