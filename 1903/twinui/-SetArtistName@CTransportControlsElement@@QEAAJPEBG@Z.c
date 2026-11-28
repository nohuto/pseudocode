/*
 * XREFs of ?SetArtistName@CTransportControlsElement@@QEAAJPEBG@Z @ 0x180408724
 * Callers:
 *     ?OnMessage@CTransportControlsManager@@QEAAXI_K_J@Z @ 0x18040D740 (-OnMessage@CTransportControlsManager@@QEAAXI_K_J@Z.c)
 *     ?_BindAppDetailsWorker@CTransportControlsManager@@AEAAJPEBG@Z @ 0x18040F640 (-_BindAppDetailsWorker@CTransportControlsManager@@AEAAJPEBG@Z.c)
 *     ?_BindNameAndArtist@CTransportControlsManager@@AEAAJXZ @ 0x18040F71C (-_BindNameAndArtist@CTransportControlsManager@@AEAAJXZ.c)
 *     ?_UseDefaultTitleIfNessesary@CTransportControlsManager@@AEAAJPEBG0@Z @ 0x180410FB0 (-_UseDefaultTitleIfNessesary@CTransportControlsManager@@AEAAJPEBG0@Z.c)
 * Callees:
 *     ?_SetFormattedAccName@CTransportControlsElement@@AEAAJPEAVElement@DirectUI@@KPEBG@Z @ 0x1804090E8 (-_SetFormattedAccName@CTransportControlsElement@@AEAAJPEAVElement@DirectUI@@KPEBG@Z.c)
 */

HRESULT __fastcall CTransportControlsElement::SetArtistName(
        CTransportControlsElement *this,
        const wchar_t *pszArtistName)
{
  const wchar_t *v2; // rbx
  HRESULT result; // eax
  CTransportControlsElement *v5; // rcx

  v2 = pszArtistName;
  result = -2147019873;
  if ( this->_peTextStreamName )
  {
    if ( !pszArtistName || !*pszArtistName )
      pszArtistName = L" ";
    result = DirectUI::Element::SetContentString(this->_peTextArtistName, pszArtistName);
    if ( result >= 0 )
      return CTransportControlsElement::_SetFormattedAccName(v5, this->_peTextArtistName, 0x226Fu, v2);
  }
  return result;
}
