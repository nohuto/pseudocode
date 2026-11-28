/*
 * XREFs of ?WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140002400
 * Callers:
 *     <none>
 * Callees:
 *     ?NotifyPowerMgmt@@YAXE@Z @ 0x140002694 (-NotifyPowerMgmt@@YAXE@Z.c)
 *     ?StartWinlogonRegistryKeyListener@CUser@@QEAAKXZ @ 0x140006E50 (-StartWinlogonRegistryKeyListener@CUser@@QEAAKXZ.c)
 *     ?NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140006FA0 (-NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?StartUserPresencePollingUnderLock@CUser@@AEAAXXZ @ 0x14000AF44 (-StartUserPresencePollingUnderLock@CUser@@AEAAXXZ.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140011880 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140013454 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     WluiReleaseUI @ 0x1400146E4 (WluiReleaseUI.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140016070 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?StopGlobalTraceLoggingActivity@CGlobalStore@@QEAAXKW4WinLogonActivityStopReason@@W4WinLogonActivityType@@HHHKH@Z @ 0x140016E34 (-StopGlobalTraceLoggingActivity@CGlobalStore@@QEAAXKW4WinLogonActivityStopReason@@W4WinLogonActi.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140017DF0 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x14002ABF0 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x140033B64 (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     WPP_SF_ @ 0x1400619B8 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1400619E4 (WPP_SF_d.c)
 *     WPP_SF_dd @ 0x140061A90 (WPP_SF_dd.c)
 */

unsigned int __fastcall WLGeneric_PostUnlockActions_Execute(struct _StateMachineCallContext *a1)
{
  struct _WLSM_GLOBAL_CONTEXT *v1; // rsi
  unsigned int v2; // r15d
  char v3; // r12
  __int64 v4; // rax
  unsigned int v5; // r14d
  int v6; // ebp
  CMachine *v7; // rcx
  __int64 v8; // rdi
  __int64 v9; // rcx
  unsigned int v10; // eax
  CUser *v11; // rcx
  __int64 v12; // rbx
  CMachine *v13; // rcx
  __int64 v14; // rbx
  DWORD LastError; // eax
  DWORD v17; // ebx
  __int64 v18; // rdx
  __int64 v19; // [rsp+20h] [rbp-68h]
  __int64 v20; // [rsp+28h] [rbp-60h]
  __int128 v21; // [rsp+50h] [rbp-38h] BYREF
  __int64 v22; // [rsp+60h] [rbp-28h]

  v1 = (struct _WLSM_GLOBAL_CONTEXT *)*((_QWORD *)a1 + 1);
  v2 = 0;
  v21 = 0LL;
  v22 = 0LL;
  v3 = 0;
  v4 = *((_QWORD *)v1 + 2);
  v5 = *(_DWORD *)(v4 + 352);
  v6 = *(_DWORD *)(v4 + 356);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 141LL, &WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids);
  }
  if ( ImpersonateLoggedOnUser(*(HANDLE *)(*((_QWORD *)v1 + 4) + 136LL)) )
  {
    v7 = WPP_GLOBAL_Control;
LABEL_5:
    if ( v7 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v7 + 7) & 0x4000) != 0 && *((_BYTE *)v7 + 25) >= 4u )
      WPP_SF_(*((_QWORD *)v7 + 2), 142LL, &WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids);
    v8 = *(_QWORD *)v1;
    RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(*(_QWORD *)v1 + 16LL));
    RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(v8 + 16));
    v9 = *(_QWORD *)(v8 + 184);
    if ( !v9 )
    {
      SetLastError(0);
      v9 = *(_QWORD *)(v8 + 184);
    }
    HIDWORD(v20) = 0;
    HIDWORD(v19) = 0;
    v10 = InternalNotifyExecute(v9, 5LL, 0LL);
    if ( v10 )
    {
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 143LL, &WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids, v10);
      }
    }
    CUser::StopImpersonating(v11);
    goto LABEL_11;
  }
  LastError = GetLastError();
  v17 = LastError;
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_1e016db6d8ff36d9bc506cad8265ce38_Traceguids, LastError);
    v7 = WPP_GLOBAL_Control;
  }
  if ( !v17 )
    goto LABEL_5;
  if ( v7 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v7 + 7) & 0x4000) != 0 && *((_BYTE *)v7 + 25) >= 2u )
    WPP_SF_d(*((_QWORD *)v7 + 2), 144LL, &WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids, v17);
