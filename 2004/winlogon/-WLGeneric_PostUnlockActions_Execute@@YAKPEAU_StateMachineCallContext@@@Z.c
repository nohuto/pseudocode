/*
 * XREFs of ?WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140001BE0
 * Callers:
 *     <none>
 * Callees:
 *     ?NotifyPowerMgmt@@YAXE@Z @ 0x140001E74 (-NotifyPowerMgmt@@YAXE@Z.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x14000A780 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     ?StartWinlogonRegistryKeyListener@CUser@@QEAAKXZ @ 0x140013C04 (-StartWinlogonRegistryKeyListener@CUser@@QEAAKXZ.c)
 *     ?StartUserPresencePollingUnderLock@CUser@@AEAAXXZ @ 0x140013D4C (-StartUserPresencePollingUnderLock@CUser@@AEAAXXZ.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x14001A110 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x14001BDD4 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     WluiReleaseUI @ 0x14001D168 (WluiReleaseUI.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14001EAF0 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?StopGlobalTraceLoggingActivity@CGlobalStore@@QEAAXKW4WinLogonActivityStopReason@@W4WinLogonActivityType@@HHHKH@Z @ 0x14001F8E0 (-StopGlobalTraceLoggingActivity@CGlobalStore@@QEAAXKW4WinLogonActivityStopReason@@W4WinLogonActi.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x1400208B0 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x1400305D4 (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     ?NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140035E50 (-NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WPP_SF_ @ 0x140061AE0 (WPP_SF_.c)
 *     WPP_SF_D @ 0x140061B0C (WPP_SF_D.c)
 *     WPP_SF_DD @ 0x140061BB8 (WPP_SF_DD.c)
 */

unsigned int __fastcall WLGeneric_PostUnlockActions_Execute(struct _StateMachineCallContext *a1)
{
  struct _WLSM_GLOBAL_CONTEXT *v1; // rsi
  unsigned int v2; // r15d
  char v3; // r12
  __int64 v4; // rax
  unsigned int v5; // r14d
  int v6; // ebp
  CSession *v7; // rcx
  __int64 v8; // rdi
  __int64 v9; // rcx
  unsigned int v10; // eax
  CUser *v11; // rcx
  __int64 v12; // rbx
  CSession *v13; // rcx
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
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 141LL, &WPP_4802b15cfb52396892c9e926c3e3e856_Traceguids);
  }
  if ( ImpersonateLoggedOnUser(*(HANDLE *)(*((_QWORD *)v1 + 4) + 136LL)) )
  {
    v7 = WPP_GLOBAL_Control;
LABEL_5:
    if ( v7 != (CSession *)&WPP_GLOBAL_Control && (*((_DWORD *)v7 + 7) & 0x4000) != 0 && *((_BYTE *)v7 + 25) >= 4u )
      WPP_SF_(*((_QWORD *)v7 + 2), 142LL, &WPP_4802b15cfb52396892c9e926c3e3e856_Traceguids);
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
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 143LL, &WPP_4802b15cfb52396892c9e926c3e3e856_Traceguids, v10);
      }
    }
    CUser::StopImpersonating(v11);
    goto LABEL_11;
  }
  LastError = GetLastError();
  v17 = LastError;
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_b23070dc88bb3138f5ce25a9791c8877_Traceguids, LastError);
    v7 = WPP_GLOBAL_Control;
  }
  if ( !v17 )
    goto LABEL_5;
  if ( v7 != (CSession *)&WPP_GLOBAL_Control && (*((_DWORD *)v7 + 7) & 0x4000) != 0 && *((_BYTE *)v7 + 25) >= 2u )
    WPP_SF_D(*((_QWORD *)v7 + 2), 144LL, &WPP_4802b15cfb52396892c9e926c3e3e856_Traceguids, v17);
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
    else if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
           && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 145LL, &WPP_4802b15cfb52396892c9e926c3e3e856_Traceguids);
    }
  }
  WLEventWrite(&WLDiagEvt_UnlockSuccess_Stop);
  if ( !v5 )
  {
    v13 = WPP_GLOBAL_Control;
    goto LABEL_16;
  }
  v13 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 146LL, &WPP_4802b15cfb52396892c9e926c3e3e856_Traceguids);
    v13 = WPP_GLOBAL_Control;
  }
  if ( v6 == 3 )
  {
    WLEventWrite(&WLEvt_PinResetUnlock_Info);
    DWORD2(v21) = 8;
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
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
      if ( v13 == (CSession *)&WPP_GLOBAL_Control || (*((_DWORD *)v13 + 7) & 0x4000) == 0 || *((_BYTE *)v13 + 25) < 2u )
        goto LABEL_70;
      WPP_SF_DD(*((_QWORD *)v13 + 2), 149LL, &WPP_4802b15cfb52396892c9e926c3e3e856_Traceguids, v5, v6);
      goto LABEL_69;
    }
    WLEventWrite(&WLEvt_AssignedAccessUnlock_Info);
    DWORD2(v21) = 10;
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
      goto LABEL_70;
    }
    v18 = 148LL;
  }
  WPP_SF_(*((_QWORD *)v13 + 2), v18, &WPP_4802b15cfb52396892c9e926c3e3e856_Traceguids);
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
    if ( v13 != (CSession *)&WPP_GLOBAL_Control && (*((_DWORD *)v13 + 7) & 0x4000) != 0 && *((_BYTE *)v13 + 25) >= 5u )
      WPP_SF_(*((_QWORD *)v13 + 2), 150LL, &WPP_4802b15cfb52396892c9e926c3e3e856_Traceguids);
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
  if ( v13 != (CSession *)&WPP_GLOBAL_Control && (*((_DWORD *)v13 + 7) & 0x4000) != 0 && *((_BYTE *)v13 + 25) >= 4u )
    WPP_SF_(*((_QWORD *)v13 + 2), 151LL, &WPP_4802b15cfb52396892c9e926c3e3e856_Traceguids);
  NotifyPowerMgmt(0);
  return WlStateMachineSetSignal(v2, (struct _StateMachineSignalData *)&v21);
}
