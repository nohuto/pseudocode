/*
 * XREFs of ?CancelRearrange@CAppListTileRearrangeBehavior@@MEAAXXZ @ 0x180294420
 * Callers:
 *     <none>
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x1801194F4 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?CancelRearrange@CRearrangeBehavior@@MEAAXXZ @ 0x180288530 (-CancelRearrange@CRearrangeBehavior@@MEAAXXZ.c)
 *     ?TriggerReposition@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@UtagPOINT@@_NPEAK@Z @ 0x18029496C (-TriggerReposition@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@UtagPOINT@@_NPEAK@Z.c)
 *     ?_RestoreElementFromPlaceholder@CAppListTileRearrangeBehavior@@AEAAXPEAVElement@DirectUI@@@Z @ 0x180294EDC (-_RestoreElementFromPlaceholder@CAppListTileRearrangeBehavior@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?DUI_GetLocation@@YA?AUtagPOINT@@PEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@@Z @ 0x180414344 (-DUI_GetLocation@@YA-AUtagPOINT@@PEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@@Z.c)
 */

void __fastcall CAppListTileRearrangeBehavior::CancelRearrange(CAppListTileRearrangeBehavior *this)
{
  struct DirectUI::Element *v1; // rbx
  struct tagPOINT Location; // rax
  bool v4; // r9
  unsigned int *v5; // [rsp+20h] [rbp-18h]
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  v1 = (struct DirectUI::Element *)*((_QWORD *)this + 5);
  CAppListTileRearrangeBehavior::_RestoreElementFromPlaceholder(this, v1);
  v6 = 0LL;
  Location = (struct tagPOINT)DUI_GetLocation(v1, 1LL);
  DirectUI::DuiPVLTrigger::TriggerReposition((DirectUI::DuiPVLTrigger *)&v6, v1, Location, v4, v5);
  DirectUI::Element::RemoveLocalValue(
    v1,
    (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::BackgroundProp);
  CRearrangeBehavior::CancelRearrange(this);
  XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v6);
}
