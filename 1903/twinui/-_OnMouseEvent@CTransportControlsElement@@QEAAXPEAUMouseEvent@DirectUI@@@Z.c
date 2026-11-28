/*
 * XREFs of ?_OnMouseEvent@CTransportControlsElement@@QEAAXPEAUMouseEvent@DirectUI@@@Z @ 0x180408F14
 * Callers:
 *     ?OnInput@CDUIHost@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x180404070 (-OnInput@CDUIHost@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?StartDismissTimer@CHardwareButtonFlyout@@QEAAXXZ @ 0x1804059C8 (-StartDismissTimer@CHardwareButtonFlyout@@QEAAXXZ.c)
 *     ?_SwitchAppIfTargetHit@CTransportControlsElement@@QEAAXPEAUInputEvent@DirectUI@@@Z @ 0x180409260 (-_SwitchAppIfTargetHit@CTransportControlsElement@@QEAAXPEAUInputEvent@DirectUI@@@Z.c)
 *     ?DUI_IsDragDelta@@YAHPEAUMouseDragEvent@DirectUI@@@Z @ 0x18042F44C (-DUI_IsDragDelta@@YAHPEAUMouseDragEvent@DirectUI@@@Z.c)
 */

void __fastcall CTransportControlsElement::_OnMouseEvent(
        CTransportControlsElement *this,
        DirectUI::MouseDragEvent *pEvent)
{
  if ( pEvent->bButton == 1 )
  {
    if ( pEvent->nCode == 1 )
    {
      *(_WORD *)&this->_fPointerDown = 1;
    }
    else if ( pEvent->nCode == 2 )
    {
      this->_fPointerDown = 0;
      CHardwareButtonFlyout::StartDismissTimer(this->_pFlyout);
      if ( !this->_fMouseDrag )
        CTransportControlsElement::_SwitchAppIfTargetHit(this, pEvent);
    }
    else if ( pEvent->nCode == 3 && DUI_IsDragDelta(pEvent) )
    {
      this->_fMouseDrag = 1;
    }
  }
}
