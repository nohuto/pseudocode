/*
 * XREFs of ?WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140006980
 * Callers:
 *     <none>
 * Callees:
 *     ?NotifyPowerMgmt@@YAXE@Z @ 0x140006B80 (-NotifyPowerMgmt@@YAXE@Z.c)
 *     ?AsyncLogoffSupportSessionLocked@@YAXH@Z @ 0x140006BD8 (-AsyncLogoffSupportSessionLocked@@YAXH@Z.c)
 *     ?ImpersonateUser@CUser@@QEAAKH@Z @ 0x140006C08 (-ImpersonateUser@CUser@@QEAAKH@Z.c)
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x14000D6B4 (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x140010300 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     ?StopGlobalTraceLoggingActivity@CGlobalStore@@QEAAXKW4WinLogonActivityStopReason@@W4WinLogonActivityType@@HHHKH@Z @ 0x140012310 (-StopGlobalTraceLoggingActivity@CGlobalStore@@QEAAXKW4WinLogonActivityStopReason@@W4WinLogonActi.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x1400155C0 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140019A20 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?StartWinlogonRegistryKeyListener@CUser@@QEAAKXZ @ 0x14001A0AC (-StartWinlogonRegistryKeyListener@CUser@@QEAAKXZ.c)
 *     ?StartUserPresencePollingUnderLock@CUser@@AEAAXXZ @ 0x14001A510 (-StartUserPresencePollingUnderLock@CUser@@AEAAXXZ.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140022280 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140029B34 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     WluiReleaseUI @ 0x14002BAE4 (WluiReleaseUI.c)
 *     WPP_SF_ @ 0x14004FC60 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14004FCD8 (WPP_SF_D.c)
 */

unsigned int __fastcall WLGeneric_PostUnlockActions_Execute(struct _StateMachineCallContext *a1)
{
  CSession **v1; // rsi
  unsigned int v2; // ebp
  char v3; // r14
  unsigned int v4; // eax
  CSession *v5; // rdi
  unsigned int v6; // eax
  CUser *v7; // rcx
  CSession *v8; // rax
  __int64 v9; // rcx
  CSession *v10; // rbx
  __int64 v12; // [rsp+50h] [rbp-38h] BYREF
  __int64 v13; // [rsp+58h] [rbp-30h]
  __int64 v14; // [rsp+60h] [rbp-28h]

  v1 = (CSession **)*((_QWORD *)a1 + 1);
  v2 = 0;
  v12 = 0LL;
  v13 = 0LL;
  v3 = 0;
  v14 = 0LL;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 88LL, &WPP_460401b952113db4ede0dd9c5400bdaf_Traceguids);
  }
  v4 = CUser::ImpersonateUser(v1[3], 0);
  if ( v4 )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 91LL, &WPP_460401b952113db4ede0dd9c5400bdaf_Traceguids, v4);
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 89LL, &WPP_460401b952113db4ede0dd9c5400bdaf_Traceguids);
    }
    v5 = *v1;
    RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)((char *)*v1 + 16));
    RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)((char *)v5 + 16));
    if ( !*((_QWORD *)v5 + 16) )
      SetLastError(0);
    v6 = InternalNotifyExecute(*((_QWORD *)v5 + 16), 5LL, 0LL);
    if ( v6 )
    {
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 90LL, &WPP_460401b952113db4ede0dd9c5400bdaf_Traceguids, v6);
      }
    }
    CUser::StopImpersonating(v7);
  }
  AsyncLogoffSupportSessionLocked(0);
  v8 = v1[2];
  if ( *((_DWORD *)v8 + 80) )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 93LL, &WPP_460401b952113db4ede0dd9c5400bdaf_Traceguids);
    }
    LODWORD(v13) = 8;
    v2 = 1;
  }
  else if ( *((_DWORD *)v8 + 48) )
  {
    WlAccessibilitySwitchDesktop(v1, 2LL, 1000LL, 65LL);
    v3 = 1;
    CSession::IsBoundToConsole(v1[2]);
    CGlobalStore::StopGlobalTraceLoggingActivity(*v1, *((unsigned int *)v1[2] + 22), 0LL);
  }
  else if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
         && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 92LL, &WPP_460401b952113db4ede0dd9c5400bdaf_Traceguids);
  }
  WLEventWrite(&WLDiagEvt_UnlockSuccess_Stop);
  if ( v3 )
    WluiReleaseUI(v9);
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 94LL, &WPP_460401b952113db4ede0dd9c5400bdaf_Traceguids);
  }
  v10 = v1[3];
  AcquireSRWLockExclusive((PSRWLOCK)v10 + 57);
  CUser::StartUserPresencePollingUnderLock(v10);
  if ( *((_DWORD *)v10 + 139) == 1 )
    CUser::StartWinlogonRegistryKeyListener(v10);
  if ( v10 != (CSession *)-456LL )
    ReleaseSRWLockExclusive((PSRWLOCK)v10 + 57);
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 95LL, &WPP_460401b952113db4ede0dd9c5400bdaf_Traceguids);
  }
  NotifyPowerMgmt(0);
  return WlStateMachineSetSignal(v2, (struct _StateMachineSignalData *)&v12);
}
