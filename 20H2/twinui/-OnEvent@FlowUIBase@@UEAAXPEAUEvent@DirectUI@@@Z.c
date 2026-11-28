/*
 * XREFs of ?OnEvent@FlowUIBase@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803726A0
 * Callers:
 *     ?OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180379DF0 (-OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnEvent@DevicesUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180425A30 (-OnEvent@DevicesUI@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnEvent@DeviceHierarchy@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1804293D0 (-OnEvent@DeviceHierarchy@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18000972C (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18008C99C (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180117FA4 (McGenEventWrite_EventWriteTransfer.c)
 *     ??$element_cast@VPreviousShareLink@@@@YAPEAVPreviousShareLink@@PEAVElement@DirectUI@@@Z @ 0x1803706EC (--$element_cast@VPreviousShareLink@@@@YAPEAVPreviousShareLink@@PEAVElement@DirectUI@@@Z.c)
 *     ??$element_cast@VProgressTile@@@@YAPEAVProgressTile@@PEAVElement@DirectUI@@@Z @ 0x180370744 (--$element_cast@VProgressTile@@@@YAPEAVProgressTile@@PEAVElement@DirectUI@@@Z.c)
 *     ?TriggerCollapse@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0PEAK@Z @ 0x180373BB0 (-TriggerCollapse@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0PEAK@Z.c)
 *     ?_ActivateRunningShare@FlowUIBase@@AEAAXAEBURUNNING_SHARE_INFO@@@Z @ 0x180373C8C (-_ActivateRunningShare@FlowUIBase@@AEAAXAEBURUNNING_SHARE_INFO@@@Z.c)
 *     ?_FindRunningShareTile@FlowUIBase@@IEAAPEAVElement@DirectUI@@AEBU_GUID@@PEAPEAV23@@Z @ 0x180373E5C (-_FindRunningShareTile@FlowUIBase@@IEAAPEAVElement@DirectUI@@AEBU_GUID@@PEAPEAV23@@Z.c)
 *     ?_SetFocusOnFirstItem@FlowUIBase@@IEAA_NPEAVElement@DirectUI@@@Z @ 0x180374584 (-_SetFocusOnFirstItem@FlowUIBase@@IEAA_NPEAVElement@DirectUI@@@Z.c)
 *     ?ShowError@ProgressTile@@QEAAJXZ @ 0x180376444 (-ShowError@ProgressTile@@QEAAJXZ.c)
 */

