/*
 * XREFs of ?WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140025580
 * Callers:
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14002B1F0 (-WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x140007504 (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     ?StopGlobalTraceLoggingActivity@CGlobalStore@@QEAAXKW4WinLogonActivityStopReason@@W4WinLogonActivityType@@HHHKH@Z @ 0x14000F08C (-StopGlobalTraceLoggingActivity@CGlobalStore@@QEAAXKW4WinLogonActivityStopReason@@W4WinLogonActi.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140022C00 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140023EA0 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WluiReleaseUI @ 0x140025728 (WluiReleaseUI.c)
 *     WluiFinishOperation @ 0x1400259B4 (WluiFinishOperation.c)
 *     WluiNotifyIsReadyForDesktopSwitch @ 0x140025A58 (WluiNotifyIsReadyForDesktopSwitch.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x140027A48 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     IsWinLogonExtPresent @ 0x14004B390 (IsWinLogonExtPresent.c)
 *     IsLoadLocalFontsPresent @ 0x14004BBF4 (IsLoadLocalFontsPresent.c)
 *     WPP_SF_ @ 0x14006426C (WPP_SF_.c)
 *     WPP_SF_d @ 0x140064290 (WPP_SF_d.c)
 *     WPP_SF_lll @ 0x14006F01C (WPP_SF_lll.c)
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
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  const EVENT_DESCRIPTOR *v17; // rcx
  int IsBoundToConsole; // eax
  DWORD v19; // r14d
  int v20; // r8d
  int v21; // [rsp+20h] [rbp-38h]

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
    v17 = (const EVENT_DESCRIPTOR *)&WLDiagEvt_FirstLogonSuccessSwitchToUserDesktop_Stop;
    if ( !*(_DWORD *)(*(_QWORD *)(v2 + 32) + 512LL) )
      v17 = &WLDiagEvt_NthLogonSuccessSwitchToUserDesktop_Stop;
    WLEventWrite(v17);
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
        v19 = WaitForSingleObject(IsReadyForDesktopSwitch, 0x1388u);
        RecordBlackboxInfo(L"ReadyForDesktopSwitchEvent", 0, (struct _WLSM_GLOBAL_CONTEXT *)v2);
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 254LL, &WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids, v19);
        }
        CloseHandle(IsReadyForDesktopSwitch);
      }
    }
    if ( (unsigned __int8)IsLoadLocalFontsPresent() )
    {
      if ( g_fLaunchedFirstLogonAnimation )
      {
        v20 = WluiFinishOperation(6LL, g_fShellStartupReached != 0 ? 120000 : 6000);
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
            v20);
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
      WluiReleaseUI(v14, v13, v15, v16, v21);
  }
}
