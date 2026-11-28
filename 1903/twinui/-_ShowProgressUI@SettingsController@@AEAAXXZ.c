/*
 * XREFs of ?_ShowProgressUI@SettingsController@@AEAAXXZ @ 0x18037DF48
 * Callers:
 *     ?OnListenedEvent@SettingsController@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18037D230 (-OnListenedEvent@SettingsController@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18013AEA4 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?AddProgressUI@SettingsUI@@QEAAJPEBG@Z @ 0x18037B11C (-AddProgressUI@SettingsUI@@QEAAJPEBG@Z.c)
 *     ?TriggerFade@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@IPEAK@Z @ 0x18037D3E0 (-TriggerFade@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@IPEAK@Z.c)
 */

void __fastcall SettingsController::_ShowProgressUI(SettingsController *this)
{
  SettingsUI *pe; // rbx
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // rbx
  SettingsUI *v5; // rcx
  int v6; // esi
  DirectUI::AutoDefer ad; // [rsp+20h] [rbp-18h] BYREF
  DirectUI::DuiPVLTrigger trig; // [rsp+40h] [rbp+8h] BYREF

  pe = this->_spSettingsUI._pe;
  v3 = StrToID(L"eApplicationPaneProgress");
  Descendent = DirectUI::Element::FindDescendent(pe, v3);
  if ( Descendent )
  {
    v5 = this->_spSettingsUI._pe;
    ad._dwCookie = 0;
    ad._pElement = v5;
    DirectUI::Element::StartDefer(v5, &ad._dwCookie);
    v6 = SettingsUI::AddProgressUI(this->_spSettingsUI._pe, this->_spAppInfo.ptr_->_spszAppName._pszStringData);
    if ( v6 >= 0 )
    {
      DirectUI::Element::SetLayoutPos(this->_peAppPaneContent, -3);
      DirectUI::Element::SetLayoutPos(Descendent, 1);
      DirectUI::Element::SetVisible(Descendent, 0);
    }
    if ( ad._dwCookie )
      DirectUI::Element::EndDefer(ad._pElement, ad._dwCookie);
    if ( v6 >= 0 )
    {
      trig.m_pde = 0LL;
      if ( DirectUI::DuiPVLTrigger::TriggerFade(&trig, Descendent, 6u, 0LL) < 0 )
        DirectUI::Element::SetVisible(Descendent, 1);
      this->_peAppPaneContent = Descendent;
      XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((Windows::Storage::IStorageFolder **)&trig);
    }
  }
}
