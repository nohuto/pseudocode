/*
 * XREFs of ?_SyncUIToState@DevicesUI@@AEAAXXZ @ 0x1804B677C
 * Callers:
 *     ?DeviceCountChanged@DevicesUI@@UEAAJKII@Z @ 0x1804B2E80 (-DeviceCountChanged@DevicesUI@@UEAAJKII@Z.c)
 *     ?EnumerationComplete@DevicesUI@@UEAAJKII@Z @ 0x1804B2F10 (-EnumerationComplete@DevicesUI@@UEAAJKII@Z.c)
 *     ?_HandleProjectAvailableDevicesUpdated@DevicesUI@@AEAAXXZ @ 0x1804B4608 (-_HandleProjectAvailableDevicesUpdated@DevicesUI@@AEAAXXZ.c)
 *     ?_InitPlayToList@DevicesUI@@AEAAXXZ @ 0x1804B4AAC (-_InitPlayToList@DevicesUI@@AEAAXXZ.c)
 *     ?_InitPrinterList@DevicesUI@@AEAAXXZ @ 0x1804B4BE8 (-_InitPrinterList@DevicesUI@@AEAAXXZ.c)
 *     ?_InitProjectList@DevicesUI@@AEAAXXZ @ 0x1804B4D14 (-_InitProjectList@DevicesUI@@AEAAXXZ.c)
 *     ?s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1804B7020 (-s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     McTemplateU0z @ 0x1800159D4 (McTemplateU0z.c)
 *     McTemplateU0q @ 0x18005A378 (McTemplateU0q.c)
 *     WPP_SF_ @ 0x1801BDB30 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1801BDB50 (WPP_SF_d.c)
 *     WPP_SF_dd @ 0x180245AC8 (WPP_SF_dd_ea_180245AC8.c)
 *     ?_SetFocusOnFirstItem@FlowUIBase@@IEAA_NPEAVElement@DirectUI@@@Z @ 0x1803D434C (-_SetFocusOnFirstItem@FlowUIBase@@IEAA_NPEAVElement@DirectUI@@@Z.c)
 *     ?Kill@TimerInfo@@QEAAXPEAUHWND__@@@Z @ 0x1804B31BC (-Kill@TimerInfo@@QEAAXPEAUHWND__@@@Z.c)
 *     ?SetDescendentLayoutPos@@YAXPEAVElement@DirectUI@@PEBGH_N@Z @ 0x1804B381C (-SetDescendentLayoutPos@@YAXPEAVElement@DirectUI@@PEBGH_N@Z.c)
 *     ?_GetActionableStatus@DevicesUI@@AEAA?AW4ActionableStatus@@XZ @ 0x1804B448C (-_GetActionableStatus@DevicesUI@@AEAA-AW4ActionableStatus@@XZ.c)
 *     ?_PlayToSyncUIToState@DevicesUI@@AEAAX_N@Z @ 0x1804B549C (-_PlayToSyncUIToState@DevicesUI@@AEAAX_N@Z.c)
 *     ?_PrintSyncUIToState@DevicesUI@@AEAAX_N@Z @ 0x1804B5CC4 (-_PrintSyncUIToState@DevicesUI@@AEAAX_N@Z.c)
 *     ?_ProjectSyncUIToState@DevicesUI@@AEAAX_N0@Z @ 0x1804B62C0 (-_ProjectSyncUIToState@DevicesUI@@AEAAX_N0@Z.c)
 *     ?_UpdateErrorDisplay@DevicesUI@@AEAAX_N@Z @ 0x1804B6B68 (-_UpdateErrorDisplay@DevicesUI@@AEAAX_N@Z.c)
 *     WPP_SF_lllll @ 0x1804B73B4 (WPP_SF_lllll.c)
 */

