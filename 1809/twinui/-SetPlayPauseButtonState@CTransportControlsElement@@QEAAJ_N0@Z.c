/*
 * XREFs of ?SetPlayPauseButtonState@CTransportControlsElement@@QEAAJ_N0@Z @ 0x1803E4838
 * Callers:
 *     ?LoadElements@CTransportControlsElement@@QEAAJPEAVCDUIHost@@@Z @ 0x1803E3BA4 (-LoadElements@CTransportControlsElement@@QEAAJPEAVCDUIHost@@@Z.c)
 *     ?OnPlayPause@CTransportControlsManager@@QEAAJW4MediaPlaybackCommands@@@Z @ 0x1803E9BF4 (-OnPlayPause@CTransportControlsManager@@QEAAJW4MediaPlaybackCommands@@@Z.c)
 *     ?_BindStreamState@CTransportControlsManager@@AEAAJW4MediaPlaybackCapabilities@@@Z @ 0x1803EB790 (-_BindStreamState@CTransportControlsManager@@AEAAJW4MediaPlaybackCapabilities@@@Z.c)
 * Callees:
 *     ?_LoadButtonGlyph@CTransportControlsElement@@AEAAJPEAVTouchButton@DirectUI@@W4_TcButtonState@@@Z @ 0x1803E4D04 (-_LoadButtonGlyph@CTransportControlsElement@@AEAAJPEAVTouchButton@DirectUI@@W4_TcButtonState@@@Z.c)
 *     ?_SetRawAccName@CTransportControlsElement@@AEAAJPEAVElement@DirectUI@@K@Z @ 0x1803E5108 (-_SetRawAccName@CTransportControlsElement@@AEAAJPEAVElement@DirectUI@@K@Z.c)
 */

int __fastcall CTransportControlsElement::SetPlayPauseButtonState(
        CTransportControlsElement *this,
        unsigned __int8 a2,
        bool a3)
{
  DirectUI::Element *v5; // rcx
  int result; // eax
  int v7; // edi
  CTransportControlsElement *v8; // rcx

  v5 = (DirectUI::Element *)*((_QWORD *)this + 6);
  result = -2147019873;
  if ( v5 )
  {
    v7 = a2 ^ 1;
    *((_DWORD *)this + 18) = v7 + 1;
    result = DirectUI::Element::SetEnabled(v5, a3);
    if ( result >= 0 )
    {
      result = CTransportControlsElement::_LoadButtonGlyph(this, *((_QWORD *)this + 6), (unsigned int)a3 + 3);
      if ( result >= 0 )
        return CTransportControlsElement::_SetRawAccName(v8, *((struct DirectUI::Element **)this + 6), v7 + 8810);
    }
  }
  return result;
}
