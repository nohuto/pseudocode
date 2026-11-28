/*
 * XREFs of ?_UpdatePlaceholderPosition@CAppListTileRearrangeBehavior@@AEAAXAEBUCPoint@Geometry@@@Z @ 0x1802C088C
 * Callers:
 *     ?MoveRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z @ 0x1802BFF70 (-MoveRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z.c)
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x180058250 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?TriggerMove@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0H_NPEAK@Z @ 0x1801842EC (-TriggerMove@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0H_NPEAK@Z.c)
 */

void __fastcall CAppListTileRearrangeBehavior::_UpdatePlaceholderPosition(
        CAppListTileRearrangeBehavior *this,
        const Geometry::CPoint *ptRearrangingContactInParentSpace)
{
  struct DirectUI::Element *Parent; // rax
  DirectUI::Element *pAttachedElement; // rcx
  DirectUI::Element *v5; // rdi
  HGADGET DisplayNode; // rax
  HGADGET v7; // rax
  __int64 GadgetFromPoint; // rax
  struct DirectUI::Element *v9; // rax
  DirectUI::Element *ImmediateChild; // rax
  DirectUI::Element *v11; // rbx
  int Index; // eax
  DirectUI::DuiPVLTrigger trigger; // [rsp+30h] [rbp-20h] BYREF
  Geometry::CRect rcGadget; // [rsp+38h] [rbp-18h] BYREF

  this->_fDisableHitTest = 1;
  Parent = DirectUI::Element::GetParent(this->_pAttachedElement);
  pAttachedElement = this->_pAttachedElement;
  rcGadget = 0LL;
  v5 = Parent;
  DisplayNode = DirectUI::Element::GetDisplayNode(pAttachedElement);
  GetGadgetRect(DisplayNode, &rcGadget, 8LL);
  LODWORD(trigger.m_pde) = rcGadget.left + (rcGadget.right - rcGadget.left) / 2;
  HIDWORD(trigger.m_pde) = rcGadget.top + (rcGadget.bottom - rcGadget.top) / 2;
  v7 = DirectUI::Element::GetDisplayNode(v5);
  GadgetFromPoint = FindGadgetFromPoint(v7, trigger.m_pde, 6LL);
  if ( GadgetFromPoint )
  {
    v9 = (struct DirectUI::Element *)ElementFromGadget(GadgetFromPoint);
    if ( v9 != v5 )
    {
      ImmediateChild = DirectUI::Element::GetImmediateChild(v5, v9);
      v11 = ImmediateChild;
      if ( ImmediateChild )
      {
        if ( (DirectUI::Element::GetAnimation(ImmediateChild) & 0x1000) == 0 )
        {
          trigger.m_pde = 0LL;
          Index = DirectUI::Element::GetIndex(v11);
          DirectUI::DuiPVLTrigger::TriggerMove(&trigger, this->_peReorderPlaceholder, v5, Index);
          XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((Windows::Storage::IStorageFolder **)&trigger);
        }
      }
    }
  }
  this->_fDisableHitTest = 0;
}
