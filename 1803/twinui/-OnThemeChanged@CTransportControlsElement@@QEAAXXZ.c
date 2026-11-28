/*
 * XREFs of ?OnThemeChanged@CTransportControlsElement@@QEAAXXZ @ 0x1803A214C
 * Callers:
 *     ?OnThemeChanged@CDUIHost@@UEAAXPEAUThemeChangedEvent@DirectUI@@@Z @ 0x18039E5F0 (-OnThemeChanged@CDUIHost@@UEAAXPEAUThemeChangedEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?_LoadButtonGlyph@CTransportControlsElement@@AEAAJPEAVTouchButton@DirectUI@@W4_TcButtonState@@@Z @ 0x1803A290C (-_LoadButtonGlyph@CTransportControlsElement@@AEAAJPEAVTouchButton@DirectUI@@W4_TcButtonState@@@Z.c)
 */

void __fastcall CTransportControlsElement::OnThemeChanged(CTransportControlsElement *this)
{
  CTransportControlsElement::_LoadButtonGlyph(this, *((_QWORD *)this + 5), 4LL);
  CTransportControlsElement::_LoadButtonGlyph(this, *((_QWORD *)this + 7), 4LL);
  CTransportControlsElement::_LoadButtonGlyph(this, *((_QWORD *)this + 6), 4LL);
}
