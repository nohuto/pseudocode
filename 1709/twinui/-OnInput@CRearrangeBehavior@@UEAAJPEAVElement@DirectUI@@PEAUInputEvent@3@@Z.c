/*
 * XREFs of ?OnInput@CRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x1802B5930
 * Callers:
 *     ?OnInput@CAppListTileRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x1802C0100 (-OnInput@CAppListTileRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRearrangeBehavior::OnInput(
        CRearrangeBehavior *this,
        DirectUI::Element *peFrom,
        DirectUI::InputEvent *pInput)
{
  unsigned __int64 v3; // rbx
  IGestureProvider *v6; // rcx

  v3 = 0LL;
  if ( this->_fEnabled
    && pInput->nStage <= 1
    && pInput->nDevice == 1
    && !pInput->nCode
    && LOWORD(pInput[1].peTarget) == 27
    && this->_fIsActivelyRearranging )
  {
    if ( this->_rgGestureProviders._celem )
    {
      do
      {
        v6 = this->_rgGestureProviders._parray[v3];
        ((void (__fastcall *)(IGestureProvider *, DirectUI::Element *))v6->CancelActiveGesture)(v6, peFrom);
        ++v3;
      }
      while ( v3 < this->_rgGestureProviders._celem );
    }
    ((void (__fastcall *)(CRearrangeBehavior *, DirectUI::Element *))this->CancelRearrange)(this, peFrom);
    pInput->fHandled = 1;
  }
  return 0LL;
}
