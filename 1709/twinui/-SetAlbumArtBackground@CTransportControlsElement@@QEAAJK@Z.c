/*
 * XREFs of ?SetAlbumArtBackground@CTransportControlsElement@@QEAAJK@Z @ 0x180467C70
 * Callers:
 *     ?OnMessage@CTransportControlsManager@@QEAAXI_K_J@Z @ 0x18046C9B0 (-OnMessage@CTransportControlsManager@@QEAAXI_K_J@Z.c)
 *     ?_BindAlbumArt@CTransportControlsManager@@AEAAJXZ @ 0x18046E448 (-_BindAlbumArt@CTransportControlsManager@@AEAAJXZ.c)
 * Callees:
 *     ?IsHighContrast@CHardwareButtonFlyout@@QEAAHXZ @ 0x180463930 (-IsHighContrast@CHardwareButtonFlyout@@QEAAHXZ.c)
 */

HRESULT __fastcall CTransportControlsElement::SetAlbumArtBackground(
        CTransportControlsElement *this,
        unsigned int color)
{
  if ( (unsigned int)CHardwareButtonFlyout::IsHighContrast((CHardwareButtonFlyout *)this) )
    return 0;
  else
    return DirectUI::Element::SetBackgroundColor(this->_peAlbumArt, color);
}
