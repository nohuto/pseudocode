/*
 * XREFs of ?OnInput@CDUIHost@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1803D0790
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnMouseEvent@CTransportControlsElement@@QEAAXPEAUMouseEvent@DirectUI@@@Z @ 0x1803D57C4 (-_OnMouseEvent@CTransportControlsElement@@QEAAXPEAUMouseEvent@DirectUI@@@Z.c)
 *     ?_OnPointerEvent@CTransportControlsElement@@QEAAXPEAUPointerEvent@DirectUI@@@Z @ 0x1803D5838 (-_OnPointerEvent@CTransportControlsElement@@QEAAXPEAUPointerEvent@DirectUI@@@Z.c)
 */

void __fastcall CDUIHost::OnInput(CDUIHost *this, struct DirectUI::InputEvent *a2)
{
  __int64 v4; // rcx
  CTransportControlsElement *v5; // rcx

  v4 = *((_QWORD *)this + 53);
  if ( v4 )
  {
    v5 = *(CTransportControlsElement **)(v4 + 72);
    if ( v5 )
    {
      if ( *((_DWORD *)a2 + 3) <= 1u )
      {
        if ( *((_DWORD *)a2 + 4) == 3 )
        {
          CTransportControlsElement::_OnPointerEvent(v5, a2);
        }
        else if ( !*((_DWORD *)a2 + 4) )
        {
          CTransportControlsElement::_OnMouseEvent(v5, a2);
        }
      }
    }
  }
  if ( !*((_BYTE *)a2 + 8) )
    DirectUI::TouchHWNDElement::OnInput(this, a2);
}
