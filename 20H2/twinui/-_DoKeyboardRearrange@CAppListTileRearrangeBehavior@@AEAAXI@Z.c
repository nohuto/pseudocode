/*
 * XREFs of ?_DoKeyboardRearrange@CAppListTileRearrangeBehavior@@AEAAXI@Z @ 0x180280194
 * Callers:
 *     ?OnInput@CAppListTileRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x18027FD40 (-OnInput@CAppListTileRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z.c)
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18008C99C (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?SendRearrangeEvent@CRearrangeBehavior@@MEAAXPEAURearrangeEvent@@@Z @ 0x180278540 (-SendRearrangeEvent@CRearrangeBehavior@@MEAAXPEAURearrangeEvent@@@Z.c)
 *     ?TriggerMove@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0HPEAK@Z @ 0x18027FEC0 (-TriggerMove@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0HPEAK@Z.c)
 *     ?DUI_ElementGetAdjacent@@YAPEAVElement@DirectUI@@PEAV12@00H@Z @ 0x1803FABEC (-DUI_ElementGetAdjacent@@YAPEAVElement@DirectUI@@PEAV12@00H@Z.c)
 */

void __fastcall CAppListTileRearrangeBehavior::_DoKeyboardRearrange(CAppListTileRearrangeBehavior *this, int a2)
{
  DirectUI::Element *v2; // rdi
  struct DirectUI::Element *Parent; // rbp
  DirectUI::Element *Adjacent; // rax
  unsigned int Index; // eax
  _BYTE v8[8]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v9; // [rsp+38h] [rbp-50h]
  __int64 v10; // [rsp+50h] [rbp-38h]
  char v11; // [rsp+60h] [rbp-28h]
  DirectUI::Element *v12; // [rsp+68h] [rbp-20h]
  int v13; // [rsp+70h] [rbp-18h]
  void *v14; // [rsp+90h] [rbp+8h] BYREF

  v2 = (DirectUI::Element *)*((_QWORD *)this + 5);
  Parent = DirectUI::Element::GetParent(v2);
  Adjacent = DUI_ElementGetAdjacent(Parent, v2, v2, a2);
  if ( Adjacent )
  {
    v14 = 0LL;
    Index = DirectUI::Element::GetIndex(Adjacent);
    DirectUI::DuiPVLTrigger::TriggerMove(&v14, v2, Parent, Index);
    v9 = RearrangeEvent::Rearrange;
    v12 = v2;
    v13 = 5;
    v10 = 0LL;
    v11 = 0;
    CRearrangeBehavior::SendRearrangeEvent((DirectUI::Element **)this, (struct RearrangeEvent *)v8);
    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((__int64 *)&v14);
  }
}
