/*
 * XREFs of ?SetArtistName@CTransportControlsElement@@QEAAJPEBG@Z @ 0x18040D904
 * Callers:
 *     ?OnMessage@CTransportControlsManager@@QEAAXI_K_J@Z @ 0x180412930 (-OnMessage@CTransportControlsManager@@QEAAXI_K_J@Z.c)
 *     ?_BindAppDetailsWorker@CTransportControlsManager@@AEAAJPEBG@Z @ 0x180414830 (-_BindAppDetailsWorker@CTransportControlsManager@@AEAAJPEBG@Z.c)
 *     ?_BindNameAndArtist@CTransportControlsManager@@AEAAJXZ @ 0x18041490C (-_BindNameAndArtist@CTransportControlsManager@@AEAAJXZ.c)
 *     ?_UseDefaultTitleIfNessesary@CTransportControlsManager@@AEAAJPEBG0@Z @ 0x1804161A0 (-_UseDefaultTitleIfNessesary@CTransportControlsManager@@AEAAJPEBG0@Z.c)
 * Callees:
 *     ?_SetFormattedAccName@CTransportControlsElement@@AEAAJPEAVElement@DirectUI@@KPEBG@Z @ 0x18040E2C8 (-_SetFormattedAccName@CTransportControlsElement@@AEAAJPEAVElement@DirectUI@@KPEBG@Z.c)
 */

int __fastcall CTransportControlsElement::SetArtistName(DirectUI::Element **this, const unsigned __int16 *a2)
{
  const unsigned __int16 *v2; // rbx
  int result; // eax
  CTransportControlsElement *v5; // rcx

  v2 = a2;
  result = -2147019873;
  if ( this[3] )
  {
    if ( !a2 || !*a2 )
      a2 = L" ";
    result = DirectUI::Element::SetContentString(this[2], a2);
    if ( result >= 0 )
      return CTransportControlsElement::_SetFormattedAccName(v5, this[2], 0x226Fu, v2);
  }
  return result;
}
