/*
 * XREFs of ?WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400019D0
 * Callers:
 *     <none>
 * Callees:
 *     ?NotifyPowerMgmt@@YAXE@Z @ 0x140001E70 (-NotifyPowerMgmt@@YAXE@Z.c)
 *     ?AsyncLogoffSupportSessionLocked@@YAXH@Z @ 0x140001ECC (-AsyncLogoffSupportSessionLocked@@YAXH@Z.c)
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x1400076C4 (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     ?StartUserPresencePollingUnderLock@CUser@@AEAAXXZ @ 0x14000E1A8 (-StartUserPresencePollingUnderLock@CUser@@AEAAXXZ.c)
 *     ?StartWinlogonRegistryKeyListener@CUser@@QEAAKXZ @ 0x14000E5B8 (-StartWinlogonRegistryKeyListener@CUser@@QEAAKXZ.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000F408 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?StopGlobalTraceLoggingActivity@CGlobalStore@@QEAAXKW4WinLogonActivityStopReason@@W4WinLogonActivityType@@HHHKH@Z @ 0x14000FE7C (-StopGlobalTraceLoggingActivity@CGlobalStore@@QEAAXKW4WinLogonActivityStopReason@@W4WinLogonActi.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140019170 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x1400239F0 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140023A3C (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     WluiReleaseUI @ 0x140026478 (WluiReleaseUI.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x140028798 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     ?NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400392F4 (-NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WPP_SF_ @ 0x14005BB1C (WPP_SF_.c)
 *     WPP_SF_d @ 0x14005BB40 (WPP_SF_d.c)
 *     WPP_SF_dd @ 0x14005BBDC (WPP_SF_dd.c)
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
  int IsBoundToConsole; // eax
  CMachine *v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rbx
  __int64 v19; // [rsp+28h] [rbp-60h]
  __int64 v20; // [rsp+50h] [rbp-38h] BYREF
  __int64 v21; // [rsp+58h] [rbp-30h]
  __int64 v22; // [rsp+60h] [rbp-28h]

  v1 = (struct _WLSM_GLOBAL_CONTEXT *)*((_QWORD *)a1 + 1);
  v20 = 0LL;
  v2 = 0;
  v21 = 0LL;
  v3 = 0;
  v22 = 0LL;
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
  HIDWORD(v19) = 0;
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
      IsBoundToConsole = CSession::IsBoundToConsole(*((CSession **)v1 + 2));
      LODWORD(v19) = 0;
      CGlobalStore::StopGlobalTraceLoggingActivity(
        *(_QWORD *)v1,
        *(unsigned int *)(*((_QWORD *)v1 + 2) + 88LL),
        0LL,
        1LL,
        IsBoundToConsole == 0,
        v19,
        0,
        0,
        0);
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
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 146LL, &WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids);
      v15 = WPP_GLOBAL_Control;
    }
    if ( v6 == 3 )
    {
      WLEventWrite(&WLEvt_PinResetUnlock_Info);
      LODWORD(v21) = 8;
      v15 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
      {
        goto LABEL_56;
      }
      v16 = 147LL;
    }
    else
    {
      if ( v6 != 5 )
      {
        if ( v15 == (CMachine *)&WPP_GLOBAL_Control || (*((_DWORD *)v15 + 7) & 0x4000) == 0 || *((_BYTE *)v15 + 25) < 2u )
          goto LABEL_56;
        WPP_SF_dd(*((_QWORD *)v15 + 2), 149LL, &WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids, v5, v6);
        goto LABEL_55;
      }
      WLEventWrite(&WLEvt_AssignedAccessUnlock_Info);
      LODWORD(v21) = 10;
      v15 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
      {
        goto LABEL_56;
      }
      v16 = 148LL;
    }
    WPP_SF_(*((_QWORD *)v15 + 2), v16, &WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids);
LABEL_55:
    v15 = WPP_GLOBAL_Control;
LABEL_56:
    v2 = 1;
    g_fIgnoreLockEvent = 1;
    goto LABEL_58;
  }
  v15 = WPP_GLOBAL_Control;
LABEL_58:
  if ( v3 )
  {
    WluiReleaseUI();
    v15 = WPP_GLOBAL_Control;
  }
  if ( !v5 )
  {
    if ( v15 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v15 + 7) & 0x4000) != 0 && *((_BYTE *)v15 + 25) >= 5u )
      WPP_SF_(*((_QWORD *)v15 + 2), 150LL, &WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids);
    v17 = *((_QWORD *)v1 + 4);
    AcquireSRWLockExclusive((PSRWLOCK)(v17 + 528));
    CUser::StartUserPresencePollingUnderLock((CUser *)v17);
    if ( *(_DWORD *)(v17 + 628) == 1 )
      CUser::StartWinlogonRegistryKeyListener((CUser *)v17);
    if ( v17 != -528 )
      ReleaseSRWLockExclusive((PSRWLOCK)(v17 + 528));
    NotifyUserPresenceOnDesktopForDMAProtection(1, v1);
    v15 = WPP_GLOBAL_Control;
  }
  if ( v15 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v15 + 7) & 0x4000) != 0 && *((_BYTE *)v15 + 25) >= 4u )
    WPP_SF_(*((_QWORD *)v15 + 2), 151LL, &WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids);
  NotifyPowerMgmt(0);
  return WlStateMachineSetSignal(v2, (struct _StateMachineSignalData *)&v20);
}
