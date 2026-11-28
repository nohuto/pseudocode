/*
 * XREFs of ?_SyncUIToState@DevicesUI@@AEAAXXZ @ 0x18045AF40
 * Callers:
 *     ?DeviceCountChanged@DevicesUI@@UEAAJKII@Z @ 0x180457590 (-DeviceCountChanged@DevicesUI@@UEAAJKII@Z.c)
 *     ?EnumerationComplete@DevicesUI@@UEAAJKII@Z @ 0x180457630 (-EnumerationComplete@DevicesUI@@UEAAJKII@Z.c)
 *     ?_HandleProjectAvailableDevicesUpdated@DevicesUI@@AEAAXXZ @ 0x180458F10 (-_HandleProjectAvailableDevicesUpdated@DevicesUI@@AEAAXXZ.c)
 *     ?_InitPlayToList@DevicesUI@@AEAAXXZ @ 0x1804593E8 (-_InitPlayToList@DevicesUI@@AEAAXXZ.c)
 *     ?_InitPrinterList@DevicesUI@@AEAAXXZ @ 0x180459528 (-_InitPrinterList@DevicesUI@@AEAAXXZ.c)
 *     ?_InitProjectList@DevicesUI@@AEAAXXZ @ 0x180459658 (-_InitProjectList@DevicesUI@@AEAAXXZ.c)
 *     ?s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18045B860 (-s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     McTemplateU0z @ 0x180009254 (McTemplateU0z.c)
 *     McTemplateU0q @ 0x180087064 (McTemplateU0q.c)
 *     WPP_SF_ @ 0x1801726E4 (WPP_SF_.c)
 *     WPP_SF_d @ 0x180172710 (WPP_SF_d.c)
 *     WPP_SF_dd @ 0x18020B1DC (WPP_SF_dd_ea_18020B1DC.c)
 *     ?_SetFocusOnFirstItem@FlowUIBase@@IEAA_NPEAVElement@DirectUI@@@Z @ 0x1803A7784 (-_SetFocusOnFirstItem@FlowUIBase@@IEAA_NPEAVElement@DirectUI@@@Z.c)
 *     ?Kill@TimerInfo@@QEAAXPEAUHWND__@@@Z @ 0x180457908 (-Kill@TimerInfo@@QEAAXPEAUHWND__@@@Z.c)
 *     ?SetDescendentLayoutPos@@YAXPEAVElement@DirectUI@@PEBGH_N@Z @ 0x180457FC8 (-SetDescendentLayoutPos@@YAXPEAVElement@DirectUI@@PEBGH_N@Z.c)
 *     ?_GetActionableStatus@DevicesUI@@AEAA?AW4ActionableStatus@@XZ @ 0x180458D70 (-_GetActionableStatus@DevicesUI@@AEAA-AW4ActionableStatus@@XZ.c)
 *     ?_PlayToSyncUIToState@DevicesUI@@AEAAX_N@Z @ 0x180459E5C (-_PlayToSyncUIToState@DevicesUI@@AEAAX_N@Z.c)
 *     ?_PrintSyncUIToState@DevicesUI@@AEAAX_N@Z @ 0x18045A448 (-_PrintSyncUIToState@DevicesUI@@AEAAX_N@Z.c)
 *     ?_ProjectSyncUIToState@DevicesUI@@AEAAX_N0@Z @ 0x18045AA28 (-_ProjectSyncUIToState@DevicesUI@@AEAAX_N0@Z.c)
 *     ?_UpdateErrorDisplay@DevicesUI@@AEAAX_N@Z @ 0x18045B330 (-_UpdateErrorDisplay@DevicesUI@@AEAAX_N@Z.c)
 *     WPP_SF_lllll @ 0x18045BC24 (WPP_SF_lllll.c)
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
  const _EVENT_DESCRIPTOR *v14; // rdx

  v2 = (PVOID *)WPP_GLOBAL_Control;
  v3 = 4;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0xFu, WPP_9b57d8bda34b3fdec7424e3c684ada8a_Traceguids);
    v2 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( !this->_pFlowContract->contractSupportInfo.fEvaluationComplete && !this->_timerShowInitialUI.fHandled )
    return;
  fHandled = this->_timerShowInitialUI.fHandled;
  if ( v2 != &WPP_GLOBAL_Control && (*((_BYTE *)v2 + 108) & 1) != 0 && *((_BYTE *)v2 + 105) >= 4u )
    WPP_SF_d((unsigned __int64)v2[12], 0x10u, WPP_9b57d8bda34b3fdec7424e3c684ada8a_Traceguids, fHandled);
  TimerInfo::Kill(&this->_timerShowInitialUI, this->_hwndMsgProxy);
  if ( this->_pFlowContract->contractSupportInfo.fEvaluationComplete )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x11u, WPP_9b57d8bda34b3fdec7424e3c684ada8a_Traceguids);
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
      WPP_SF_((unsigned __int64)v7[12], 0x13u, WPP_9b57d8bda34b3fdec7424e3c684ada8a_Traceguids);
    DevicesUI::_UpdateErrorDisplay(this, v6);
    v7 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v7 != &WPP_GLOBAL_Control && (*((_BYTE *)v7 + 108) & 1) != 0 && *((_BYTE *)v7 + 105) >= 4u )
    WPP_SF_dd(
      (TRACEHANDLE)v7[12],
      0x14u,
      WPP_9b57d8bda34b3fdec7424e3c684ada8a_Traceguids,
      this->_pFlowContract->contractSupportInfo.fAppSupportNow,
      fHandled);
  SetDescendentLayoutPos(
    this,
    L"eDeviceList",
    this->_pFlowContract->contractSupportInfo.fAppSupportNow ? 1 : -3,
    fHandled);
  if ( !this->_fShowFirstUIStopEventFired )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 4) != 0 )
      McTemplateU0q(
        &MICROSOFT_TWINUI_PUBLISHER_Context,
        &ConnectCharm_DisplayUI_Stop,
        (const _GUID *)this->_pFlowContract->contractSupportInfo.fAppSupport);
    this->_fShowFirstUIStopEventFired = 1;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x15u, WPP_9b57d8bda34b3fdec7424e3c684ada8a_Traceguids);
  }
  FlowUIBase::_SetFocusOnFirstItem(this, this);
  pFlowContract = this->_pFlowContract;
  if ( !pFlowContract->contractSupportInfo.fEvaluationComplete || this->_fShowAllUIStopEventFired )
    return;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 4) == 0 )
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
  McTemplateU0q(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectCharm_DisplayUI_EndToEnd_Stop, (const _GUID *)v3);
  pFlowContract = this->_pFlowContract;
LABEL_67:
  this->_fShowAllUIStopEventFired = 1;
  if ( !pFlowContract->contractSupportInfo.fAppTimedOut )
    return;
  if ( this->_dfFlags == DFF_PRINT )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x80000) == 0 )
      return;
    v14 = &DevicesCharm_PrintTaskRequestTimedOut;
    goto LABEL_74;
  }
  if ( this->_dfFlags == DFF_PLAYTO && (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x80000) != 0 )
  {
    v14 = &DevicesCharm_PlaySourceRequestTimedOut;
LABEL_74:
    McTemplateU0z(&MICROSOFT_TWINUI_PUBLISHER_Context, v14, (const _GUID *)this->_spszSourceAppID._psz);
  }
}
