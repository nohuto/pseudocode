/*
 * XREFs of ?WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400038D0
 * Callers:
 *     <none>
 * Callees:
 *     ?NotifyPowerMgmt@@YAXE@Z @ 0x140003D70 (-NotifyPowerMgmt@@YAXE@Z.c)
 *     ?AsyncLogoffSupportSessionLocked@@YAXH@Z @ 0x140003DCC (-AsyncLogoffSupportSessionLocked@@YAXH@Z.c)
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x140007504 (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     ?StartUserPresencePollingUnderLock@CUser@@AEAAXXZ @ 0x14000D3B8 (-StartUserPresencePollingUnderLock@CUser@@AEAAXXZ.c)
 *     ?StartWinlogonRegistryKeyListener@CUser@@QEAAKXZ @ 0x14000D7C8 (-StartWinlogonRegistryKeyListener@CUser@@QEAAKXZ.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000E618 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?StopGlobalTraceLoggingActivity@CGlobalStore@@QEAAXKW4WinLogonActivityStopReason@@W4WinLogonActivityType@@HHHKH@Z @ 0x14000F08C (-StopGlobalTraceLoggingActivity@CGlobalStore@@QEAAXKW4WinLogonActivityStopReason@@W4WinLogonActi.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140018380 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140022C00 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140022C4C (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     WluiReleaseUI @ 0x140025728 (WluiReleaseUI.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x140027A48 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     ?NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14004DDD8 (-NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WPP_SF_ @ 0x14006426C (WPP_SF_.c)
 *     WPP_SF_d @ 0x140064290 (WPP_SF_d.c)
 *     WPP_SF_dd @ 0x14006432C (WPP_SF_dd.c)
 */

unsigned int __fastcall WLGeneric_PostUnlockActions_Execute(struct _StateMachineCallContext *a1)
{
  struct _WLSM_GLOBAL_CONTEXT *v1; // rsi
  unsigned int v2; // r15d
  char v3; // r12
  __int64 v4; // rax
  unsigned int v5; // r14d
  int v6; // ebp
  DWORD LastError; // eax
  DWORD v8; // ebx
  CMachine *v9; // rcx
  __int64 v10; // rdi
  __int64 v11; // rcx
  unsigned int v12; // eax
  CUser *v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  CMachine *v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rbx
  BOOL v21; // [rsp+20h] [rbp-68h]
  __int64 v22; // [rsp+50h] [rbp-38h] BYREF
  __int64 v23; // [rsp+58h] [rbp-30h]
  __int64 v24; // [rsp+60h] [rbp-28h]

  v1 = (struct _WLSM_GLOBAL_CONTEXT *)*((_QWORD *)a1 + 1);
  v22 = 0LL;
  v2 = 0;
  v23 = 0LL;
  v3 = 0;
  v24 = 0LL;
  v4 = *((_QWORD *)v1 + 2);
  v5 = *(_DWORD *)(v4 + 352);
  v6 = *(_DWORD *)(v4 + 356);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 141LL, &WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids);
  }
  if ( ImpersonateLoggedOnUser(*(HANDLE *)(*((_QWORD *)v1 + 4) + 136LL)) )
  {
    v9 = WPP_GLOBAL_Control;
  }
  else
  {
    LastError = GetLastError();
    v8 = LastError;
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_52be443ba267307eb979b704b39cddbd_Traceguids, LastError);
      v9 = WPP_GLOBAL_Control;
    }
    if ( v8 )
    {
      if ( v9 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v9 + 7) & 0x4000) != 0 && *((_BYTE *)v9 + 25) >= 2u )
        WPP_SF_d(*((_QWORD *)v9 + 2), 144LL, &WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids, v8);
      goto LABEL_28;
    }
  }
  if ( v9 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v9 + 7) & 0x4000) != 0 && *((_BYTE *)v9 + 25) >= 4u )
    WPP_SF_(*((_QWORD *)v9 + 2), 142LL, &WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids);
  v10 = *(_QWORD *)v1;
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(*(_QWORD *)v1 + 16LL));
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(v10 + 16));
  v11 = *(_QWORD *)(v10 + 184);
  if ( !v11 )
  {
    SetLastError(0);
    v11 = *(_QWORD *)(v10 + 184);
  }
  v12 = InternalNotifyExecute(v11, 5LL, 0LL);
  if ( v12 )
  {
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 143LL, &WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids, v12);
    }
  }
  CUser::StopImpersonating(v13);
