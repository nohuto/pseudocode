/*
 * XREFs of ?WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140032220
 * Callers:
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140005600 (-WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14000DD30 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140011880 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     WluiReleaseUI @ 0x1400146E4 (WluiReleaseUI.c)
 *     WluiFinishOperation @ 0x140015148 (WluiFinishOperation.c)
 *     WluiNotifyIsReadyForDesktopSwitch @ 0x140015200 (WluiNotifyIsReadyForDesktopSwitch.c)
 *     ?StopGlobalTraceLoggingActivity@CGlobalStore@@QEAAXKW4WinLogonActivityStopReason@@W4WinLogonActivityType@@HHHKH@Z @ 0x140016E34 (-StopGlobalTraceLoggingActivity@CGlobalStore@@QEAAXKW4WinLogonActivityStopReason@@W4WinLogonActi.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x14002ABF0 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x140033B64 (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     IsWinLogonExtPresent @ 0x140039F1C (IsWinLogonExtPresent.c)
 *     IsLoadLocalFontsPresent @ 0x14003A7FC (IsLoadLocalFontsPresent.c)
 *     WPP_SF_ @ 0x1400619B8 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1400619E4 (WPP_SF_d.c)
 *     WPP_SF_lll @ 0x14006D018 (WPP_SF_lll.c)
 */

void __fastcall WLGeneric_DelayedSwitchDesktop_Enter(struct _StateMachineCallContext *a1, __int64 a2)
{
  __int64 v2; // rsi
  CMachine *v4; // rcx
  HANDLE v5; // rbp
  __int64 v6; // r9
  __int64 v7; // r8
  const EVENT_DESCRIPTOR *v8; // rcx
  __int64 v9; // rbx
  ULONG ActiveConsoleId; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  const EVENT_DESCRIPTOR *v13; // rcx
  BOOL IsBoundToConsole; // eax
  DWORD v15; // r14d

  v2 = *((_QWORD *)a1 + 1);
  v4 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 258LL, &WPP_7fab18723f8c35dd34a14973f32a18df_Traceguids);
    v4 = WPP_GLOBAL_Control;
  }
  if ( *(_DWORD *)(*(_QWORD *)(v2 + 16) + 144LL) == 2 )
  {
    if ( v4 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v4 + 7) & 0x1000) != 0 && *((_BYTE *)v4 + 25) >= 4u )
      WPP_SF_(*((_QWORD *)v4 + 2), 259LL, &WPP_7fab18723f8c35dd34a14973f32a18df_Traceguids);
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
      !IsBoundToConsole,
      *(_DWORD *)(*(_QWORD *)(v2 + 32) + 512LL),
      1,
      0,
      1);
  }
  else
  {
    if ( (unsigned __int8)IsWinLogonExtPresent(v4, a2) )
    {
      v5 = WluiNotifyIsReadyForDesktopSwitch();
      if ( v5 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 260LL, &WPP_7fab18723f8c35dd34a14973f32a18df_Traceguids);
        }
        RecordBlackboxInfo(L"ReadyForDesktopSwitchEvent", 1, (struct _WLSM_GLOBAL_CONTEXT *)v2);
        v15 = WaitForSingleObject(v5, 0x1388u);
        RecordBlackboxInfo(L"ReadyForDesktopSwitchEvent", 0, (struct _WLSM_GLOBAL_CONTEXT *)v2);
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 261LL, &WPP_7fab18723f8c35dd34a14973f32a18df_Traceguids, v15);
        }
        CloseHandle(v5);
      }
    }
    if ( (unsigned __int8)IsLoadLocalFontsPresent() )
    {
      if ( g_fLaunchedFirstLogonAnimation )
      {
        WluiFinishOperation(6, g_fShellStartupReached != 0 ? 120000 : 6000);
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_lll(*((_QWORD *)WPP_GLOBAL_Control + 2), 262LL, &WPP_7fab18723f8c35dd34a14973f32a18df_Traceguids);
        }
        v6 = 0LL;
        v7 = 0LL;
      }
      else
      {
        v6 = 55LL;
        v7 = 1000LL;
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
      WluiFinishOperation(3, 1000);
    }
    if ( (unsigned __int8)IsWinLogonExtPresent(v12, v11) )
      WluiReleaseUI();
  }
}
