/*
 * XREFs of ?WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x1400262D0
 * Callers:
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14002BD00 (-WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x1400076C4 (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     ?StopGlobalTraceLoggingActivity@CGlobalStore@@QEAAXKW4WinLogonActivityStopReason@@W4WinLogonActivityType@@HHHKH@Z @ 0x14000FE7C (-StopGlobalTraceLoggingActivity@CGlobalStore@@QEAAXKW4WinLogonActivityStopReason@@W4WinLogonActi.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x1400239F0 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140024BF0 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WluiReleaseUI @ 0x140026478 (WluiReleaseUI.c)
 *     WluiFinishOperation @ 0x140026704 (WluiFinishOperation.c)
 *     WluiNotifyIsReadyForDesktopSwitch @ 0x1400267A8 (WluiNotifyIsReadyForDesktopSwitch.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x140028798 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     IsWinLogonExtPresent @ 0x140036D10 (IsWinLogonExtPresent.c)
 *     IsLoadLocalFontsPresent @ 0x140037574 (IsLoadLocalFontsPresent.c)
 *     WPP_SF_ @ 0x14005BB1C (WPP_SF_.c)
 *     WPP_SF_d @ 0x14005BB40 (WPP_SF_d.c)
 *     WPP_SF_lll @ 0x14006683C (WPP_SF_lll.c)
 */

void __fastcall WLGeneric_DelayedSwitchDesktop_Enter(struct _StateMachineCallContext *a1, __int64 a2)
{
  __int64 v2; // rsi
  CMachine *v4; // rcx
  void *IsReadyForDesktopSwitch; // rbp
  int v6; // r9d
  unsigned int v7; // r8d
  const EVENT_DESCRIPTOR *v8; // rcx
  __int64 v9; // rbx
  ULONG ActiveConsoleId; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  const EVENT_DESCRIPTOR *v13; // rcx
  int IsBoundToConsole; // eax
  DWORD v15; // r14d
  int v16; // r8d

  v2 = *((_QWORD *)a1 + 1);
  v4 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 251LL, &WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids);
    v4 = WPP_GLOBAL_Control;
  }
  if ( *(_DWORD *)(*(_QWORD *)(v2 + 16) + 144LL) == 2 )
  {
    if ( v4 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v4 + 7) & 0x1000) != 0 && *((_BYTE *)v4 + 25) >= 4u )
      WPP_SF_(*((_QWORD *)v4 + 2), 252LL, &WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids);
    v13 = (const EVENT_DESCRIPTOR *)&WLDiagEvt_FirstLogonSuccessSwitchToUserDesktop_Stop;
    if ( !*(_DWORD *)(*(_QWORD *)(v2 + 32) + 512LL) )
      v13 = &WLDiagEvt_NthLogonSuccessSwitchToUserDesktop_Stop;
    WLEventWrite(v13);
    IsBoundToConsole = CSession::IsBoundToConsole(*(CSession **)(v2 + 16));
    CGlobalStore::StopGlobalTraceLoggingActivity(
      *(RTL_SRWLOCK **)v2,
      *(_DWORD *)(*(_QWORD *)(v2 + 16) + 88LL),
      0,
      *((_DWORD *)a1 + 16) == 31,
      IsBoundToConsole == 0,
      *(_DWORD *)(*(_QWORD *)(v2 + 32) + 512LL),
      1,
      0,
      1);
  }
  else
  {
    if ( (unsigned __int8)IsWinLogonExtPresent(v4, a2) )
    {
      IsReadyForDesktopSwitch = (void *)WluiNotifyIsReadyForDesktopSwitch();
      if ( IsReadyForDesktopSwitch )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 253LL, &WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids);
        }
        RecordBlackboxInfo(L"ReadyForDesktopSwitchEvent", 1, (struct _WLSM_GLOBAL_CONTEXT *)v2);
        v15 = WaitForSingleObject(IsReadyForDesktopSwitch, 0x1388u);
        RecordBlackboxInfo(L"ReadyForDesktopSwitchEvent", 0, (struct _WLSM_GLOBAL_CONTEXT *)v2);
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 254LL, &WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids, v15);
        }
        CloseHandle(IsReadyForDesktopSwitch);
      }
    }
    if ( (unsigned __int8)IsLoadLocalFontsPresent() )
    {
      if ( g_fLaunchedFirstLogonAnimation )
      {
        v16 = WluiFinishOperation(6LL, g_fShellStartupReached != 0 ? 120000 : 6000);
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_lll(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            255LL,
            &WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids,
            6LL,
            g_fShellStartupReached != 0 ? 120000 : 6000,
            v16);
        }
        v6 = 0;
        v7 = 0;
      }
      else
      {
        v6 = 55;
        v7 = 1000;
      }
      WlAccessibilitySwitchDesktop(v2, 2LL, v7, v6);
    }
    v8 = (const EVENT_DESCRIPTOR *)&WLDiagEvt_FirstLogonSuccessSwitchToUserDesktop_Stop;
    if ( !*(_DWORD *)(*(_QWORD *)(v2 + 32) + 512LL) )
      v8 = &WLDiagEvt_NthLogonSuccessSwitchToUserDesktop_Stop;
    WLEventWrite(v8);
    v9 = *(_QWORD *)(v2 + 16);
    ActiveConsoleId = RtlGetActiveConsoleId();
    CGlobalStore::StopGlobalTraceLoggingActivity(
      *(RTL_SRWLOCK **)v2,
      *(_DWORD *)(*(_QWORD *)(v2 + 16) + 88LL),
      0,
      0,
      ActiveConsoleId != *(_DWORD *)(v9 + 88),
      *(_DWORD *)(*(_QWORD *)(v2 + 32) + 512LL),
      0,
      0,
      1);
    if ( g_fLaunchedFirstLogonAnimation )
    {
      g_fLaunchedFirstLogonAnimation = 0;
    }
    else if ( (unsigned __int8)IsWinLogonExtPresent(v12, v11) )
    {
      WluiFinishOperation(3LL, 1000LL);
    }
    if ( (unsigned __int8)IsWinLogonExtPresent(v12, v11) )
      WluiReleaseUI();
  }
}
