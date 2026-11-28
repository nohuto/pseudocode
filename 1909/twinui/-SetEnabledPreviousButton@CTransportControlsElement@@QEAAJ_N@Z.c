/*
 * XREFs of ?SetEnabledPreviousButton@CTransportControlsElement@@QEAAJ_N@Z @ 0x18040DA60
 * Callers:
 *     ?LoadElements@CTransportControlsElement@@QEAAJPEAVCDUIHost@@@Z @ 0x18040CE34 (-LoadElements@CTransportControlsElement@@QEAAJPEAVCDUIHost@@@Z.c)
 *     ?_BindSubscriptions@CTransportControlsManager@@AEAAJW4MediaPlaybackCapabilities@@@Z @ 0x180414DD8 (-_BindSubscriptions@CTransportControlsManager@@AEAAJW4MediaPlaybackCapabilities@@@Z.c)
 * Callees:
 *     ?_LoadButtonGlyph@CTransportControlsElement@@AEAAJPEAVTouchButton@DirectUI@@W4_TcButtonState@@@Z @ 0x18040DF9C (-_LoadButtonGlyph@CTransportControlsElement@@AEAAJPEAVTouchButton@DirectUI@@W4_TcButtonState@@@Z.c)
 */

int __fastcall CTransportControlsElement::SetEnabledPreviousButton(CTransportControlsElement *this, bool a2)
{
  int result; // eax
  DirectUI::Element *v5; // rbx

  result = -2147019873;
  if ( *((_BYTE *)this + 78) )
    v5 = (DirectUI::Element *)*((_QWORD *)this + 7);
  else
    v5 = (DirectUI::Element *)*((_QWORD *)this + 5);
  if ( v5 )
  {
    result = DirectUI::Element::SetEnabled(v5, a2);
    if ( result >= 0 )
      return CTransportControlsElement::_LoadButtonGlyph(this, v5, (unsigned int)a2 + 3);
  }
  return result;
}
