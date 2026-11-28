/*
 * XREFs of ?WLGeneric_Locked_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400194D0
 * Callers:
 *     <none>
 * Callees:
 *     IsThemesOnLogoffPresent @ 0x140002E00 (IsThemesOnLogoffPresent.c)
 *     ?NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140005298 (-NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WlAccessibilityOnReconnect@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14000DEEC (-WlAccessibilityOnReconnect@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     ?FreeCredentials@CGlobalStore@@QEAAXXZ @ 0x14001284C (-FreeCredentials@CGlobalStore@@QEAAXXZ.c)
 *     ?GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z @ 0x1400130A8 (-GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z.c)
 *     ?NotifyPowerMgmt@@YAXE@Z @ 0x14001743C (-NotifyPowerMgmt@@YAXE@Z.c)
 *     ?AsyncLogoffSupportSessionLocked@@YAXH@Z @ 0x14001D664 (-AsyncLogoffSupportSessionLocked@@YAXH@Z.c)
 *     ?RestartNtuserInactivityTimer@CSession@@QEAAXPEAX@Z @ 0x14003C6C0 (-RestartNtuserInactivityTimer@CSession@@QEAAXPEAX@Z.c)
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x14003CD9C (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     ?ImpersonateUser@CUser@@QEAAKH@Z @ 0x140043590 (-ImpersonateUser@CUser@@QEAAKH@Z.c)
 *     ?StartUserPresencePolling@CUser@@QEAAX_N@Z @ 0x140046834 (-StartUserPresencePolling@CUser@@QEAAX_N@Z.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x1400472FC (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14004E818 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x1400594DC (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     WluiReleaseUI @ 0x14006B510 (WluiReleaseUI.c)
 */

unsigned int __fastcall WLGeneric_Locked_Reconnect_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v1; // r14
  int v2; // r15d
  void *NotifyConfig; // rsi
  CMachine *v4; // rcx
  int v5; // eax
  unsigned __int16 v6; // dx
  int v7; // eax
  CMachine *v8; // rcx
  int v9; // eax
  void *v10; // rdx
  CSession *v11; // rcx

  v1 = *((_QWORD *)a1 + 1);
  v2 = 0;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x65u, (__int64)&WPP_d079c0a4e1f632613ae4193f41ae582f_Traceguids);
  }
  NotifyConfig = CGlobalStore::GetNotifyConfig(*(CGlobalStore **)v1, 0, 0LL);
  if ( NotifyConfig )
  {
    v5 = CUser::ImpersonateUser(*(CUser **)(v1 + 24), 0);
    if ( v5 )
    {
      v4 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_39;
      }
      v6 = 103;
    }
    else
    {
      v2 = 1;
      if ( IsThemesOnLogoffPresent() )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x68u, (__int64)&WPP_d079c0a4e1f632613ae4193f41ae582f_Traceguids);
        }
        ThemesOnReconnect();
      }
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x69u, (__int64)&WPP_d079c0a4e1f632613ae4193f41ae582f_Traceguids);
      }
      v7 = InternalNotifyExecute(NotifyConfig, 9LL, 0LL, 0LL);
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control )
      {
        if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x6Au,
            (__int64)&WPP_d079c0a4e1f632613ae4193f41ae582f_Traceguids,
            v7);
          v8 = WPP_GLOBAL_Control;
        }
        if ( v8 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v8 + 7) & 0x4000) != 0 && *((_BYTE *)v8 + 25) >= 5u )
          WPP_SF_(*((_QWORD *)v8 + 2), 0x6Bu, (__int64)&WPP_d079c0a4e1f632613ae4193f41ae582f_Traceguids);
      }
      v5 = InternalNotifyExecute(NotifyConfig, 5LL, 0LL, 0LL);
      v4 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
      {
        goto LABEL_39;
      }
      v6 = 108;
    }
    WPP_SF_d(*((_QWORD *)v4 + 2), v6, (__int64)&WPP_d079c0a4e1f632613ae4193f41ae582f_Traceguids, v5);
    goto LABEL_38;
  }
  v4 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x66u, (__int64)&WPP_d079c0a4e1f632613ae4193f41ae582f_Traceguids);
LABEL_38:
    v4 = WPP_GLOBAL_Control;
  }
LABEL_39:
  if ( v2 )
  {
    CUser::StopImpersonating(v4);
    v4 = WPP_GLOBAL_Control;
  }
  if ( v4 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v4 + 7) & 0x4000) != 0 && *((_BYTE *)v4 + 25) >= 4u )
    WPP_SF_(*((_QWORD *)v4 + 2), 0x6Du, (__int64)&WPP_d079c0a4e1f632613ae4193f41ae582f_Traceguids);
  NotifyPowerMgmt(0);
  AsyncLogoffSupportSessionLocked(0);
  CSession::SwitchDesktop(*(_QWORD *)(v1 + 16), 2LL, 0LL, 0LL, 0);
  WluiReleaseUI();
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x6Eu, (__int64)&WPP_d079c0a4e1f632613ae4193f41ae582f_Traceguids);
  }
  CUser::StartUserPresencePolling(*(CUser **)(v1 + 24), 0);
  NotifyUserPresenceOnDesktopForDMAProtection(1, (struct _WLSM_GLOBAL_CONTEXT *)v1);
  v9 = WlAccessibilityOnReconnect((struct _WLSM_GLOBAL_CONTEXT *)v1, 0);
  if ( v9
    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x6Fu, (__int64)&WPP_d079c0a4e1f632613ae4193f41ae582f_Traceguids, v9);
  }
  CGlobalStore::FreeCredentials(*(CGlobalStore **)v1);
  CSession::RestartNtuserInactivityTimer(v11, v10);
  return WlStateMachineSetSignal(0, 0LL);
}
