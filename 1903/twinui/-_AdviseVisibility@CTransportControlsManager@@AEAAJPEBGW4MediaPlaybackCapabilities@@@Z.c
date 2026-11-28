/*
 * XREFs of ?_AdviseVisibility@CTransportControlsManager@@AEAAJPEBGW4MediaPlaybackCapabilities@@@Z @ 0x18040F324
 * Callers:
 *     ?_BindAppDetails@CTransportControlsManager@@AEAAJXZ @ 0x18040F544 (-_BindAppDetails@CTransportControlsManager@@AEAAJXZ.c)
 *     ?_BindSubscriptions@CTransportControlsManager@@AEAAJW4MediaPlaybackCapabilities@@@Z @ 0x18040FBE8 (-_BindSubscriptions@CTransportControlsManager@@AEAAJW4MediaPlaybackCapabilities@@@Z.c)
 * Callees:
 *     ?SetVisible@CTransportControlsElement@@QEAAX_N@Z @ 0x1804089E0 (-SetVisible@CTransportControlsElement@@QEAAX_N@Z.c)
 */

__int64 __fastcall CTransportControlsManager::_AdviseVisibility(
        CTransportControlsManager *this,
        const wchar_t *szAppId,
        MediaPlaybackCapabilities a3)
{
  bool v3; // al

  v3 = 0;
  if ( szAppId )
    v3 = *szAppId != 0;
  CTransportControlsElement::SetVisible(this->_pTCElement, v3);
  return 0LL;
}
