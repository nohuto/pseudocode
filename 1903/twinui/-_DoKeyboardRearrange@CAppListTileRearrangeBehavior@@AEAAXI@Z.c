/*
 * XREFs of ?_DoKeyboardRearrange@CAppListTileRearrangeBehavior@@AEAAXI@Z @ 0x1802B1248
 * Callers:
 *     ?OnInput@CAppListTileRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x1802B0DF0 (-OnInput@CAppListTileRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z.c)
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18013AEA4 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?SendRearrangeEvent@CRearrangeBehavior@@MEAAXPEAURearrangeEvent@@@Z @ 0x1802A7190 (-SendRearrangeEvent@CRearrangeBehavior@@MEAAXPEAURearrangeEvent@@@Z.c)
 *     ?TriggerMove@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0HPEAK@Z @ 0x1802B0F70 (-TriggerMove@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0HPEAK@Z.c)
 *     ?DUI_ElementGetAdjacent@@YAPEAVElement@DirectUI@@PEAV12@00H@Z @ 0x18042F130 (-DUI_ElementGetAdjacent@@YAPEAVElement@DirectUI@@PEAV12@00H@Z.c)
 */

void __fastcall CAppListTileRearrangeBehavior::_DoKeyboardRearrange(CAppListTileRearrangeBehavior *this, int iNavDir)
{
  DirectUI::Element *pAttachedElement; // rdi
  DirectUI::Element *Parent; // rbp
  DirectUI::Element *Adjacent; // rax
  int Index; // eax
  RearrangeEvent rearrangeEvent; // [rsp+30h] [rbp-58h] BYREF
  DirectUI::DuiPVLTrigger trigger; // [rsp+90h] [rbp+8h] BYREF

  pAttachedElement = this->_pAttachedElement;
  Parent = DirectUI::Element::GetParent(pAttachedElement);
  Adjacent = DUI_ElementGetAdjacent(Parent, pAttachedElement, pAttachedElement, iNavDir);
  if ( Adjacent )
  {
    trigger.m_pde = 0LL;
    Index = DirectUI::Element::GetIndex(Adjacent);
    DirectUI::DuiPVLTrigger::TriggerMove(&trigger, pAttachedElement, Parent, Index);
    rearrangeEvent.uidType = RearrangeEvent::Rearrange;
    rearrangeEvent.pelRearrangingElement = pAttachedElement;
    rearrangeEvent.action = REA_COMPLETE;
    rearrangeEvent.ptRearrangeLocation = 0LL;
    rearrangeEvent.fInSemanticZoom = 0;
    CRearrangeBehavior::SendRearrangeEvent(this, &rearrangeEvent);
    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((Windows::Storage::IStorageFolder **)&trigger);
  }
}
