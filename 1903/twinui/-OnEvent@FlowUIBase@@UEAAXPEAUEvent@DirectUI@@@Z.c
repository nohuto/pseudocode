/*
 * XREFs of ?OnEvent@FlowUIBase@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803A58C0
 * Callers:
 *     ?OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803AD9C0 (-OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnEvent@DevicesUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180457E30 (-OnEvent@DevicesUI@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnEvent@DeviceHierarchy@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18045C460 (-OnEvent@DeviceHierarchy@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x180120874 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18013AEA4 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ??$element_cast@VPreviousShareLink@@@@YAPEAVPreviousShareLink@@PEAVElement@DirectUI@@@Z @ 0x1803A399C (--$element_cast@VPreviousShareLink@@@@YAPEAVPreviousShareLink@@PEAVElement@DirectUI@@@Z.c)
 *     ??$element_cast@VProgressTile@@@@YAPEAVProgressTile@@PEAVElement@DirectUI@@@Z @ 0x1803A39F4 (--$element_cast@VProgressTile@@@@YAPEAVProgressTile@@PEAVElement@DirectUI@@@Z.c)
 *     ?TriggerCollapse@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0PEAK@Z @ 0x1803A6DA0 (-TriggerCollapse@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0PEAK@Z.c)
 *     ?_ActivateRunningShare@FlowUIBase@@AEAAXAEBURUNNING_SHARE_INFO@@@Z @ 0x1803A6E7C (-_ActivateRunningShare@FlowUIBase@@AEAAXAEBURUNNING_SHARE_INFO@@@Z.c)
 *     ?_FindRunningShareTile@FlowUIBase@@IEAAPEAVElement@DirectUI@@AEBU_GUID@@PEAPEAV23@@Z @ 0x1803A707C (-_FindRunningShareTile@FlowUIBase@@IEAAPEAVElement@DirectUI@@AEBU_GUID@@PEAPEAV23@@Z.c)
 *     ?_SetFocusOnFirstItem@FlowUIBase@@IEAA_NPEAVElement@DirectUI@@@Z @ 0x1803A7784 (-_SetFocusOnFirstItem@FlowUIBase@@IEAA_NPEAVElement@DirectUI@@@Z.c)
 *     ?ShowError@ProgressTile@@QEAAJXZ @ 0x1803A95F4 (-ShowError@ProgressTile@@QEAAJXZ.c)
 */

void __fastcall FlowUIBase::OnEvent(FlowUIBase *this, DirectUI::Event *pEvent)
{
  UID *p_uidType; // rbx
  const _GUID *v5; // r8
  DirectUI::IClassInfo *v6; // rbx
  DirectUI::IClassInfo *v7; // rax
  DirectUI::Element *peTarget; // rcx
  int fHasErrored; // ebx
  ProgressTile *v10; // rax
  RUNNING_SHARE_INFO *p_rsInfo; // rdx
  DirectUI::IClassInfo *v12; // rbx
  DirectUI::IClassInfo *v13; // rax
  DirectUI::Element *v14; // rcx
  unsigned __int16 ID; // bx
  ProgressTile *v16; // rax
  DirectUI::Element *v17; // rcx
  ProgressTile *v18; // rax
  DirectUI::Element *RunningShareTile; // rax
  ProgressTile *v20; // rbx
  unsigned __int16 v21; // ax
  DirectUI::Element *Descendent; // rax
  int LayoutPos; // eax
  DirectUI::Element *v24; // r14
  DirectUI::Element *peSibling; // [rsp+48h] [rbp+10h] BYREF
  DirectUI::DuiPVLTrigger trigger; // [rsp+50h] [rbp+18h] BYREF

  p_uidType = &pEvent->uidType;
  peSibling = (DirectUI::Element *)DirectUI::PVLAnimation::TriggeredAnimationComplete;
  if ( operator==(&pEvent->uidType, (UID *(__fastcall *const *)(UID *))&peSibling) && pEvent->nStage == 4 )
  {
    if ( HIDWORD(pEvent[1].peTarget) != this->_dwCollapseCookie )
      goto LABEL_28;
    this->_dwCollapseCookie = 0;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
      McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &Share_RunningShareEntry_Collapse, v5);
    goto LABEL_27;
  }
  if ( p_uidType->_address == FlowUIBase::SetFocus._address )
  {
    FlowUIBase::_SetFocusOnFirstItem(this, this);
    goto LABEL_28;
  }
  peSibling = (DirectUI::Element *)DirectUI::TouchButton::Click;
  if ( operator==(p_uidType, (UID *(__fastcall *const *)(UID *))&peSibling) )
  {
    v6 = ProgressTile::s_pClassInfo;
    v7 = pEvent->peTarget->GetClassInfoW(pEvent->peTarget);
    peTarget = pEvent->peTarget;
    if ( v7 == v6 )
    {
      fHasErrored = element_cast<ProgressTile>(peTarget)->_fHasErrored;
      v10 = element_cast<ProgressTile>(pEvent->peTarget);
      if ( fHasErrored )
      {
        ProgressTile::ShowError(v10);
        goto LABEL_27;
      }
      p_rsInfo = &v10->_rsInfo;
    }
    else
    {
      v12 = PreviousShareLink::s_pClassInfo;
      v13 = pEvent->peTarget->GetClassInfoW(peTarget);
      v14 = pEvent->peTarget;
      if ( v13 != v12 )
      {
        ID = DirectUI::Element::GetID(v14);
        if ( ID != (unsigned __int16)StrToID(L"eProgressLink") && ID != (unsigned __int16)StrToID(L"eMoreInfoLink") )
          goto LABEL_28;
        this->_ShowRunningShares(this, 0, &GUID_NULL);
        WinSqmIncrementDWORD(0LL, 8954LL, 1LL);
        goto LABEL_27;
      }
      p_rsInfo = &element_cast<PreviousShareLink>(v14)->_rsInfo;
    }
    FlowUIBase::_ActivateRunningShare(this, p_rsInfo);
    goto LABEL_27;
  }
  if ( p_uidType->_address == ProgressTile::Canceled._address )
  {
    v16 = element_cast<ProgressTile>(pEvent->peTarget);
    this->_spRunningShareMgr.ptr_->RemoveEntry(this->_spRunningShareMgr.ptr_, (const _GUID *)&v16->_rsInfo);
  }
  else
  {
    if ( p_uidType->_address != ProgressTile::PerformDelayedAction._address )
      goto LABEL_28;
    v17 = pEvent->peTarget;
    peSibling = 0LL;
    v18 = element_cast<ProgressTile>(v17);
    RunningShareTile = FlowUIBase::_FindRunningShareTile(this, &v18->_rsInfo.guidId, &peSibling);
    v20 = element_cast<ProgressTile>(RunningShareTile);
    if ( v20 )
    {
      v21 = StrToID(L"RunningSharesUI");
      Descendent = DirectUI::Element::FindDescendent(this, v21);
      trigger.m_pde = 0LL;
      LayoutPos = DirectUI::Element::GetLayoutPos(Descendent);
      v24 = peSibling;
      if ( LayoutPos == -3 || DirectUI::DuiPVLTrigger::TriggerCollapse(&trigger, peSibling, v20, 0LL) < 0 )
        DirectUI::Element::SetLayoutPos(v20, -3);
      v24->SetKeyFocus(v24);
      XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((Windows::Storage::IStorageFolder **)&trigger);
    }
  }
LABEL_27:
  pEvent->fHandled = 1;
LABEL_28:
  if ( !pEvent->fHandled )
    DirectUI::Element::OnEvent(this, pEvent);
}
