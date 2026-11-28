/*
 * XREFs of ?_UpdateErrorDisplay@DevicesUI@@AEAAX_N@Z @ 0x18045B330
 * Callers:
 *     ?_SyncUIToState@DevicesUI@@AEAAXXZ @ 0x18045AF40 (-_SyncUIToState@DevicesUI@@AEAAXXZ.c)
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18013AEA4 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?TriggerFade@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@IPEAK@Z @ 0x18037D3E0 (-TriggerFade@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@IPEAK@Z.c)
 *     ?FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z @ 0x18038B9D0 (-FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z.c)
 *     ?_HandleUpdateErrorStringForContractMode@DevicesUI@@AEAAXXZ @ 0x180459250 (-_HandleUpdateErrorStringForContractMode@DevicesUI@@AEAAXXZ.c)
 *     ?_ProjectUpdateErrorString@DevicesUI@@AEAAXXZ @ 0x18045ABC8 (-_ProjectUpdateErrorString@DevicesUI@@AEAAXXZ.c)
 */

void __fastcall DevicesUI::_UpdateErrorDisplay(DevicesUI *this, __int64 fShowError, unsigned __int16 a3)
{
  bool v3; // bp
  __int32 v5; // ecx
  __int32 v6; // ecx
  DWORD v7; // esi
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v10; // rdi
  DirectUI::Element *v11; // rcx
  DirectUI::Element *peError; // rcx
  DirectUI::Element *v13; // rdx
  DirectUI::Element *v14; // rdx
  DirectUI::DuiPVLTrigger trigger; // [rsp+30h] [rbp+8h] BYREF

  v3 = fShowError;
  if ( (_BYTE)fShowError )
  {
    v5 = this->_dfFlags - 1;
    if ( v5 && (v6 = v5 - 1) != 0 )
    {
      if ( v6 == 6 )
        DevicesUI::_ProjectUpdateErrorString(this, fShowError, a3);
    }
    else
    {
      DevicesUI::_HandleUpdateErrorStringForContractMode(this);
    }
  }
  if ( this->_fShowingError != v3 && !this->_fShowingProgress )
  {
    this->_fShowingError = v3;
    v7 = timeGetTime() - this->_startTime;
    v8 = StrToID(L"eDeviceListsContainer");
    Descendent = DirectUI::Element::FindDescendent(this, v8);
    v10 = Descendent;
    if ( v3 )
    {
      v11 = Descendent;
      if ( v7 < 0xC8 )
      {
        DirectUI::Element::SetLayoutPos(Descendent, -3);
        DirectUI::Element::SetLayoutPos(this->_peError, -1);
        peError = this->_peError;
LABEL_17:
        DirectUI::Element::SetVisible(peError, 1);
        return;
      }
      if ( v7 < 0x2DD )
      {
        DirectUI::Element::SetLayoutPos(Descendent, -3);
        DirectUI::Element::SetLayoutPos(this->_peError, -1);
        v13 = this->_peError;
        trigger.m_pde = 0LL;
        DirectUI::DuiPVLTrigger::TriggerFade(&trigger, v13, 6u, 0LL);
        XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((Windows::Storage::IStorageFolder **)&trigger);
        return;
      }
      v14 = this->_peError;
    }
    else
    {
      v11 = this->_peError;
      if ( v7 < 0xC8 )
      {
        DirectUI::Element::SetLayoutPos(v11, -3);
        DirectUI::Element::SetLayoutPos(v10, -1);
        peError = v10;
        goto LABEL_17;
      }
      v14 = Descendent;
    }
    FireContentTransition(v11, v14, 0LL);
  }
}
