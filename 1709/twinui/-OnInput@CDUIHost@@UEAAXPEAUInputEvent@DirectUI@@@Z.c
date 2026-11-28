/*
 * XREFs of ?OnInput@CDUIHost@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x180463EC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnMouseEvent@CTransportControlsElement@@QEAAXPEAUMouseEvent@DirectUI@@@Z @ 0x180468504 (-_OnMouseEvent@CTransportControlsElement@@QEAAXPEAUMouseEvent@DirectUI@@@Z.c)
 *     ?_OnPointerEvent@CTransportControlsElement@@QEAAXPEAUPointerEvent@DirectUI@@@Z @ 0x180468570 (-_OnPointerEvent@CTransportControlsElement@@QEAAXPEAUPointerEvent@DirectUI@@@Z.c)
 */

void __fastcall CDUIHost::OnInput(CDUIHost *this, DirectUI::PointerEvent *pInput)
{
  __int64 v4; // rcx
  CTransportControlsElement *v5; // rcx

  v4 = *(_QWORD *)&this[1]._bytes_0[16];
  if ( v4 )
  {
    v5 = *(CTransportControlsElement **)(v4 + 32);
    if ( v5 )
    {
      if ( pInput->nStage <= 1 )
      {
        if ( pInput->nDevice == 3 )
        {
          CTransportControlsElement::_OnPointerEvent(v5, pInput);
        }
        else if ( !pInput->nDevice )
        {
          CTransportControlsElement::_OnMouseEvent(v5, (DirectUI::MouseEvent *)pInput);
        }
      }
    }
  }
  if ( !pInput->fHandled )
    DirectUI::TouchHWNDElement::OnInput((DirectUI::TouchHWNDElement *)this, pInput);
}
