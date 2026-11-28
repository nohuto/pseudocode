/*
 * XREFs of ?OnListenedEvent@AccountActionsUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1803B1C40
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18016ECD0 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?_RefreshScale@AccountActionsUI@@AEAAXXZ @ 0x1803B2364 (-_RefreshScale@AccountActionsUI@@AEAAXXZ.c)
 */

void __fastcall AccountActionsUI::OnListenedEvent(
        AccountActionsUI *this,
        DirectUI::Element *__formal,
        DirectUI::Event *pEvent)
{
  UID *(__fastcall *rhs)(UID *); // [rsp+40h] [rbp+18h] BYREF

  if ( pEvent && !pEvent->nStage )
  {
    rhs = (UID *(__fastcall *)(UID *))DirectUI::TouchHWNDElement::ScaleChanged;
    if ( operator==(&pEvent->uidType, &rhs) )
      AccountActionsUI::_RefreshScale((AccountActionsUI *)((char *)this - 192));
  }
}
