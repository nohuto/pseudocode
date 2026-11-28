/*
 * XREFs of ?OnInput@CAppListTileElement@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1802ADB40
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?OnInput@CCrossSlideGestureProvider@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x1802AEFE0 (-OnInput@CCrossSlideGestureProvider@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z.c)
 *     ?OnInput@CAppListTileRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x1802B0DF0 (-OnInput@CAppListTileRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z.c)
 */

void __fastcall CAppListTileElement::OnInput(CAppListTileElement *this, DirectUI::InputEvent *pInputEvent)
{
  CCrossSlideGestureProvider *ptr; // rcx
  bool fHandled; // al
  CMouseGestureProvider *v6; // rcx
  CAppListTileRearrangeBehavior *v7; // rcx

  ptr = this->_spCrossSlideProvider.ptr_;
  if ( ptr )
    CCrossSlideGestureProvider::OnInput(ptr, this, pInputEvent);
  fHandled = pInputEvent->fHandled;
  if ( !fHandled )
  {
    v6 = this->_spMouseProvider.ptr_;
    if ( v6 )
    {
      v6->OnInput(
        &v6->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,WrlIDuiBehaviorImpl>,
        this,
        pInputEvent);
      fHandled = pInputEvent->fHandled;
    }
    if ( !fHandled )
    {
      v7 = this->_spRearrangeBehavior.ptr_;
      if ( !v7 || (CAppListTileRearrangeBehavior::OnInput(v7, this, pInputEvent), !pInputEvent->fHandled) )
        DirectUI::TouchButton::OnInput(this, pInputEvent);
    }
  }
}