LABEL_28:
  AsyncLogoffSupportSessionLocked(0);
  if ( !v5 )
  {
    if ( *(_DWORD *)(*((_QWORD *)v1 + 2) + 192LL) )
    {
      WlAccessibilitySwitchDesktop(v1, 2LL, 1000LL, 65LL);
      v3 = 1;
      v21 = CSession::IsBoundToConsole(*((CSession **)v1 + 2)) == 0;
      CGlobalStore::StopGlobalTraceLoggingActivity(*(_QWORD *)v1, *(unsigned int *)(*((_QWORD *)v1 + 2) + 88LL), 0LL);
    }
    else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
           && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 145LL, &WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids);
    }
  }
  WLEventWrite(&WLDiagEvt_UnlockSuccess_Stop);
  if ( v5 )
  {
    v17 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 146LL, &WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids);
      v17 = WPP_GLOBAL_Control;
    }
    if ( v6 == 3 )
    {
      WLEventWrite(&WLEvt_PinResetUnlock_Info);
      LODWORD(v23) = 8;
      v17 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
      {
        goto LABEL_56;
      }
      v18 = 147LL;
    }
    else
    {
      if ( v6 != 5 )
      {
        if ( v17 == (CMachine *)&WPP_GLOBAL_Control || (*((_DWORD *)v17 + 7) & 0x4000) == 0 || *((_BYTE *)v17 + 25) < 2u )
          goto LABEL_56;
        WPP_SF_dd(*((_QWORD *)v17 + 2), 149LL, &WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids, v5, v6);
        goto LABEL_55;
      }
      WLEventWrite(&WLEvt_AssignedAccessUnlock_Info);
      LODWORD(v23) = 10;
      v17 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
      {
        goto LABEL_56;
      }
      v18 = 148LL;
    }
    WPP_SF_(*((_QWORD *)v17 + 2), v18, &WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids);
LABEL_55:
    v17 = WPP_GLOBAL_Control;
LABEL_56:
    v2 = 1;
    g_fIgnoreLockEvent = 1;
    goto LABEL_58;
  }
  v17 = WPP_GLOBAL_Control;
LABEL_58:
  if ( v3 )
  {
    WluiReleaseUI(v17, v14, v15, v16, v21);
    v17 = WPP_GLOBAL_Control;
  }
  if ( !v5 )
  {
    if ( v17 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v17 + 7) & 0x4000) != 0 && *((_BYTE *)v17 + 25) >= 5u )
      WPP_SF_(*((_QWORD *)v17 + 2), 150LL, &WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids);
    v19 = *((_QWORD *)v1 + 4);
    AcquireSRWLockExclusive((PSRWLOCK)(v19 + 528));
    CUser::StartUserPresencePollingUnderLock((CUser *)v19);
    if ( *(_DWORD *)(v19 + 628) == 1 )
      CUser::StartWinlogonRegistryKeyListener((CUser *)v19);
    if ( v19 != -528 )
      ReleaseSRWLockExclusive((PSRWLOCK)(v19 + 528));
    NotifyUserPresenceOnDesktopForDMAProtection(1, v1);
    v17 = WPP_GLOBAL_Control;
  }
  if ( v17 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v17 + 7) & 0x4000) != 0 && *((_BYTE *)v17 + 25) >= 4u )
    WPP_SF_(*((_QWORD *)v17 + 2), 151LL, &WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids);
  NotifyPowerMgmt(0);
  return WlStateMachineSetSignal(v2, (struct _StateMachineSignalData *)&v22);
}
