/*
 * XREFs of ?SetPlayPauseButtonState@CTransportControlsElement@@QEAAJ_N0@Z @ 0x1803D492C
 * Callers:
 *     ?LoadElements@CTransportControlsElement@@QEAAJPEAVCDUIHost@@@Z @ 0x1803D3CF4 (-LoadElements@CTransportControlsElement@@QEAAJPEAVCDUIHost@@@Z.c)
 *     ?OnPlayPause@CTransportControlsManager@@QEAAJW4MediaPlaybackCommands@@@Z @ 0x1803DA24C (-OnPlayPause@CTransportControlsManager@@QEAAJW4MediaPlaybackCommands@@@Z.c)
 *     ?_BindStreamState@CTransportControlsManager@@AEAAJW4MediaPlaybackCapabilities@@@Z @ 0x1803DBE58 (-_BindStreamState@CTransportControlsManager@@AEAAJW4MediaPlaybackCapabilities@@@Z.c)
 * Callees:
 *     ?_LoadButtonGlyph@CTransportControlsElement@@AEAAJPEAVTouchButton@DirectUI@@W4_TcButtonState@@@Z @ 0x1803D4DF8 (-_LoadButtonGlyph@CTransportControlsElement@@AEAAJPEAVTouchButton@DirectUI@@W4_TcButtonState@@@Z.c)
 *     ?_SetRawAccName@CTransportControlsElement@@AEAAJPEAVElement@DirectUI@@K@Z @ 0x1803D5200 (-_SetRawAccName@CTransportControlsElement@@AEAAJPEAVElement@DirectUI@@K@Z.c)
 */

int __fastcall CTransportControlsElement::SetPlayPauseButtonState(
        CTransportControlsElement *this,
        unsigned __int8 a2,
        bool a3)
{
  BOOL v4; // esi
  DirectUI::Element *v5; // rcx
  int result; // eax
  int v7; // edi
  CTransportControlsElement *v8; // rcx

  v4 = a3;
  v5 = (DirectUI::Element *)*((_QWORD *)this + 6);
  result = -2147019873;
  if ( v5 )
  {
    v7 = a2 ^ 1;
    *((_DWORD *)this + 18) = v7 + 1;
    result = DirectUI::Element::SetEnabled(v5, a3);
    if ( result >= 0 )
    {
      result = CTransportControlsElement::_LoadButtonGlyph(this, *((_QWORD *)this + 6), (unsigned int)(v4 + 3));
      if ( result >= 0 )
        return CTransportControlsElement::_SetRawAccName(v8, *((struct DirectUI::Element **)this + 6), v7 + 8810);
    }
  }
  return result;
}
