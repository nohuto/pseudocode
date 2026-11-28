/*
 * XREFs of ?OnListenedEvent@CActivationErrorPopup@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180174F90
 * Callers:
 *     <none>
 * Callees:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_7f891267008f91857a71cd52d09bf81e___ @ 0x18016E814 (Windows--Internal--ComTaskPool--QueueTask__lambda_7f891267008f91857a71cd52d09bf81e___.c)
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18016ECD0 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?_Close@CActivationErrorPopup@@AEAAXXZ @ 0x180175DD4 (-_Close@CActivationErrorPopup@@AEAAXXZ.c)
 */

void __fastcall CActivationErrorPopup::OnListenedEvent(
        CActivationErrorPopup *this,
        DirectUI::Element *__formal,
        DirectUI::Event *pEvent)
{
  unsigned __int16 v5; // ax
  Windows::Internal::TaskApartment v6; // ecx
  UID *(__fastcall *rhs)(UID *); // [rsp+40h] [rbp+18h] BYREF

  if ( pEvent->nStage == 2 )
  {
    rhs = (UID *(__fastcall *)(UID *))DirectUI::TouchButton::Click;
    if ( operator==(&pEvent->uidType, &rhs) )
    {
      v5 = StrToID(L"ActionLink");
      if ( pEvent->peTarget == DirectUI::Element::FindDescendent(this->_peContent, v5) )
      {
        if ( this->_peContent )
        {
          this->_dismissMethod = AEDM_ACTION;
          CActivationErrorPopup::_Close(this);
          if ( !this->_pError->hrAction )
          {
            rhs = (UID *(__fastcall *)(UID *))this->_pError;
            Windows::Internal::ComTaskPool::QueueTask__lambda_7f891267008f91857a71cd52d09bf81e___(
              v6,
              (CActivationErrorPopup::OnActionLink::__l8::<lambda_7f891267008f91857a71cd52d09bf81e> *)&rhs);
          }
        }
        pEvent->fHandled = 1;
      }
    }
  }
}
