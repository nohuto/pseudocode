/*
 * XREFs of ?OnEvent@CRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1802A6E40
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRearrangeBehavior::OnEvent(
        CRearrangeBehavior *this,
        DirectUI::Element *peFrom,
        DirectUI::Event *pEvent)
{
  const unsigned __int8 *address; // rax

  if ( this->_fEnabled )
  {
    address = pEvent->uidType._address;
    if ( address == RearrangeAutoScrollCompleteEvent::RearrangeAutoScrollComplete._address )
    {
      if ( this->_fIsActivelyRearranging && !pEvent->nStage )
      {
        this->_fIsAutoScrolling = 0;
LABEL_10:
        LOBYTE(pEvent) = 1;
        this->MoveRearrange(this, &this->_ptLastMovePoint, (bool)pEvent);
      }
    }
    else if ( address == RearrangeAutoScrollCancelEvent::RearrangeAutoScrollCancel._address )
    {
      if ( this->_fIsAutoScrolling && !pEvent->nStage )
      {
        this->_fAutoScrollCancelled = 1;
        goto LABEL_10;
      }
    }
    else if ( address == AsynchronousRearrangeEvent::AsynchronousRearrange._address )
    {
      DirectUI::Element::FireEvent(this->_pAttachedElement, pEvent + 1, 1, 0);
    }
  }
  return 0LL;
}
