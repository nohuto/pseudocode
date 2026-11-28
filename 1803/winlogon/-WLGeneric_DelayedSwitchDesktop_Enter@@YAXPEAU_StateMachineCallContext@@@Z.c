/*
 * XREFs of ?WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140024420
 * Callers:
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140028B80 (-WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     IsWinLogonExtPresent @ 0x140002EA0 (IsWinLogonExtPresent.c)
 *     IsLoadLocalFontsPresent @ 0x1400034C8 (IsLoadLocalFontsPresent.c)
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x14000F5DC (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     ?StopGlobalTraceLoggingActivity@CGlobalStore@@QEAAXKW4WinLogonActivityStopReason@@W4WinLogonActivityType@@HHHKH@Z @ 0x140013BFC (-StopGlobalTraceLoggingActivity@CGlobalStore@@QEAAXKW4WinLogonActivityStopReason@@W4WinLogonActi.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140017820 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     WPP_SF_lll @ 0x140029C28 (WPP_SF_lll.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x140031124 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     WluiFinishOperation @ 0x14006AE54 (WluiFinishOperation.c)
 *     WluiNotifyIsReadyForDesktopSwitch @ 0x14006B12C (WluiNotifyIsReadyForDesktopSwitch.c)
 *     WluiReleaseUI @ 0x14006B510 (WluiReleaseUI.c)
 */

void __fastcall WLGeneric_DelayedSwitchDesktop_Enter(struct _StateMachineCallContext *a1)
{
  __int64 v1; // rsi
  CMachine *v3; // rcx
  const EVENT_DESCRIPTOR *v4; // rcx
  int IsBoundToConsole; // eax
  void *IsReadyForDesktopSwitch; // rbp
  DWORD v7; // eax
  int v8; // r8d
  int v9; // r9d
  unsigned int v10; // r8d
  const EVENT_DESCRIPTOR *v11; // rcx
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx

  v1 = *((_QWORD *)a1 + 1);
  v3 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xEBu, (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids);
    v3 = WPP_GLOBAL_Control;
  }
  if ( *(_DWORD *)(*(_QWORD *)(v1 + 16) + 144LL) == 2 )
  {
    if ( v3 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v3 + 7) & 0x1000) != 0 && *((_BYTE *)v3 + 25) >= 4u )
      WPP_SF_(*((_QWORD *)v3 + 2), 0xECu, (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids);
    v4 = (const EVENT_DESCRIPTOR *)&WLDiagEvt_FirstLogonSuccessSwitchToUserDesktop_Stop;
    if ( !*(_DWORD *)(*(_QWORD *)(v1 + 24) + 480LL) )
      v4 = &WLDiagEvt_NthLogonSuccessSwitchToUserDesktop_Stop;
    WLEventWrite(v4);
    IsBoundToConsole = CSession::IsBoundToConsole(*(CSession **)(v1 + 16));
    CGlobalStore::StopGlobalTraceLoggingActivity(
      *(RTL_SRWLOCK **)v1,
      *(_DWORD *)(*(_QWORD *)(v1 + 16) + 88LL),
      0,
      *((_DWORD *)a1 + 16) == 30,
      IsBoundToConsole == 0,
      *(_DWORD *)(*(_QWORD *)(v1 + 24) + 480LL),
      1,
      0,
      1);
  }
  else
  {
    if ( IsWinLogonExtPresent() )
    {
      IsReadyForDesktopSwitch = (void *)WluiNotifyIsReadyForDesktopSwitch();
      if ( IsReadyForDesktopSwitch )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xEDu, (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids);
        }
        v7 = WaitForSingleObject(IsReadyForDesktopSwitch, 0x1388u);
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xEEu,
            (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids,
            v7);
        }
        CloseHandle(IsReadyForDesktopSwitch);
      }
    }
    if ( IsLoadLocalFontsPresent() )
    {
      if ( g_fLaunchedFirstLogonAnimation )
      {
        v8 = WluiFinishOperation(6LL, g_fShellStartupReached != 0 ? 120000 : 6000);
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_lll(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            239LL,
            &WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids,
            6LL,
            g_fShellStartupReached != 0 ? 120000 : 6000,
            v8);
        }
        v9 = 0;
        v10 = 0;
      }
      else
      {
        v9 = 55;
        v10 = 1000;
      }
      WlAccessibilitySwitchDesktop(v1, 2LL, v10, v9);
    }
    v11 = (const EVENT_DESCRIPTOR *)&WLDiagEvt_FirstLogonSuccessSwitchToUserDesktop_Stop;
    if ( !*(_DWORD *)(*(_QWORD *)(v1 + 24) + 480LL) )
      v11 = &WLDiagEvt_NthLogonSuccessSwitchToUserDesktop_Stop;
    WLEventWrite(v11);
    v12 = CSession::IsBoundToConsole(*(CSession **)(v1 + 16));
    CGlobalStore::StopGlobalTraceLoggingActivity(
      *(RTL_SRWLOCK **)v1,
      *(_DWORD *)(*(_QWORD *)(v1 + 16) + 88LL),
      0,
      0,
      v12 == 0,
      *(_DWORD *)(*(_QWORD *)(v1 + 24) + 480LL),
      0,
      0,
      1);
    if ( g_fLaunchedFirstLogonAnimation )
    {
      g_fLaunchedFirstLogonAnimation = 0;
    }
    else if ( IsWinLogonExtPresent() )
    {
      WluiFinishOperation(3LL, 1000LL);
    }
    if ( IsWinLogonExtPresent() )
      WluiReleaseUI(v14, v13);
  }
}
