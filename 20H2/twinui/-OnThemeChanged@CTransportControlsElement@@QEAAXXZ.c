/*
 * XREFs of ?OnThemeChanged@CTransportControlsElement@@QEAAXXZ @ 0x1803D4DE0
 * Callers:
 *     ?OnThemeChanged@CDUIHost@@UEAAXPEAUThemeChangedEvent@DirectUI@@@Z @ 0x1803D0A90 (-OnThemeChanged@CDUIHost@@UEAAXPEAUThemeChangedEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?_LoadButtonGlyph@CTransportControlsElement@@AEAAJPEAVTouchButton@DirectUI@@W4_TcButtonState@@@Z @ 0x1803D5668 (-_LoadButtonGlyph@CTransportControlsElement@@AEAAJPEAVTouchButton@DirectUI@@W4_TcButtonState@@@Z.c)
 */

void __fastcall CTransportControlsElement::OnThemeChanged(CTransportControlsElement *this)
{
  CTransportControlsElement::_LoadButtonGlyph(this, *((_QWORD *)this + 5), 4LL);
  CTransportControlsElement::_LoadButtonGlyph(this, *((_QWORD *)this + 7), 4LL);
  CTransportControlsElement::_LoadButtonGlyph(this, *((_QWORD *)this + 6), 4LL);
}
