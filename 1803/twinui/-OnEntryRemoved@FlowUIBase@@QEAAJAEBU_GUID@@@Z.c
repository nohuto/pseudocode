/*
 * XREFs of ?OnEntryRemoved@FlowUIBase@@QEAAJAEBU_GUID@@@Z @ 0x180322250
 * Callers:
 *     CSafeElementProxy::InvokeHelper__lambda_4e239b8c8083f506d797fbe2a4d5eb3c___::DoInvoke @ 0x1803218A0 (CSafeElementProxy--InvokeHelper__lambda_4e239b8c8083f506d797fbe2a4d5eb3c___--DoInvoke.c)
 * Callees:
 *     McTemplateU0 @ 0x180041AB0 (McTemplateU0.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800F97E4 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x180143C78 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?GuidRepA@@YAPEADAEBU_GUID@@@Z @ 0x180309178 (-GuidRepA@@YAPEADAEBU_GUID@@@Z.c)
 *     ??$element_cast@VPreviousShareLink@@@@YAPEAVPreviousShareLink@@PEAVElement@DirectUI@@@Z @ 0x1803207F8 (--$element_cast@VPreviousShareLink@@@@YAPEAVPreviousShareLink@@PEAVElement@DirectUI@@@Z.c)
 *     ??$element_cast@VProgressTile@@@@YAPEAVProgressTile@@PEAVElement@DirectUI@@@Z @ 0x180320848 (--$element_cast@VProgressTile@@@@YAPEAVProgressTile@@PEAVElement@DirectUI@@@Z.c)
 *     ?TriggerCollapse@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0PEAK@Z @ 0x1803236A4 (-TriggerCollapse@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0PEAK@Z.c)
 *     ?_FindRunningShareTile@FlowUIBase@@IEAAPEAVElement@DirectUI@@AEBU_GUID@@PEAPEAV23@@Z @ 0x180323964 (-_FindRunningShareTile@FlowUIBase@@IEAAPEAVElement@DirectUI@@AEBU_GUID@@PEAPEAV23@@Z.c)
 *     ?_OnEntryCountChanged@FlowUIBase@@IEAAJXZ @ 0x180323C40 (-_OnEntryCountChanged@FlowUIBase@@IEAAJXZ.c)
 *     WPP_SF_s @ 0x1803242A8 (WPP_SF_s_ea_1803242A8.c)
 *     ?SetTextToDone@ProgressTile@@QEAAJXZ @ 0x180325A5C (-SetTextToDone@ProgressTile@@QEAAJXZ.c)
 *     ?StartDelayedAction@ProgressTile@@QEAAJXZ @ 0x180325CC0 (-StartDelayedAction@ProgressTile@@QEAAJXZ.c)
 */

__int64 __fastcall FlowUIBase::OnEntryRemoved(FlowUIBase *this, const struct _GUID *a2)
{
  char *v4; // rax
  __int64 v5; // r8
  unsigned __int16 v6; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v8; // rax
  DirectUI::Element *v9; // rbx
  __int64 v10; // rcx
  struct DirectUI::Element *RunningShareTile; // rax
  ProgressTile *v12; // rax
  ProgressTile *v13; // rdi
  int v14; // ecx
  const struct tagSIZE *Extent; // rbx
  struct DirectUI::Element *v16; // rbx
  struct DirectUI::Element *v18; // [rsp+40h] [rbp+8h] BYREF
  __int64 v19; // [rsp+50h] [rbp+18h] BYREF
  struct DirectUI::Value *v20; // [rsp+58h] [rbp+20h] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    v4 = GuidRepA(a2);
    WPP_SF_s(*((_QWORD *)WPP_GLOBAL_Control + 12), 15LL, v5, v4);
  }
  if ( *((_DWORD *)this + 72) == 1 )
  {
    v6 = StrToID(L"ePreviousShareLink");
    Descendent = DirectUI::Element::FindDescendent(this, v6);
    v8 = (DirectUI::Element *)element_cast<PreviousShareLink>((__int64)Descendent);
    v9 = v8;
    v10 = *((_QWORD *)v8 + 45) - *(_QWORD *)&a2->Data1;
    if ( !v10 )
      v10 = *((_QWORD *)v8 + 46) - *(_QWORD *)a2->Data4;
    if ( !v10 )
    {
      DirectUI::Element::SetLayoutPos(v8, -3);
      DirectUI::Element::SetVisible(v9, 0);
      goto LABEL_22;
    }
  }
  v18 = 0LL;
  RunningShareTile = FlowUIBase::_FindRunningShareTile(this, a2, &v18);
  v12 = (ProgressTile *)element_cast<ProgressTile>((__int64)RunningShareTile);
  v13 = v12;
  if ( !v12 )
    goto LABEL_22;
  v14 = *((_DWORD *)this + 97) - 1;
  *((_DWORD *)this + 97) = v14;
  if ( *((_DWORD *)v12 + 112) )
    --*((_DWORD *)this + 98);
  if ( !v14 )
    goto LABEL_21;
  if ( !*((_DWORD *)v12 + 112) )
  {
    if ( (int)ProgressTile::SetTextToDone(v12) >= 0 && (int)ProgressTile::StartDelayedAction(v13) >= 0 )
      goto LABEL_22;
LABEL_21:
    DirectUI::Element::Destroy(v13, 1);
    goto LABEL_22;
  }
  v20 = 0LL;
  Extent = DirectUI::Element::GetExtent(v12, &v20);
  DirectUI::Element::SetWidth(v13, Extent->cx);
  DirectUI::Element::SetHeight(v13, Extent->cy);
  v16 = v18;
  v19 = 0LL;
  if ( (int)DirectUI::DuiPVLTrigger::TriggerCollapse(
              (DirectUI::DuiPVLTrigger *)&v19,
              v18,
              v13,
              (unsigned int *)this + 106) < 0 )
  {
    DirectUI::Element::Destroy(v13, 1);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&Share_RunningShareEntry_Collapse);
  }
  (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v16 + 168LL))(v16);
  XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v19);
  CValuePtr::Release(&v20);
LABEL_22:
  FlowUIBase::_OnEntryCountChanged(this);
  return 0LL;
}
