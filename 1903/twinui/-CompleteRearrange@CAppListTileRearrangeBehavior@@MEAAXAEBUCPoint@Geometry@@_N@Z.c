/*
 * XREFs of ?CompleteRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z @ 0x1802B0B30
 * Callers:
 *     <none>
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18013AEA4 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?CompleteRearrange@CRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z @ 0x1802A66B0 (-CompleteRearrange@CRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z.c)
 *     ?TriggerReposition@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@UtagPOINT@@_NPEAK@Z @ 0x1802B0FDC (-TriggerReposition@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@UtagPOINT@@_NPEAK@Z.c)
 *     ?_RestoreElementFromPlaceholder@CAppListTileRearrangeBehavior@@AEAAXPEAVElement@DirectUI@@@Z @ 0x1802B1534 (-_RestoreElementFromPlaceholder@CAppListTileRearrangeBehavior@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?DUI_GetLocation@@YA?AUtagPOINT@@PEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@@Z @ 0x18042F3A4 (-DUI_GetLocation@@YA-AUtagPOINT@@PEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@@Z.c)
 */

void __fastcall CAppListTileRearrangeBehavior::CompleteRearrange(
        CAppListTileRearrangeBehavior *this,
        const Geometry::CPoint *ptContactInWindow,
        bool fInSemanticZoom)
{
  DirectUI::Element *pAttachedElement; // rsi
  struct DirectUI::Element *Parent; // rax
  DirectUI::Element *peReorderPlaceholder; // rcx
  DirectUI::Element *v9; // rdi
  DUI_COORDINATES_SYSTEM v10; // edx
  tagPOINT Location; // rax
  bool v12; // r9
  unsigned int Index; // ebx
  unsigned int v14; // eax
  unsigned int *v15; // [rsp+20h] [rbp-28h]
  DirectUI::DuiPVLTrigger trigger; // [rsp+50h] [rbp+8h] BYREF

  pAttachedElement = this->_pAttachedElement;
  Parent = DirectUI::Element::GetParent(pAttachedElement);
  peReorderPlaceholder = this->_peReorderPlaceholder;
  v9 = Parent;
  trigger.m_pde = 0LL;
  Location = DUI_GetLocation(peReorderPlaceholder, v10);
  DirectUI::DuiPVLTrigger::TriggerReposition(&trigger, pAttachedElement, Location, v12, v15);
  Index = DirectUI::Element::GetIndex(this->_peReorderPlaceholder);
  v14 = DirectUI::Element::GetIndex(pAttachedElement);
  DirectUI::Element::ShiftChild(v9, v14, Index);
  CAppListTileRearrangeBehavior::_RestoreElementFromPlaceholder(this, pAttachedElement);
  DirectUI::Element::RemoveLocalValue(pAttachedElement, DirectUI::Element::BackgroundProp);
  CRearrangeBehavior::CompleteRearrange(this, ptContactInWindow, fInSemanticZoom);
  XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((Windows::Storage::IStorageFolder **)&trigger);
}
