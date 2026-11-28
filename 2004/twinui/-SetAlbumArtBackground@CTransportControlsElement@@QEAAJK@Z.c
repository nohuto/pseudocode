/*
 * XREFs of ?SetAlbumArtBackground@CTransportControlsElement@@QEAAJK@Z @ 0x1803D45B8
 * Callers:
 *     ?OnMessage@CTransportControlsManager@@QEAAXI_K_J@Z @ 0x1803D9E28 (-OnMessage@CTransportControlsManager@@QEAAXI_K_J@Z.c)
 *     ?_BindAlbumArt@CTransportControlsManager@@AEAAJXZ @ 0x1803DB6C4 (-_BindAlbumArt@CTransportControlsManager@@AEAAJXZ.c)
 * Callees:
 *     ?IsHighContrast@CHardwareButtonFlyout@@QEAAHXZ @ 0x1803CF8D8 (-IsHighContrast@CHardwareButtonFlyout@@QEAAHXZ.c)
 */

int __fastcall CTransportControlsElement::SetAlbumArtBackground(DirectUI::Element **this, unsigned int a2)
{
  if ( (unsigned int)CHardwareButtonFlyout::IsHighContrast((CHardwareButtonFlyout *)this) )
    return 0;
  else
    return DirectUI::Element::SetBackgroundColor(this[4], a2);
}