void __fastcall FlowUIBase::OnEvent(FlowUIBase *this, struct DirectUI::Event *a2)
{
  _QWORD *v2; // rbx
  __int64 v5; // r8
  struct DirectUI::IClassInfo *v6; // rbx
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rcx
  ProgressTile *v11; // rax
  const struct RUNNING_SHARE_INFO *v12; // rdx
  struct DirectUI::IClassInfo *v13; // rbx
  __int64 v14; // rax
  DirectUI::Element *v15; // rcx
  unsigned __int16 ID; // bx
  __int64 v17; // rax
  __int64 v18; // rcx
  const struct _GUID *v19; // rax
  struct DirectUI::Element *RunningShareTile; // rax
  DirectUI::Element *v21; // rbx
  unsigned __int16 v22; // ax
  DirectUI::Element *Descendent; // rax
  int LayoutPos; // eax
  struct DirectUI::Element *v25; // r14
  struct DirectUI::Element *v26; // [rsp+30h] [rbp-38h] BYREF
  __int64 (__fastcall *v27[2])(char *); // [rsp+38h] [rbp-30h] BYREF

  v2 = (_QWORD *)((char *)a2 + 8);
  v27[0] = (__int64 (__fastcall *)(char *))DirectUI::PVLAnimation::TriggeredAnimationComplete;
  if ( operator==((_QWORD *)a2 + 1, v27) && *((_DWORD *)a2 + 5) == 4 )
  {
    if ( *((_DWORD *)a2 + 9) != *((_DWORD *)this + 108) )
      goto LABEL_28;
    *((_DWORD *)this + 108) = 0;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McGenEventWrite_EventWriteTransfer(
        &MICROSOFT_TWINUI_PUBLISHER_Context,
        &Share_RunningShareEntry_Collapse,
        v5,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v27);
    goto LABEL_27;
  }
  if ( *v2 == FlowUIBase::SetFocus )
  {
    FlowUIBase::_SetFocusOnFirstItem(this, this);
    goto LABEL_28;
  }
  v27[0] = (__int64 (__fastcall *)(char *))DirectUI::TouchButton::Click;
  if ( operator==(v2, v27) )
  {
    v6 = ProgressTile::s_pClassInfo;
    v7 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)a2 + 280LL))(*(_QWORD *)a2);
    v8 = *(_QWORD *)a2;
    if ( (struct DirectUI::IClassInfo *)v7 == v6 )
    {
      v9 = element_cast<ProgressTile>(v8);
      v10 = *(_QWORD *)a2;
      if ( *(_DWORD *)(v9 + 456) )
      {
        v11 = (ProgressTile *)element_cast<ProgressTile>(v10);
        ProgressTile::ShowError(v11);
        goto LABEL_27;
      }
      v12 = (const struct RUNNING_SHARE_INFO *)(element_cast<ProgressTile>(v10) + 384);
    }
    else
    {
      v13 = PreviousShareLink::s_pClassInfo;
      v14 = (*(__int64 (__fastcall **)(__int64))(**(_QWORD **)a2 + 280LL))(v8);
      v15 = *(DirectUI::Element **)a2;
      if ( (struct DirectUI::IClassInfo *)v14 != v13 )
      {
        ID = DirectUI::Element::GetID(v15);
        if ( ID != (unsigned __int16)StrToID(L"eProgressLink") && ID != (unsigned __int16)StrToID(L"eMoreInfoLink") )
          goto LABEL_28;
        (*(void (__fastcall **)(FlowUIBase *, _QWORD, GUID *))(*(_QWORD *)this + 384LL))(this, 0LL, &GUID_NULL);
        WinSqmIncrementDWORD(0LL, 8954LL, 1LL);
        goto LABEL_27;
      }
      v12 = (const struct RUNNING_SHARE_INFO *)(element_cast<PreviousShareLink>((__int64)v15) + 368);
    }
    FlowUIBase::_ActivateRunningShare(this, v12);
    goto LABEL_27;
  }
  if ( *v2 == ProgressTile::Canceled )
  {
    v17 = element_cast<ProgressTile>(*(_QWORD *)a2);
    (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 28) + 64LL))(*((_QWORD *)this + 28), v17 + 384);
  }
  else
  {
    if ( *v2 != ProgressTile::PerformDelayedAction )
      goto LABEL_28;
    v18 = *(_QWORD *)a2;
    v26 = 0LL;
    v19 = (const struct _GUID *)element_cast<ProgressTile>(v18);
    RunningShareTile = FlowUIBase::_FindRunningShareTile(this, v19 + 24, &v26);
    v21 = (DirectUI::Element *)element_cast<ProgressTile>((__int64)RunningShareTile);
    if ( v21 )
    {
      v22 = StrToID(L"RunningSharesUI");
      Descendent = DirectUI::Element::FindDescendent(this, v22);
      v27[0] = 0LL;
      LayoutPos = DirectUI::Element::GetLayoutPos(Descendent);
      v25 = v26;
      if ( LayoutPos == -3
        || (int)DirectUI::DuiPVLTrigger::TriggerCollapse((DirectUI::DuiPVLTrigger *)v27, v26, v21, 0LL) < 0 )
      {
        DirectUI::Element::SetLayoutPos(v21, -3);
      }
      (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v25 + 168LL))(v25);
      XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((__int64 *)v27);
    }
  }
LABEL_27:
  *((_BYTE *)a2 + 16) = 1;
LABEL_28:
  if ( !*((_BYTE *)a2 + 16) )
    DirectUI::Element::OnEvent(this, a2);
}