void __fastcall DevicesUI::_SyncUIToState(DevicesUI *this)
{
  PVOID *v2; // rcx
  unsigned int v3; // edi
  bool fHandled; // si
  __int64 v5; // r8
  bool v6; // bp
  PVOID *v7; // r11
  int ActionableStatus; // eax
  __int64 v9; // r11
  unsigned __int8 v10; // r9
  const _GUID *Logger; // r8
  int id; // r10d
  DeviceFlow *pFlowContract; // rax
  DeviceFlow *v14; // rax
  const _EVENT_DESCRIPTOR *v15; // rdx

  v2 = (PVOID *)WPP_GLOBAL_Control;
  v3 = 4;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0xEu, WPP_c9757dd4c35e3fe78f72bd7210d73ea8_Traceguids);
    v2 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( !this->_pFlowContract->contractSupportInfo.fEvaluationComplete && !this->_timerShowInitialUI.fHandled )
    return;
  fHandled = this->_timerShowInitialUI.fHandled;
  if ( v2 != &WPP_GLOBAL_Control && (*((_BYTE *)v2 + 108) & 1) != 0 && *((_BYTE *)v2 + 105) >= 4u )
    WPP_SF_d((unsigned __int64)v2[12], 0xFu, WPP_c9757dd4c35e3fe78f72bd7210d73ea8_Traceguids, fHandled);
  TimerInfo::Kill(&this->_timerShowInitialUI, this->_hwndMsgProxy);
  if ( this->_pFlowContract->contractSupportInfo.fEvaluationComplete )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x10u, WPP_c9757dd4c35e3fe78f72bd7210d73ea8_Traceguids);
    }
    TimerInfo::Kill(&this->_timerShowProgress, this->_hwndMsgProxy);
  }
  v6 = this->_pFlowContract->contractSupportInfo.fEvaluationComplete
    && (unsigned int)DevicesUI::_GetActionableStatus(this) == 1
    && (!*(_BYTE *)(v5 + 1) || !*(_DWORD *)(v5 + 8));
  v7 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    ActionableStatus = DevicesUI::_GetActionableStatus(this);
    WPP_SF_lllll(*(_QWORD *)(v9 + 96), ActionableStatus == 1, Logger, v6, v10, ActionableStatus == 1, (int)Logger, id);
    v7 = (PVOID *)WPP_GLOBAL_Control;
  }
  switch ( this->_dfFlags )
  {
    case DFF_PRINT:
      DevicesUI::_PrintSyncUIToState(this, fHandled);
      goto LABEL_33;
    case DFF_PLAYTO:
      DevicesUI::_PlayToSyncUIToState(this, fHandled);
      goto LABEL_33;
    case DFF_PROJECT:
      DevicesUI::_ProjectSyncUIToState(this, fHandled, v6);
LABEL_33:
      v7 = (PVOID *)WPP_GLOBAL_Control;
      break;
  }
  if ( this->_pFlowContract->contractSupportInfo.fEvaluationComplete && !this->_fShowingProgress )
  {
    if ( v7 != &WPP_GLOBAL_Control && (*((_BYTE *)v7 + 108) & 1) != 0 && *((_BYTE *)v7 + 105) >= 4u )
      WPP_SF_((unsigned __int64)v7[12], 0x12u, WPP_c9757dd4c35e3fe78f72bd7210d73ea8_Traceguids);
    DevicesUI::_UpdateErrorDisplay(this, v6);
    v7 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v7 != &WPP_GLOBAL_Control && (*((_BYTE *)v7 + 108) & 1) != 0 && *((_BYTE *)v7 + 105) >= 4u )
    WPP_SF_dd(
      (TRACEHANDLE)v7[12],
      0x13u,
      WPP_c9757dd4c35e3fe78f72bd7210d73ea8_Traceguids,
      this->_pFlowContract->contractSupportInfo.fAppSupportNow,
      fHandled);
  SetDescendentLayoutPos(
    this,
    L"eDeviceList",
    this->_pFlowContract->contractSupportInfo.fAppSupportNow ? 1 : -3,
    fHandled);
  if ( !this->_fShowFirstUIStopEventFired )
  {
    if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
      McTemplateU0q(
        &MICROSOFT_TWINUI_PUBLISHER_Context,
        &ConnectCharm_DisplayUI_Stop,
        this->_pFlowContract->contractSupportInfo.fAppSupport);
    this->_fShowFirstUIStopEventFired = 1;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x14u, WPP_c9757dd4c35e3fe78f72bd7210d73ea8_Traceguids);
  }
  FlowUIBase::_SetFocusOnFirstItem(this, this);
  pFlowContract = this->_pFlowContract;
  if ( !pFlowContract->contractSupportInfo.fEvaluationComplete || this->_fShowAllUIStopEventFired )
    return;
  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 4) == 0 )
    goto LABEL_67;
  if ( !pFlowContract->contractSupportInfo.fAppSupportNow || !pFlowContract->contractSupportInfo.cTargets )
    goto LABEL_65;
  if ( this->_dfFlags == DFF_PRINT )
  {
    v3 = 1;
    goto LABEL_66;
  }
  if ( this->_dfFlags == DFF_PLAYTO )
  {
    v3 = 2;
    goto LABEL_66;
  }
  if ( this->_dfFlags != DFF_SEND )
  {
    if ( this->_dfFlags == DFF_PROJECT )
    {
      v3 = 8;
      goto LABEL_66;
    }
LABEL_65:
    v3 = 0;
  }
LABEL_66:
  McTemplateU0q(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectCharm_DisplayUI_EndToEnd_Stop, v3);
LABEL_67:
  v14 = this->_pFlowContract;
  this->_fShowAllUIStopEventFired = 1;
  if ( !v14->contractSupportInfo.fAppTimedOut )
    return;
  if ( this->_dfFlags == DFF_PRINT )
  {
    if ( ((unsigned int)Microsoft_Windows_Immersive_ShellEnableBits & 0x80000) == 0 )
      return;
    v15 = &DevicesCharm_PrintTaskRequestTimedOut;
    goto LABEL_74;
  }
  if ( this->_dfFlags == DFF_PLAYTO && ((unsigned int)Microsoft_Windows_Immersive_ShellEnableBits & 0x80000) != 0 )
  {
    v15 = &DevicesCharm_PlaySourceRequestTimedOut;
LABEL_74:
    McTemplateU0z((_MCGEN_TRACE_CONTEXT *)(unsigned int)(this->_dfFlags - 1), v15, this->_spszSourceAppID._psz);
  }
}
