/*
 * XREFs of ?SetEnabledNextButton@CTransportControlsElement@@QEAAJ_N@Z @ 0x180408810
 * Callers:
 *     ?LoadElements@CTransportControlsElement@@QEAAJPEAVCDUIHost@@@Z @ 0x180407C54 (-LoadElements@CTransportControlsElement@@QEAAJPEAVCDUIHost@@@Z.c)
 *     ?_BindSubscriptions@CTransportControlsManager@@AEAAJW4MediaPlaybackCapabilities@@@Z @ 0x18040FBE8 (-_BindSubscriptions@CTransportControlsManager@@AEAAJW4MediaPlaybackCapabilities@@@Z.c)
 * Callees:
 *     ?_LoadButtonGlyph@CTransportControlsElement@@AEAAJPEAVTouchButton@DirectUI@@W4_TcButtonState@@@Z @ 0x180408DBC (-_LoadButtonGlyph@CTransportControlsElement@@AEAAJPEAVTouchButton@DirectUI@@W4_TcButtonState@@@Z.c)
 */

HRESULT __fastcall CTransportControlsElement::SetEnabledNextButton(CTransportControlsElement *this, bool fIsEnabled)
{
  HRESULT result; // eax
  DirectUI::TouchButton *peButtonPrevious; // rbx

  result = -2147019873;
  if ( this->_fBidi )
    peButtonPrevious = this->_peButtonPrevious;
  else
    peButtonPrevious = this->_peButtonNext;
  if ( peButtonPrevious )
  {
    result = DirectUI::Element::SetEnabled(peButtonPrevious, fIsEnabled);
    if ( result >= 0 )
      return CTransportControlsElement::_LoadButtonGlyph(this, peButtonPrevious, (_TcButtonState)(fIsEnabled + 3));
  }
  return result;
}