LABEL_11:
  v12 = *((_QWORD *)v1 + 2);
  RtlEnterCriticalSection(&g_LogoffThreadCritSec);
  *(_DWORD *)(v12 + 376) = 0;
  RtlLeaveCriticalSection(&g_LogoffThreadCritSec);
  if ( !v5 )
  {
    if ( *(_DWORD *)(*((_QWORD *)v1 + 2) + 192LL) )
    {
      WlAccessibilitySwitchDesktop(v1, 2LL, 1000LL, 65LL);
      v3 = 1;
      LODWORD(v20) = 0;
      LODWORD(v19) = CSession::IsBoundToConsole(*((CSession **)v1 + 2)) == 0;
      CGlobalStore::StopGlobalTraceLoggingActivity(
        *(_QWORD *)v1,
        *(unsigned int *)(*((_QWORD *)v1 + 2) + 88LL),
        0LL,
        1LL,
        v19,
        v20,
        0,
        0,
        0);
    }
    else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
           && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 145LL, &WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids);
    }
  }
  WLEventWrite(&WLDiagEvt_UnlockSuccess_Stop);
  if ( !v5 )
  {
    v13 = WPP_GLOBAL_Control;
    goto LABEL_16;
  }
  v13 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 146LL, &WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids);
    v13 = WPP_GLOBAL_Control;
  }
  if ( v6 == 3 )
  {
    WLEventWrite(&WLEvt_PinResetUnlock_Info);
    DWORD2(v21) = 8;
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
      goto LABEL_70;
    }
    v18 = 147LL;
  }
  else
  {
    if ( v6 != 5 )
    {
      if ( v13 == (CMachine *)&WPP_GLOBAL_Control || (*((_DWORD *)v13 + 7) & 0x4000) == 0 || *((_BYTE *)v13 + 25) < 2u )
        goto LABEL_70;
      WPP_SF_dd(*((_QWORD *)v13 + 2), 149LL, &WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids, v5, v6);
      goto LABEL_69;
    }
    WLEventWrite(&WLEvt_AssignedAccessUnlock_Info);
    DWORD2(v21) = 10;
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
      goto LABEL_70;
    }
    v18 = 148LL;
  }
  WPP_SF_(*((_QWORD *)v13 + 2), v18, &WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids);
LABEL_69:
  v13 = WPP_GLOBAL_Control;
LABEL_70:
  v2 = 1;
  g_fIgnoreLockEvent = 1;
LABEL_16:
  if ( v3 )
  {
    WluiReleaseUI(v13);
    v13 = WPP_GLOBAL_Control;
  }
  if ( !v5 )
  {
    if ( v13 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v13 + 7) & 0x4000) != 0 && *((_BYTE *)v13 + 25) >= 5u )
      WPP_SF_(*((_QWORD *)v13 + 2), 150LL, &WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids);
    v14 = *((_QWORD *)v1 + 4);
    AcquireSRWLockExclusive((PSRWLOCK)(v14 + 528));
    CUser::StartUserPresencePollingUnderLock((CUser *)v14);
    if ( *(_DWORD *)(v14 + 628) == 1 )
      CUser::StartWinlogonRegistryKeyListener((CUser *)v14);
    if ( v14 != -528 )
      ReleaseSRWLockExclusive((PSRWLOCK)(v14 + 528));
    NotifyUserPresenceOnDesktopForDMAProtection(1, v1);
    v13 = WPP_GLOBAL_Control;
  }
  if ( v13 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v13 + 7) & 0x4000) != 0 && *((_BYTE *)v13 + 25) >= 4u )
    WPP_SF_(*((_QWORD *)v13 + 2), 151LL, &WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids);
  NotifyPowerMgmt(0);
  return WlStateMachineSetSignal(v2, (struct _StateMachineSignalData *)&v21);
}
