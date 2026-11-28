/*
 * XREFs of ?_PrintHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x1804B57BC
 * Callers:
 *     ?_HandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x1804B44EC (-_HandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x180058250 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?TriggerFade@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@IPEAK@Z @ 0x1803ACC84 (-TriggerFade@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@IPEAK@Z.c)
 */

void __fastcall DevicesUI::_PrintHandleButtonClickEvent(DevicesUI *this, DirectUI::Event *pEvent)
{
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::DuiPVLTrigger trigger; // [rsp+30h] [rbp+8h] BYREF

  if ( pEvent->peTarget == this->_peSeeAll )
  {
    if ( !this->_fExpanded )
    {
      this->_fExpanded = 1;
      v4 = StrToID(L"eSeeAllPad");
      Descendent = DirectUI::Element::FindDescendent(this, v4);
      if ( Descendent )
      {
        trigger.m_pde = 0LL;
        DirectUI::DuiPVLTrigger::TriggerFade(&trigger, Descendent, 7u, &this->_dwFadeOutShowAllLinkCookie);
        XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((Windows::Storage::IStorageFolder **)&trigger);
      }
    }
    pEvent->fHandled = 1;
  }
}
