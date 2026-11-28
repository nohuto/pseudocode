/*
 * XREFs of ?OnThemeChanged@CTransportControlsElement@@QEAAXXZ @ 0x18040D70C
 * Callers:
 *     ?OnThemeChanged@CDUIHost@@UEAAXPEAUThemeChangedEvent@DirectUI@@@Z @ 0x180409540 (-OnThemeChanged@CDUIHost@@UEAAXPEAUThemeChangedEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?_LoadButtonGlyph@CTransportControlsElement@@AEAAJPEAVTouchButton@DirectUI@@W4_TcButtonState@@@Z @ 0x18040DF9C (-_LoadButtonGlyph@CTransportControlsElement@@AEAAJPEAVTouchButton@DirectUI@@W4_TcButtonState@@@Z.c)
 */

void __fastcall CTransportControlsElement::OnThemeChanged(CTransportControlsElement *this)
{
  CTransportControlsElement::_LoadButtonGlyph(this, *((_QWORD *)this + 5), 4LL);
  CTransportControlsElement::_LoadButtonGlyph(this, *((_QWORD *)this + 7), 4LL);
  CTransportControlsElement::_LoadButtonGlyph(this, *((_QWORD *)this + 6), 4LL);
}
