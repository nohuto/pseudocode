/*
 * XREFs of ?_UseDefaultTitleIfNessesary@CTransportControlsManager@@AEAAJPEBG0@Z @ 0x180410FB0
 * Callers:
 *     ?_BindNameAndArtist@CTransportControlsManager@@AEAAJXZ @ 0x18040F71C (-_BindNameAndArtist@CTransportControlsManager@@AEAAJXZ.c)
 * Callees:
 *     WPP_SF_d @ 0x180172710 (WPP_SF_d.c)
 *     ?SetArtistName@CTransportControlsElement@@QEAAJPEBG@Z @ 0x180408724 (-SetArtistName@CTransportControlsElement@@QEAAJPEBG@Z.c)
 *     ?SetStreamName@CTransportControlsElement@@QEAAJPEBG@Z @ 0x180408970 (-SetStreamName@CTransportControlsElement@@QEAAJPEBG@Z.c)
 *     ?_BindAppDetails@CTransportControlsManager@@AEAAJXZ @ 0x18040F544 (-_BindAppDetails@CTransportControlsManager@@AEAAJXZ.c)
 */

__int64 __fastcall CTransportControlsManager::_UseDefaultTitleIfNessesary(
        CTransportControlsManager *this,
        const wchar_t *pszStreamName,
        const wchar_t *pszArtistName)
{
  unsigned int v4; // ebx
  int v5; // eax

  v4 = 0;
  if ( pszStreamName && *pszStreamName || pszArtistName && *pszArtistName )
  {
    if ( !pszStreamName || !*pszStreamName || pszArtistName && *pszArtistName )
      return v4;
    v5 = CTransportControlsElement::SetArtistName(this->_pTCElement, pszStatus);
    goto LABEL_12;
  }
  v4 = CTransportControlsElement::SetStreamName(this->_pTCElement, pszStatus);
  if ( (v4 & 0x80000000) == 0 )
  {
    v5 = CTransportControlsManager::_BindAppDetails(this);
LABEL_12:
    v4 = v5;
    if ( v5 >= 0 )
      return v4;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x18u, WPP_18a639b0fb44337eae323b4f68039bb3_Traceguids, v4);
  }
  return v4;
}
