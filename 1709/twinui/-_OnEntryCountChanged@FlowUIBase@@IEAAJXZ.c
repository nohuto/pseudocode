/*
 * XREFs of ?_OnEntryCountChanged@FlowUIBase@@IEAAJXZ @ 0x1803D4030
 * Callers:
 *     ?OnEntryAdded@FlowUIBase@@QEAAJPEBURUNNING_SHARE_INFO@@H@Z @ 0x1803D2390 (-OnEntryAdded@FlowUIBase@@QEAAJPEBURUNNING_SHARE_INFO@@H@Z.c)
 *     ?OnEntryRemoved@FlowUIBase@@QEAAJAEBU_GUID@@@Z @ 0x1803D25E0 (-OnEntryRemoved@FlowUIBase@@QEAAJAEBU_GUID@@@Z.c)
 *     ?OnEntryStatusUpdated@FlowUIBase@@QEAAJAEBU_GUID@@HPEBG@Z @ 0x1803D2868 (-OnEntryStatusUpdated@FlowUIBase@@QEAAJAEBU_GUID@@HPEBG@Z.c)
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x180058250 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z @ 0x1803B6A24 (-FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z.c)
 *     ?TriggerCrossfade@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0_N111PEAK@Z @ 0x1803D3ACC (-TriggerCrossfade@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0_N111PEAK@Z.c)
 */

__int64 __fastcall FlowUIBase::_OnEntryCountChanged(FlowUIBase *this)
{
  DirectUI::Element *peProgressLauncherBlank; // rbx
  DirectUI::Element *Parent; // rax
  DirectUI::Element *peProgressLauncher; // rcx
  bool v5; // r9
  unsigned __int16 v6; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v8; // ax
  DirectUI::Element *v9; // rbx
  unsigned __int16 v10; // ax
  DirectUI::Element *v11; // rax
  unsigned __int16 v12; // ax
  DirectUI::Element *v13; // rax
  unsigned __int16 v14; // ax
  DirectUI::Element *v15; // rax
  int cRunningShareErrors; // ebx
  unsigned __int16 v17; // ax
  DirectUI::Element *v18; // rbx
  unsigned __int16 v19; // ax
  DirectUI::Element *v20; // rax
  bool v21; // r9
  unsigned __int16 v22; // ax
  DirectUI::Element *v23; // rax
  unsigned __int16 v24; // ax
  DirectUI::Element *v25; // rax
  unsigned __int16 v26; // ax
  DirectUI::Element *v27; // rax
  bool v29; // [rsp+30h] [rbp-18h]
  DirectUI::DuiPVLTrigger trigger; // [rsp+50h] [rbp+8h] BYREF

  if ( !this->_cRunningShares )
  {
    if ( DirectUI::Element::GetParent(this->_peProgressLauncherBlank) )
    {
      peProgressLauncherBlank = this->_peProgressLauncherBlank;
      Parent = DirectUI::Element::GetParent(peProgressLauncherBlank);
      DirectUI::Element::Remove(Parent, peProgressLauncherBlank);
    }
    peProgressLauncher = this->_peProgressLauncher;
    trigger.m_pde = 0LL;
    if ( !DirectUI::Element::GetVisible(peProgressLauncher)
      || DirectUI::DuiPVLTrigger::TriggerCrossfade(
           &trigger,
           this->_peProgressLauncher,
           this->_peProgressLauncherBlank,
           v5,
           0,
           0,
           v29,
           0LL) < 0 )
    {
      DirectUI::Element::SetVisible(this->_peProgressLauncher, 0);
    }
    v6 = StrToID(L"RunningSharesUI");
    Descendent = DirectUI::Element::FindDescendent(this, v6);
    if ( DirectUI::Element::GetLayoutPos(Descendent) != -3 )
    {
      DirectUI::Element::SetActive(this, 2);
      v8 = StrToID(L"eNoRunningShare");
      v9 = DirectUI::Element::FindDescendent(this, v8);
      v10 = StrToID(L"eRunningShareList");
      v11 = DirectUI::Element::FindDescendent(this, v10);
      FireContentTransition(v11, v9, 0LL);
      this->SetKeyFocus(this);
    }
    goto LABEL_12;
  }
  v12 = StrToID(L"eNoRunningShare");
  v13 = DirectUI::Element::FindDescendent(this, v12);
  DirectUI::Element::SetLayoutPos(v13, -3);
  v14 = StrToID(L"eRunningShareList");
  v15 = DirectUI::Element::FindDescendent(this, v14);
  DirectUI::Element::SetLayoutPos(v15, -1);
  cRunningShareErrors = this->_cRunningShareErrors;
  if ( cRunningShareErrors > 0 && DirectUI::Element::GetVisible(this->_peProgressLauncher) )
  {
    trigger.m_pde = 0LL;
    v17 = StrToID(L"eMoreInfoLink");
    v18 = DirectUI::Element::FindDescendent(this->_peProgressLauncher, v17);
    v19 = StrToID(L"eProgressLink");
    v20 = DirectUI::Element::FindDescendent(this->_peProgressLauncher, v19);
    DirectUI::DuiPVLTrigger::TriggerCrossfade(&trigger, v20, v18, v21, 1, 0, v29, 0LL);
LABEL_12:
    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((Windows::Storage::IStorageFolder **)&trigger);
    return 0LL;
  }
  if ( !DirectUI::Element::GetParent(this->_peProgressLauncher) )
  {
    v22 = StrToID(L"eLinksContainer");
    v23 = DirectUI::Element::FindDescendent(this, v22);
    DirectUI::Element::Add(v23, this->_peProgressLauncher);
  }
  DirectUI::Element::SetLayoutPos(this->_peProgressLauncher, 3);
  DirectUI::Element::SetVisible(this->_peProgressLauncher, 1);
  v24 = StrToID(L"eProgressLink");
  v25 = DirectUI::Element::FindDescendent(this->_peProgressLauncher, v24);
  DirectUI::Element::SetVisible(v25, cRunningShareErrors <= 0);
  v26 = StrToID(L"eMoreInfoLink");
  v27 = DirectUI::Element::FindDescendent(this->_peProgressLauncher, v26);
  DirectUI::Element::SetVisible(v27, cRunningShareErrors > 0);
  return 0LL;
}
