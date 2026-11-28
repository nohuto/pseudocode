/*
 * XREFs of ?SetEnabledPreviousButton@CTransportControlsElement@@QEAAJ_N@Z @ 0x180467F24
 * Callers:
 *     ?LoadElements@CTransportControlsElement@@QEAAJPEAVCDUIHost@@@Z @ 0x180467474 (-LoadElements@CTransportControlsElement@@QEAAJPEAVCDUIHost@@@Z.c)
 *     ?_BindSubscriptions@CTransportControlsManager@@AEAAJW4MediaPlaybackCapabilities@@@Z @ 0x18046EC80 (-_BindSubscriptions@CTransportControlsManager@@AEAAJW4MediaPlaybackCapabilities@@@Z.c)
 * Callees:
 *     ?_LoadButtonGlyph@CTransportControlsElement@@AEAAJPEAVTouchButton@DirectUI@@W4_TcButtonState@@@Z @ 0x1804683E8 (-_LoadButtonGlyph@CTransportControlsElement@@AEAAJPEAVTouchButton@DirectUI@@W4_TcButtonState@@@Z.c)
 */

HRESULT __fastcall CTransportControlsElement::SetEnabledPreviousButton(
        CTransportControlsElement *this,
        bool fIsEnabled)
{
  HRESULT result; // eax
  DirectUI::TouchButton *peButtonNext; // rbx

  result = -2147019873;
  if ( this->_fBidi )
    peButtonNext = this->_peButtonNext;
  else
    peButtonNext = this->_peButtonPrevious;
  if ( peButtonNext )
  {
    result = DirectUI::Element::SetEnabled(peButtonNext, fIsEnabled);
    if ( result >= 0 )
      return CTransportControlsElement::_LoadButtonGlyph(this, peButtonNext, (_TcButtonState)(fIsEnabled + 3));
  }
  return result;
}
