/*
 * XREFs of ?OnThemeChanged@CTransportControlsElement@@QEAAXXZ @ 0x180467C2C
 * Callers:
 *     ?OnThemeChanged@CDUIHost@@UEAAXPEAUThemeChangedEvent@DirectUI@@@Z @ 0x180464300 (-OnThemeChanged@CDUIHost@@UEAAXPEAUThemeChangedEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?_LoadButtonGlyph@CTransportControlsElement@@AEAAJPEAVTouchButton@DirectUI@@W4_TcButtonState@@@Z @ 0x1804683E8 (-_LoadButtonGlyph@CTransportControlsElement@@AEAAJPEAVTouchButton@DirectUI@@W4_TcButtonState@@@Z.c)
 */

void __fastcall CTransportControlsElement::OnThemeChanged(CTransportControlsElement *this)
{
  CTransportControlsElement::_LoadButtonGlyph(this, this->_peButtonPrevious, TCS_MAX);
  CTransportControlsElement::_LoadButtonGlyph(this, this->_peButtonNext, TCS_MAX);
  CTransportControlsElement::_LoadButtonGlyph(this, this->_peButtonPlayPause, TCS_MAX);
}
