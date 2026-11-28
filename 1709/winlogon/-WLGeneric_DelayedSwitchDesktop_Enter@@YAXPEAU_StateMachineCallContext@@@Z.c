/*
 * XREFs of ?WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14002B980
 * Callers:
 *     StateMachineRun @ 0x14000E9E0 (StateMachineRun.c)
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140022AD0 (-WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x14000D6B4 (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x140010300 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     ?StopGlobalTraceLoggingActivity@CGlobalStore@@QEAAXKW4WinLogonActivityStopReason@@W4WinLogonActivityType@@HHHKH@Z @ 0x140012310 (-StopGlobalTraceLoggingActivity@CGlobalStore@@QEAAXKW4WinLogonActivityStopReason@@W4WinLogonActi.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140022280 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     WluiReleaseUI @ 0x14002BAE4 (WluiReleaseUI.c)
 *     WluiFinishOperation @ 0x14002BC78 (WluiFinishOperation.c)
 *     WluiNotifyIsReadyForDesktopSwitch @ 0x14002BD18 (WluiNotifyIsReadyForDesktopSwitch.c)
 *     IsWinLogonExtPresent @ 0x140033094 (IsWinLogonExtPresent.c)
 *     IsLoadLocalFontsPresent @ 0x1400336BC (IsLoadLocalFontsPresent.c)
 *     WPP_SF_ @ 0x14004FC60 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14004FCD8 (WPP_SF_D.c)
 *     WPP_SF_lll @ 0x14005BD84 (WPP_SF_lll.c)
 */

void __fastcall WLGeneric_DelayedSwitchDesktop_Enter(struct _StateMachineCallContext *a1)
{
  __int64 v1; // rsi
  CSession *v3; // rcx
  void *IsReadyForDesktopSwitch; // rbp
  int v5; // r9d
  unsigned int v6; // r8d
  const EVENT_DESCRIPTOR *v7; // rcx
  __int64 v8; // rbx
  ULONG ActiveConsoleId; // eax
  __int64 v10; // rcx
  const EVENT_DESCRIPTOR *v11; // rcx
  BOOL IsBoundToConsole; // eax
  DWORD v13; // eax
  int v14; // r8d

  v1 = *((_QWORD *)a1 + 1);
  v3 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 230LL, &WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids);
    v3 = WPP_GLOBAL_Control;
  }
  if ( *(_DWORD *)(*(_QWORD *)(v1 + 16) + 144LL) == 2 )
  {
    if ( v3 != (CSession *)&WPP_GLOBAL_Control && (*((_DWORD *)v3 + 7) & 0x1000) != 0 && *((_BYTE *)v3 + 25) >= 4u )
      WPP_SF_(*((_QWORD *)v3 + 2), 231LL, &WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids);
    v11 = (const EVENT_DESCRIPTOR *)&WLDiagEvt_FirstLogonSuccessSwitchToUserDesktop_Stop;
    if ( !*(_DWORD *)(*(_QWORD *)(v1 + 24) + 448LL) )
      v11 = &WLDiagEvt_NthLogonSuccessSwitchToUserDesktop_Stop;
    WLEventWrite(v11);
    IsBoundToConsole = CSession::IsBoundToConsole(*(CSession **)(v1 + 16));
    CGlobalStore::StopGlobalTraceLoggingActivity(
      *(RTL_SRWLOCK **)v1,
      *(_DWORD *)(*(_QWORD *)(v1 + 16) + 88LL),
      0,
      *((_DWORD *)a1 + 16) == 29,
      !IsBoundToConsole,
      *(_DWORD *)(*(_QWORD *)(v1 + 24) + 448LL),
      1,
      0,
      1);
  }
  else
  {
    if ( (unsigned __int8)IsWinLogonExtPresent() )
    {
      IsReadyForDesktopSwitch = (void *)WluiNotifyIsReadyForDesktopSwitch();
      if ( IsReadyForDesktopSwitch )
      {
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 232LL, &WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids);
        }
        v13 = WaitForSingleObject(IsReadyForDesktopSwitch, 0x1388u);
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 233LL, &WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids, v13);
        }
        CloseHandle(IsReadyForDesktopSwitch);
      }
    }
    if ( (unsigned __int8)IsLoadLocalFontsPresent() )
    {
      if ( g_fLaunchedFirstLogonAnimation )
      {
        v14 = WluiFinishOperation(6LL, g_fShellStartupReached != 0 ? 120000 : 6000);
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_lll(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            234LL,
            &WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids,
            6LL,
            g_fShellStartupReached != 0 ? 120000 : 6000,
            v14);
        }
        v5 = 0;
        v6 = 0;
      }
      else
      {
        v5 = 55;
        v6 = 1000;
      }
      WlAccessibilitySwitchDesktop(v1, 2LL, v6, v5);
    }
    v7 = (const EVENT_DESCRIPTOR *)&WLDiagEvt_FirstLogonSuccessSwitchToUserDesktop_Stop;
    if ( !*(_DWORD *)(*(_QWORD *)(v1 + 24) + 448LL) )
      v7 = &WLDiagEvt_NthLogonSuccessSwitchToUserDesktop_Stop;
    WLEventWrite(v7);
    v8 = *(_QWORD *)(v1 + 16);
    ActiveConsoleId = RtlGetActiveConsoleId();
    CGlobalStore::StopGlobalTraceLoggingActivity(
      *(RTL_SRWLOCK **)v1,
      *(_DWORD *)(*(_QWORD *)(v1 + 16) + 88LL),
      0,
      0,
      ActiveConsoleId != *(_DWORD *)(v8 + 88),
      *(_DWORD *)(*(_QWORD *)(v1 + 24) + 448LL),
      0,
      0,
      1);
    if ( g_fLaunchedFirstLogonAnimation )
    {
      g_fLaunchedFirstLogonAnimation = 0;
    }
    else if ( (unsigned __int8)IsWinLogonExtPresent() )
    {
      WluiFinishOperation(3LL, 1000LL);
    }
    if ( (unsigned __int8)IsWinLogonExtPresent() )
      WluiReleaseUI(v10);
  }
}
