/*
 * XREFs of ?_UseDefaultTitleIfNessesary@CTransportControlsManager@@AEAAJPEBG0@Z @ 0x1803AA4E8
 * Callers:
 *     ?_BindNameAndArtist@CTransportControlsManager@@AEAAJXZ @ 0x1803A8D50 (-_BindNameAndArtist@CTransportControlsManager@@AEAAJXZ.c)
 * Callees:
 *     WPP_SF_d @ 0x1800FBE40 (WPP_SF_d.c)
 *     ?SetArtistName@CTransportControlsElement@@QEAAJPEBG@Z @ 0x1803A2318 (-SetArtistName@CTransportControlsElement@@QEAAJPEBG@Z.c)
 *     ?SetStreamName@CTransportControlsElement@@QEAAJPEBG@Z @ 0x1803A251C (-SetStreamName@CTransportControlsElement@@QEAAJPEBG@Z.c)
 *     ?_BindAppDetails@CTransportControlsManager@@AEAAJXZ @ 0x1803A8B88 (-_BindAppDetails@CTransportControlsManager@@AEAAJXZ.c)
 */

__int64 __fastcall CTransportControlsManager::_UseDefaultTitleIfNessesary(
        DirectUI::Element ***this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  unsigned int v4; // ebx
  int v5; // eax

  v4 = 0;
  if ( a2 && *a2 || a3 && *a3 )
  {
    if ( !a2 || !*a2 || a3 && *a3 )
      return v4;
    v5 = CTransportControlsElement::SetArtistName(this[1], (const unsigned __int16 *)&word_180453F83[1]);
    goto LABEL_12;
  }
  v4 = CTransportControlsElement::SetStreamName(
         (CTransportControlsElement *)this[1],
         (const unsigned __int16 *)&word_180453F83[1]);
  if ( (v4 & 0x80000000) == 0 )
  {
    v5 = CTransportControlsManager::_BindAppDetails((CTransportControlsElement **)this);
LABEL_12:
    v4 = v5;
    if ( v5 >= 0 )
      return v4;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x18u, (__int64)&WPP_5a976f2d7f6d390147d43cec73868d16_Traceguids, v4);
  }
  return v4;
}
