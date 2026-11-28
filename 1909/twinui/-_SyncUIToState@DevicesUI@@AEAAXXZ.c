/*
 * XREFs of ?_SyncUIToState@DevicesUI@@AEAAXXZ @ 0x18045A600
 * Callers:
 *     ?DeviceCountChanged@DevicesUI@@UEAAJKII@Z @ 0x180456C50 (-DeviceCountChanged@DevicesUI@@UEAAJKII@Z.c)
 *     ?EnumerationComplete@DevicesUI@@UEAAJKII@Z @ 0x180456CF0 (-EnumerationComplete@DevicesUI@@UEAAJKII@Z.c)
 *     ?_HandleProjectAvailableDevicesUpdated@DevicesUI@@AEAAXXZ @ 0x1804585D0 (-_HandleProjectAvailableDevicesUpdated@DevicesUI@@AEAAXXZ.c)
 *     ?_InitPlayToList@DevicesUI@@AEAAXXZ @ 0x180458AA8 (-_InitPlayToList@DevicesUI@@AEAAXXZ.c)
 *     ?_InitPrinterList@DevicesUI@@AEAAXXZ @ 0x180458BE8 (-_InitPrinterList@DevicesUI@@AEAAXXZ.c)
 *     ?_InitProjectList@DevicesUI@@AEAAXXZ @ 0x180458D18 (-_InitProjectList@DevicesUI@@AEAAXXZ.c)
 *     ?s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18045AF20 (-s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     McTemplateU0z @ 0x180008AC4 (McTemplateU0z.c)
 *     McTemplateU0q @ 0x180022E40 (McTemplateU0q.c)
 *     WPP_SF_ @ 0x1801713E4 (WPP_SF_.c)
 *     WPP_SF_d @ 0x180171410 (WPP_SF_d.c)
 *     WPP_SF_dd @ 0x180207470 (WPP_SF_dd_ea_180207470.c)
 *     ?_SetFocusOnFirstItem@FlowUIBase@@IEAA_NPEAVElement@DirectUI@@@Z @ 0x1803A6764 (-_SetFocusOnFirstItem@FlowUIBase@@IEAA_NPEAVElement@DirectUI@@@Z.c)
 *     ?Kill@TimerInfo@@QEAAXPEAUHWND__@@@Z @ 0x180456FC8 (-Kill@TimerInfo@@QEAAXPEAUHWND__@@@Z.c)
 *     ?SetDescendentLayoutPos@@YAXPEAVElement@DirectUI@@PEBGH_N@Z @ 0x180457688 (-SetDescendentLayoutPos@@YAXPEAVElement@DirectUI@@PEBGH_N@Z.c)
 *     ?_GetActionableStatus@DevicesUI@@AEAA?AW4ActionableStatus@@XZ @ 0x180458430 (-_GetActionableStatus@DevicesUI@@AEAA-AW4ActionableStatus@@XZ.c)
 *     ?_PlayToSyncUIToState@DevicesUI@@AEAAX_N@Z @ 0x18045951C (-_PlayToSyncUIToState@DevicesUI@@AEAAX_N@Z.c)
 *     ?_PrintSyncUIToState@DevicesUI@@AEAAX_N@Z @ 0x180459B08 (-_PrintSyncUIToState@DevicesUI@@AEAAX_N@Z.c)
 *     ?_ProjectSyncUIToState@DevicesUI@@AEAAX_N0@Z @ 0x18045A0E8 (-_ProjectSyncUIToState@DevicesUI@@AEAAX_N0@Z.c)
 *     ?_UpdateErrorDisplay@DevicesUI@@AEAAX_N@Z @ 0x18045A9F0 (-_UpdateErrorDisplay@DevicesUI@@AEAAX_N@Z.c)
 *     WPP_SF_lllll @ 0x18045B2E4 (WPP_SF_lllll.c)
 */

