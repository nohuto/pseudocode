/*
 * XREFs of ?WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140019C10
 * Callers:
 *     <none>
 * Callees:
 *     ?NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140005298 (-NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x14000F5DC (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     ?GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z @ 0x1400130A8 (-GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z.c)
 *     ?StopGlobalTraceLoggingActivity@CGlobalStore@@QEAAXKW4WinLogonActivityStopReason@@W4WinLogonActivityType@@HHHKH@Z @ 0x140013BFC (-StopGlobalTraceLoggingActivity@CGlobalStore@@QEAAXKW4WinLogonActivityStopReason@@W4WinLogonActi.c)
 *     WPP_SF_dd @ 0x140013D7C (WPP_SF_dd.c)
 *     ?NotifyPowerMgmt@@YAXE@Z @ 0x14001743C (-NotifyPowerMgmt@@YAXE@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140017820 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?AsyncLogoffSupportSessionLocked@@YAXH@Z @ 0x14001D664 (-AsyncLogoffSupportSessionLocked@@YAXH@Z.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x140031124 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     ?ImpersonateUser@CUser@@QEAAKH@Z @ 0x140043590 (-ImpersonateUser@CUser@@QEAAKH@Z.c)
 *     ?StartUserPresencePolling@CUser@@QEAAX_N@Z @ 0x140046834 (-StartUserPresencePolling@CUser@@QEAAX_N@Z.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x1400472FC (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14004E818 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x1400594DC (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     WluiReleaseUI @ 0x14006B510 (WluiReleaseUI.c)
 */

unsigned int __fastcall WLGeneric_PostUnlockActions_Execute(struct _StateMachineCallContext *a1)
{
  CGlobalStore **v1; // rbx
  unsigned int v2; // ebp
  char v3; // r14
  CGlobalStore *v4; // rax
  int v5; // esi
  int v6; // edi
  int v7; // eax
  void *NotifyConfig; // rax
  int v9; // eax
  CUser *v10; // rcx
  int IsBoundToConsole; // eax
  __int64 v12; // rdx
  CMachine *v13; // rcx
  unsigned __int16 v14; // dx
  __int64 v16; // [rsp+50h] [rbp-38h] BYREF
  __int64 v17; // [rsp+58h] [rbp-30h]
  __int64 v18; // [rsp+60h] [rbp-28h]

  v1 = (CGlobalStore **)*((_QWORD *)a1 + 1);
  v16 = 0LL;
  v2 = 0;
  v17 = 0LL;
  v3 = 0;
  v18 = 0LL;
  v4 = v1[2];
  v5 = *((_DWORD *)v4 + 82);
  v6 = *((_DWORD *)v4 + 83);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x5Au, (__int64)&WPP_d079c0a4e1f632613ae4193f41ae582f_Traceguids);
  }
  v7 = CUser::ImpersonateUser(v1[3], 0);
  if ( v7 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x5Du,
        (__int64)&WPP_d079c0a4e1f632613ae4193f41ae582f_Traceguids,
        v7);
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x5Bu, (__int64)&WPP_d079c0a4e1f632613ae4193f41ae582f_Traceguids);
    }
    NotifyConfig = CGlobalStore::GetNotifyConfig(*v1, 0, 0LL);
    v9 = InternalNotifyExecute(NotifyConfig, 5LL, 0LL, 0LL);
    if ( v9 )
    {
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x5Cu,
          (__int64)&WPP_d079c0a4e1f632613ae4193f41ae582f_Traceguids,
          v9);
      }
    }
    CUser::StopImpersonating(v10);
  }
  AsyncLogoffSupportSessionLocked(0);
  if ( !v5 )
  {
    if ( *((_DWORD *)v1[2] + 48) )
    {
      WlAccessibilitySwitchDesktop((__int64)v1, 2LL, 0x3E8u, 65);
      v3 = 1;
      IsBoundToConsole = CSession::IsBoundToConsole(v1[2]);
      CGlobalStore::StopGlobalTraceLoggingActivity(
        (RTL_SRWLOCK *)*v1,
        *((_DWORD *)v1[2] + 22),
        0,
        1,
        IsBoundToConsole == 0,
        0,
        0,
        0,
        0);
    }
    else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
           && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x5Eu, (__int64)&WPP_d079c0a4e1f632613ae4193f41ae582f_Traceguids);
    }
  }
  WLEventWrite(&WLDiagEvt_UnlockSuccess_Stop);
  if ( v5 )
  {
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x5Fu, (__int64)&WPP_d079c0a4e1f632613ae4193f41ae582f_Traceguids);
      v13 = WPP_GLOBAL_Control;
    }
    if ( v6 == 3 )
    {
      WLEventWrite(&WLEvt_PinResetUnlock_Info);
      LODWORD(v17) = 8;
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
      {
        goto LABEL_48;
      }
      v14 = 96;
    }
    else
    {
      if ( v6 != 5 )
      {
        if ( v13 == (CMachine *)&WPP_GLOBAL_Control || (*((_DWORD *)v13 + 7) & 0x4000) == 0 || *((_BYTE *)v13 + 25) < 2u )
          goto LABEL_48;
        WPP_SF_dd(*((_QWORD *)v13 + 2), 0x62u, (__int64)&WPP_d079c0a4e1f632613ae4193f41ae582f_Traceguids, v5);
        goto LABEL_47;
      }
      WLEventWrite(&WLEvt_AssignedAccessUnlock_Info);
      LODWORD(v17) = 10;
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
      {
        goto LABEL_48;
      }
      v14 = 97;
    }
    WPP_SF_(*((_QWORD *)v13 + 2), v14, (__int64)&WPP_d079c0a4e1f632613ae4193f41ae582f_Traceguids);
LABEL_47:
    v13 = WPP_GLOBAL_Control;
LABEL_48:
    v2 = 1;
    g_fIgnoreLockEvent = 1;
    goto LABEL_50;
  }
  v13 = WPP_GLOBAL_Control;
LABEL_50:
  if ( v3 )
  {
    WluiReleaseUI(v13, v12);
    v13 = WPP_GLOBAL_Control;
  }
  if ( !v5 )
  {
    if ( v13 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v13 + 7) & 0x4000) != 0 && *((_BYTE *)v13 + 25) >= 5u )
      WPP_SF_(*((_QWORD *)v13 + 2), 0x63u, (__int64)&WPP_d079c0a4e1f632613ae4193f41ae582f_Traceguids);
    CUser::StartUserPresencePolling(v1[3], 0);
    NotifyUserPresenceOnDesktopForDMAProtection(1, (struct _WLSM_GLOBAL_CONTEXT *)v1);
    v13 = WPP_GLOBAL_Control;
  }
  if ( v13 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v13 + 7) & 0x4000) != 0 && *((_BYTE *)v13 + 25) >= 4u )
    WPP_SF_(*((_QWORD *)v13 + 2), 0x64u, (__int64)&WPP_d079c0a4e1f632613ae4193f41ae582f_Traceguids);
  NotifyPowerMgmt(0);
  return WlStateMachineSetSignal(v2, (struct _StateMachineSignalData *)&v16);
}
