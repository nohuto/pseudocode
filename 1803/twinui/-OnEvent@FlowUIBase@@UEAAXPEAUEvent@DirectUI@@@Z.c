/*
 * XREFs of ?OnEvent@FlowUIBase@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180322590
 * Callers:
 *     ?OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180329810 (-OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnEvent@DevicesUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803F1ED0 (-OnEvent@DevicesUI@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnEvent@DeviceHierarchy@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803F5FD0 (-OnEvent@DeviceHierarchy@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     McTemplateU0 @ 0x180041AB0 (McTemplateU0.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x1800AAEBC (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x180143C78 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ??$element_cast@VPreviousShareLink@@@@YAPEAVPreviousShareLink@@PEAVElement@DirectUI@@@Z @ 0x1803207F8 (--$element_cast@VPreviousShareLink@@@@YAPEAVPreviousShareLink@@PEAVElement@DirectUI@@@Z.c)
 *     ??$element_cast@VProgressTile@@@@YAPEAVProgressTile@@PEAVElement@DirectUI@@@Z @ 0x180320848 (--$element_cast@VProgressTile@@@@YAPEAVProgressTile@@PEAVElement@DirectUI@@@Z.c)
 *     ?TriggerCollapse@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0PEAK@Z @ 0x1803236A4 (-TriggerCollapse@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0PEAK@Z.c)
 *     ?_ActivateRunningShare@FlowUIBase@@AEAAXAEBURUNNING_SHARE_INFO@@@Z @ 0x180323774 (-_ActivateRunningShare@FlowUIBase@@AEAAXAEBURUNNING_SHARE_INFO@@@Z.c)
 *     ?_FindRunningShareTile@FlowUIBase@@IEAAPEAVElement@DirectUI@@AEBU_GUID@@PEAPEAV23@@Z @ 0x180323964 (-_FindRunningShareTile@FlowUIBase@@IEAAPEAVElement@DirectUI@@AEBU_GUID@@PEAPEAV23@@Z.c)
 *     ?_SetFocusOnFirstItem@FlowUIBase@@IEAA_NPEAVElement@DirectUI@@@Z @ 0x180323F5C (-_SetFocusOnFirstItem@FlowUIBase@@IEAA_NPEAVElement@DirectUI@@@Z.c)
 *     ?ShowError@ProgressTile@@QEAAJXZ @ 0x180325AC0 (-ShowError@ProgressTile@@QEAAJXZ.c)
 */

void __fastcall FlowUIBase::OnEvent(FlowUIBase *this, struct DirectUI::Event *a2)
{
  _QWORD *v2; // rbx
  struct DirectUI::IClassInfo *v5; // rbx
  __int64 v6; // rax
  __int64 v7; // rcx
  int v8; // ebx
  ProgressTile *v9; // rax
  const struct RUNNING_SHARE_INFO *v10; // rdx
  struct DirectUI::IClassInfo *v11; // rbx
  __int64 v12; // rax
  DirectUI::Element *v13; // rcx
  unsigned __int16 ID; // bx
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rax
  struct DirectUI::Element *RunningShareTile; // rax
  DirectUI::Element *v19; // rbx
  unsigned __int16 v20; // ax
  DirectUI::Element *Descendent; // rax
  int LayoutPos; // eax
  struct DirectUI::Element *v23; // r14
  struct DirectUI::Element *v24; // [rsp+48h] [rbp+10h] BYREF
  __int64 v25; // [rsp+50h] [rbp+18h] BYREF

  v2 = (_QWORD *)((char *)a2 + 8);
  v24 = (struct DirectUI::Element *)DirectUI::PVLAnimation::TriggeredAnimationComplete;
  if ( operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v24) && *((_DWORD *)a2 + 5) == 4 )
  {
    if ( *((_DWORD *)a2 + 9) != *((_DWORD *)this + 106) )
      goto LABEL_28;
    *((_DWORD *)this + 106) = 0;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&Share_RunningShareEntry_Collapse);
    goto LABEL_27;
  }
  if ( *v2 == FlowUIBase::SetFocus )
  {
    FlowUIBase::_SetFocusOnFirstItem(this, this);
    goto LABEL_28;
  }
  v24 = (struct DirectUI::Element *)DirectUI::TouchButton::Click;
  if ( operator==(v2, (__int64 (__fastcall **)(char *))&v24) )
  {
    v5 = ProgressTile::s_pClassInfo;
    v6 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)a2 + 280LL))(*(_QWORD *)a2);
    v7 = *(_QWORD *)a2;
    if ( (struct DirectUI::IClassInfo *)v6 == v5 )
    {
      v8 = *(_DWORD *)(element_cast<ProgressTile>(v7) + 448);
      v9 = (ProgressTile *)element_cast<ProgressTile>(*(_QWORD *)a2);
      if ( v8 )
      {
        ProgressTile::ShowError(v9);
        goto LABEL_27;
      }
      v10 = (ProgressTile *)((char *)v9 + 376);
    }
    else
    {
      v11 = PreviousShareLink::s_pClassInfo;
      v12 = (*(__int64 (__fastcall **)(__int64))(**(_QWORD **)a2 + 280LL))(v7);
      v13 = *(DirectUI::Element **)a2;
      if ( (struct DirectUI::IClassInfo *)v12 != v11 )
      {
        ID = DirectUI::Element::GetID(v13);
        if ( ID != (unsigned __int16)StrToID(L"eProgressLink") && ID != (unsigned __int16)StrToID(L"eMoreInfoLink") )
          goto LABEL_28;
        (*(void (__fastcall **)(FlowUIBase *, _QWORD, GUID *))(*(_QWORD *)this + 384LL))(this, 0LL, &GUID_NULL);
        WinSqmIncrementDWORD(0LL, 8954LL, 1LL);
        goto LABEL_27;
      }
      v10 = (const struct RUNNING_SHARE_INFO *)(element_cast<PreviousShareLink>((__int64)v13) + 360);
    }
    FlowUIBase::_ActivateRunningShare(this, v10);
    goto LABEL_27;
  }
  if ( *v2 == ProgressTile::Canceled )
  {
    v15 = element_cast<ProgressTile>(*(_QWORD *)a2);
    (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 27) + 64LL))(*((_QWORD *)this + 27), v15 + 376);
  }
  else
  {
    if ( *v2 != ProgressTile::PerformDelayedAction )
      goto LABEL_28;
    v16 = *(_QWORD *)a2;
    v24 = 0LL;
    v17 = element_cast<ProgressTile>(v16);
    RunningShareTile = FlowUIBase::_FindRunningShareTile(this, (const struct _GUID *)(v17 + 376), &v24);
    v19 = (DirectUI::Element *)element_cast<ProgressTile>((__int64)RunningShareTile);
    if ( v19 )
    {
      v20 = StrToID(L"RunningSharesUI");
      Descendent = DirectUI::Element::FindDescendent(this, v20);
      v25 = 0LL;
      LayoutPos = DirectUI::Element::GetLayoutPos(Descendent);
      v23 = v24;
      if ( LayoutPos == -3
        || (int)DirectUI::DuiPVLTrigger::TriggerCollapse((DirectUI::DuiPVLTrigger *)&v25, v24, v19, 0LL) < 0 )
      {
        DirectUI::Element::SetLayoutPos(v19, -3);
      }
      (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v23 + 168LL))(v23);
      XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v25);
    }
  }
LABEL_27:
  *((_BYTE *)a2 + 16) = 1;
LABEL_28:
  if ( !*((_BYTE *)a2 + 16) )
    DirectUI::Element::OnEvent(this, a2);
}
