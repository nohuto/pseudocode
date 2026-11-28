/*
 * XREFs of ?_InitializePrevNextButtons@CTransportControlsElement@@AEAAJXZ @ 0x180408AFC
 * Callers:
 *     ?Initialize@CTransportControlsElement@@QEAAJPEAUHWND__@@_N@Z @ 0x180407BA4 (-Initialize@CTransportControlsElement@@QEAAJPEAUHWND__@@_N@Z.c)
 * Callees:
 *     ?_LoadButtonGlyph@CTransportControlsElement@@AEAAJPEAVTouchButton@DirectUI@@W4_TcButtonState@@@Z @ 0x180408DBC (-_LoadButtonGlyph@CTransportControlsElement@@AEAAJPEAVTouchButton@DirectUI@@W4_TcButtonState@@@Z.c)
 *     ?_SetRawAccName@CTransportControlsElement@@AEAAJPEAVElement@DirectUI@@K@Z @ 0x1804091C0 (-_SetRawAccName@CTransportControlsElement@@AEAAJPEAVElement@DirectUI@@K@Z.c)
 */

HRESULT __fastcall CTransportControlsElement::_InitializePrevNextButtons(CTransportControlsElement *this)
{
  DirectUI::TouchButton *peButtonNext; // rdx
  HRESULT result; // eax
  CTransportControlsElement *v4; // rcx
  CTransportControlsElement *v5; // rcx

  peButtonNext = this->_peButtonNext;
  result = -2147019873;
  if ( peButtonNext )
  {
    if ( this->_peButtonPrevious )
    {
      result = CTransportControlsElement::_LoadButtonGlyph(this, peButtonNext, TCS_MAX);
      if ( result >= 0 )
      {
        result = CTransportControlsElement::_LoadButtonGlyph(this, this->_peButtonPrevious, TCS_MAX);
        if ( result >= 0 )
        {
          result = CTransportControlsElement::_SetRawAccName(v4, this->_peButtonNext, this->_fBidi + 8812);
          if ( result >= 0 )
            return CTransportControlsElement::_SetRawAccName(v5, this->_peButtonPrevious, 8813 - this->_fBidi);
        }
      }
    }
  }
  return result;
}
