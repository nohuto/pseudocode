/*
 * XREFs of ?OnEvent@FlowUIBase@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180384C70
 * Callers:
 *     ?OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18038CB30 (-OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnEvent@DevicesUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18043DA00 (-OnEvent@DevicesUI@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnEvent@DeviceHierarchy@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180441FE0 (-OnEvent@DeviceHierarchy@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     McTemplateU0 @ 0x18002FB4C (McTemplateU0.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x1800FF778 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x1801194F4 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ??$element_cast@VPreviousShareLink@@@@YAPEAVPreviousShareLink@@PEAVElement@DirectUI@@@Z @ 0x180382D44 (--$element_cast@VPreviousShareLink@@@@YAPEAVPreviousShareLink@@PEAVElement@DirectUI@@@Z.c)
 *     ??$element_cast@VProgressTile@@@@YAPEAVProgressTile@@PEAVElement@DirectUI@@@Z @ 0x180382D9C (--$element_cast@VProgressTile@@@@YAPEAVProgressTile@@PEAVElement@DirectUI@@@Z.c)
 *     ?TriggerCollapse@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0PEAK@Z @ 0x180386150 (-TriggerCollapse@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0PEAK@Z.c)
 *     ?_ActivateRunningShare@FlowUIBase@@AEAAXAEBURUNNING_SHARE_INFO@@@Z @ 0x18038622C (-_ActivateRunningShare@FlowUIBase@@AEAAXAEBURUNNING_SHARE_INFO@@@Z.c)
 *     ?_FindRunningShareTile@FlowUIBase@@IEAAPEAVElement@DirectUI@@AEBU_GUID@@PEAPEAV23@@Z @ 0x180386434 (-_FindRunningShareTile@FlowUIBase@@IEAAPEAVElement@DirectUI@@AEBU_GUID@@PEAPEAV23@@Z.c)
 *     ?_SetFocusOnFirstItem@FlowUIBase@@IEAA_NPEAVElement@DirectUI@@@Z @ 0x180386B3C (-_SetFocusOnFirstItem@FlowUIBase@@IEAA_NPEAVElement@DirectUI@@@Z.c)
 *     ?ShowError@ProgressTile@@QEAAJXZ @ 0x180388924 (-ShowError@ProgressTile@@QEAAJXZ.c)
 */

void __fastcall FlowUIBase::OnEvent(FlowUIBase *this, struct DirectUI::Event *a2)
{
  _QWORD *v2; // rbx
  __int64 v5; // r8
  struct DirectUI::IClassInfo *v6; // rbx
  __int64 v7; // rax
  __int64 v8; // rcx
  int v9; // ebx
  ProgressTile *v10; // rax
  const struct RUNNING_SHARE_INFO *v11; // rdx
  struct DirectUI::IClassInfo *v12; // rbx
  __int64 v13; // rax
  DirectUI::Element *v14; // rcx
  unsigned __int16 ID; // bx
  __int64 v16; // rax
  __int64 v17; // rcx
  const struct _GUID *v18; // rax
  struct DirectUI::Element *RunningShareTile; // rax
  DirectUI::Element *v20; // rbx
  unsigned __int16 v21; // ax
  DirectUI::Element *Descendent; // rax
  int LayoutPos; // eax
  struct DirectUI::Element *v24; // r14
  struct DirectUI::Element *v25; // [rsp+48h] [rbp+10h] BYREF
  __int64 v26; // [rsp+50h] [rbp+18h] BYREF

  v2 = (_QWORD *)((char *)a2 + 8);
  v25 = (struct DirectUI::Element *)DirectUI::PVLAnimation::TriggeredAnimationComplete;
  if ( operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v25) && *((_DWORD *)a2 + 5) == 4 )
  {
    if ( *((_DWORD *)a2 + 9) != *((_DWORD *)this + 108) )
      goto LABEL_28;
    *((_DWORD *)this + 108) = 0;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&Share_RunningShareEntry_Collapse, v5);
    goto LABEL_27;
  }
  if ( *v2 == FlowUIBase::SetFocus )
  {
    FlowUIBase::_SetFocusOnFirstItem(this, this);
    goto LABEL_28;
  }
  v25 = (struct DirectUI::Element *)DirectUI::TouchButton::Click;
  if ( operator==(v2, (__int64 (__fastcall **)(char *))&v25) )
  {
    v6 = ProgressTile::s_pClassInfo;
    v7 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)a2 + 280LL))(*(_QWORD *)a2);
    v8 = *(_QWORD *)a2;
    if ( (struct DirectUI::IClassInfo *)v7 == v6 )
    {
      v9 = *(_DWORD *)(element_cast<ProgressTile>(v8) + 456);
      v10 = (ProgressTile *)element_cast<ProgressTile>(*(_QWORD *)a2);
      if ( v9 )
      {
        ProgressTile::ShowError(v10);
        goto LABEL_27;
      }
      v11 = (ProgressTile *)((char *)v10 + 384);
    }
    else
    {
      v12 = PreviousShareLink::s_pClassInfo;
      v13 = (*(__int64 (__fastcall **)(__int64))(**(_QWORD **)a2 + 280LL))(v8);
      v14 = *(DirectUI::Element **)a2;
      if ( (struct DirectUI::IClassInfo *)v13 != v12 )
      {
        ID = DirectUI::Element::GetID(v14);
        if ( ID != (unsigned __int16)StrToID(L"eProgressLink") && ID != (unsigned __int16)StrToID(L"eMoreInfoLink") )
          goto LABEL_28;
        (*(void (__fastcall **)(FlowUIBase *, _QWORD, GUID *))(*(_QWORD *)this + 384LL))(this, 0LL, &GUID_NULL);
        WinSqmIncrementDWORD(0LL, 8954LL, 1LL);
        goto LABEL_27;
      }
      v11 = (const struct RUNNING_SHARE_INFO *)(element_cast<PreviousShareLink>((__int64)v14) + 368);
    }
    FlowUIBase::_ActivateRunningShare(this, v11);
    goto LABEL_27;
  }
  if ( *v2 == ProgressTile::Canceled )
  {
    v16 = element_cast<ProgressTile>(*(_QWORD *)a2);
    (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 28) + 64LL))(*((_QWORD *)this + 28), v16 + 384);
  }
  else
  {
    if ( *v2 != ProgressTile::PerformDelayedAction )
      goto LABEL_28;
    v17 = *(_QWORD *)a2;
    v25 = 0LL;
    v18 = (const struct _GUID *)element_cast<ProgressTile>(v17);
    RunningShareTile = FlowUIBase::_FindRunningShareTile(this, v18 + 24, &v25);
    v20 = (DirectUI::Element *)element_cast<ProgressTile>((__int64)RunningShareTile);
    if ( v20 )
    {
      v21 = StrToID(L"RunningSharesUI");
      Descendent = DirectUI::Element::FindDescendent(this, v21);
      v26 = 0LL;
      LayoutPos = DirectUI::Element::GetLayoutPos(Descendent);
      v24 = v25;
      if ( LayoutPos == -3
        || (int)DirectUI::DuiPVLTrigger::TriggerCollapse((DirectUI::DuiPVLTrigger *)&v26, v25, v20, 0LL) < 0 )
      {
        DirectUI::Element::SetLayoutPos(v20, -3);
      }
      (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v24 + 168LL))(v24);
      XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v26);
    }
  }
LABEL_27:
  *((_BYTE *)a2 + 16) = 1;
LABEL_28:
  if ( !*((_BYTE *)a2 + 16) )
    DirectUI::Element::OnEvent(this, a2);
}