void __fastcall DevicesUI::_SyncUIToState(DevicesUI *this)
{
  PVOID *v2; // rcx
  unsigned int v3; // edi
  unsigned __int8 v4; // si
  __int64 v5; // r8
  bool v6; // bp
  PVOID *v7; // r11
  int ActionableStatus; // eax
  __int64 v9; // r11
  unsigned __int8 v10; // r9
  __int64 v11; // r8
  int v12; // r10d
  __int64 v13; // rax
  void *v14; // rdx
  __int64 v15; // [rsp+20h] [rbp-38h]

  v2 = (PVOID *)WPP_GLOBAL_Control;
  v3 = 4;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0xFu, (__int64)&WPP_9b57d8bda34b3fdec7424e3c684ada8a_Traceguids);
    v2 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( !*(_BYTE *)(*((_QWORD *)this + 86) + 12LL) && !*((_BYTE *)this + 552) )
    return;
  v4 = *((_BYTE *)this + 552);
  if ( v2 != &WPP_GLOBAL_Control && (*((_BYTE *)v2 + 108) & 1) != 0 && *((_BYTE *)v2 + 105) >= 4u )
    WPP_SF_d((__int64)v2[12], 0x10u, (__int64)&WPP_9b57d8bda34b3fdec7424e3c684ada8a_Traceguids, v4);
  TimerInfo::Kill((UINT_PTR *)this + 68, *((HWND *)this + 67));
  if ( *(_BYTE *)(*((_QWORD *)this + 86) + 12LL) )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x11u, (__int64)&WPP_9b57d8bda34b3fdec7424e3c684ada8a_Traceguids);
    }
    TimerInfo::Kill((UINT_PTR *)this + 74, *((HWND *)this + 67));
  }
  v6 = *(_BYTE *)(*((_QWORD *)this + 86) + 12LL)
    && (unsigned int)DevicesUI::_GetActionableStatus((__int64)this) == 1
    && (!*(_BYTE *)(v5 + 1) || !*(_DWORD *)(v5 + 8));
  v7 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    ActionableStatus = DevicesUI::_GetActionableStatus((__int64)this);
    WPP_SF_lllll(*(_QWORD *)(v9 + 96), ActionableStatus == 1, v11, v6, v10, ActionableStatus == 1, v11, v12);
    v7 = (PVOID *)WPP_GLOBAL_Control;
  }
  switch ( *((_DWORD *)this + 114) )
  {
    case 1:
      DevicesUI::_PrintSyncUIToState(this, v4);
      goto LABEL_33;
    case 2:
      DevicesUI::_PlayToSyncUIToState(this, v4);
      goto LABEL_33;
    case 8:
      DevicesUI::_ProjectSyncUIToState(this, v4, v6);
LABEL_33:
      v7 = (PVOID *)WPP_GLOBAL_Control;
      break;
  }
  if ( *(_BYTE *)(*((_QWORD *)this + 86) + 12LL) && !*((_BYTE *)this + 465) )
  {
    if ( v7 != &WPP_GLOBAL_Control && (*((_BYTE *)v7 + 108) & 1) != 0 && *((_BYTE *)v7 + 105) >= 4u )
      WPP_SF_((__int64)v7[12], 0x13u, (__int64)&WPP_9b57d8bda34b3fdec7424e3c684ada8a_Traceguids);
    DevicesUI::_UpdateErrorDisplay(this, v6);
    v7 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v7 != &WPP_GLOBAL_Control && (*((_BYTE *)v7 + 108) & 1) != 0 && *((_BYTE *)v7 + 105) >= 4u )
  {
    LODWORD(v15) = v4;
    WPP_SF_dd(
      (TRACEHANDLE)v7[12],
      0x14u,
      &WPP_9b57d8bda34b3fdec7424e3c684ada8a_Traceguids,
      *(unsigned __int8 *)(*((_QWORD *)this + 86) + 1LL),
      v15);
  }
  SetDescendentLayoutPos(this, L"eDeviceList", *(_BYTE *)(*((_QWORD *)this + 86) + 1LL) != 0 ? 1 : -3, v4);
  if ( !*((_BYTE *)this + 462) )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
      McTemplateU0q(
        (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
        (__int64)&ConnectCharm_DisplayUI_Stop,
        **((_BYTE **)this + 86) != 0);
    *((_BYTE *)this + 462) = 1;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x15u, (__int64)&WPP_9b57d8bda34b3fdec7424e3c684ada8a_Traceguids);
  }
  FlowUIBase::_SetFocusOnFirstItem(this, this);
  v13 = *((_QWORD *)this + 86);
  if ( !*(_BYTE *)(v13 + 12) || *((_BYTE *)this + 463) )
    return;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) == 0 )
    goto LABEL_67;
  if ( !*(_BYTE *)(v13 + 1) || !*(_DWORD *)(v13 + 4) )
    goto LABEL_65;
  if ( *((_DWORD *)this + 114) == 1 )
  {
    v3 = 1;
    goto LABEL_66;
  }
  if ( *((_DWORD *)this + 114) == 2 )
  {
    v3 = 2;
    goto LABEL_66;
  }
  if ( *((_DWORD *)this + 114) != 4 )
  {
    if ( *((_DWORD *)this + 114) == 8 )
    {
      v3 = 8;
      goto LABEL_66;
    }
LABEL_65:
    v3 = 0;
  }
LABEL_66:
  McTemplateU0q((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ConnectCharm_DisplayUI_EndToEnd_Stop, v3);
  v13 = *((_QWORD *)this + 86);
LABEL_67:
  *((_BYTE *)this + 463) = 1;
  if ( !*(_BYTE *)(v13 + 2) )
    return;
  if ( *((_DWORD *)this + 114) == 1 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x80000) == 0 )
      return;
    v14 = &DevicesCharm_PrintTaskRequestTimedOut;
    goto LABEL_74;
  }
  if ( *((_DWORD *)this + 114) == 2 && (Microsoft_Windows_Immersive_ShellEnableBits & 0x80000) != 0 )
  {
    v14 = &DevicesCharm_PlaySourceRequestTimedOut;
LABEL_74:
    McTemplateU0z((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)v14, *((const wchar_t **)this + 33));
  }
}
