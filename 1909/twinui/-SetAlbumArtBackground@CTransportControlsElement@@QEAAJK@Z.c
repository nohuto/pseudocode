/*
 * XREFs of ?SetAlbumArtBackground@CTransportControlsElement@@QEAAJK@Z @ 0x18040D754
 * Callers:
 *     ?OnMessage@CTransportControlsManager@@QEAAXI_K_J@Z @ 0x180412930 (-OnMessage@CTransportControlsManager@@QEAAXI_K_J@Z.c)
 *     ?_BindAlbumArt@CTransportControlsManager@@AEAAJXZ @ 0x180414540 (-_BindAlbumArt@CTransportControlsManager@@AEAAJXZ.c)
 * Callees:
 *     ?IsHighContrast@CHardwareButtonFlyout@@QEAAHXZ @ 0x180408C00 (-IsHighContrast@CHardwareButtonFlyout@@QEAAHXZ.c)
 */

int __fastcall CTransportControlsElement::SetAlbumArtBackground(DirectUI::Element **this, unsigned int a2)
{
  if ( (unsigned int)CHardwareButtonFlyout::IsHighContrast((CHardwareButtonFlyout *)this) )
    return 0;
  else
    return DirectUI::Element::SetBackgroundColor(this[4], a2);
}
