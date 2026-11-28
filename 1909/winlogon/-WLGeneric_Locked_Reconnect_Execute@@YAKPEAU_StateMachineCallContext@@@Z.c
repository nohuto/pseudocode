/*
 * XREFs of ?WLGeneric_Locked_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006CD50
 * Callers:
 *     <none>
 * Callees:
 *     ?NotifyPowerMgmt@@YAXE@Z @ 0x140003D70 (-NotifyPowerMgmt@@YAXE@Z.c)
 *     ?AsyncLogoffSupportSessionLocked@@YAXH@Z @ 0x140003DCC (-AsyncLogoffSupportSessionLocked@@YAXH@Z.c)
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x140007EF0 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000E618 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?FreeCredentials@CGlobalStore@@QEAAXXZ @ 0x1400111CC (-FreeCredentials@CGlobalStore@@QEAAXXZ.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140018380 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140022C4C (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     WluiReleaseUI @ 0x140025728 (WluiReleaseUI.c)
 *     IsThemesOnLogoffPresent @ 0x14004B2E8 (IsThemesOnLogoffPresent.c)
 *     ?StartUserPresencePolling@CUser@@QEAAX_N@Z @ 0x14004D720 (-StartUserPresencePolling@CUser@@QEAAX_N@Z.c)
 *     ?NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14004DDD8 (-NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WlAccessibilityOnReconnect@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140061B0C (-WlAccessibilityOnReconnect@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     WPP_SF_ @ 0x14006426C (WPP_SF_.c)
 *     WPP_SF_d @ 0x140064290 (WPP_SF_d.c)
 *     ?GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z @ 0x140065FE8 (-GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z.c)
 *     ?RestartNtuserInactivityTimer@CSession@@QEAAXPEAX@Z @ 0x14007B9E8 (-RestartNtuserInactivityTimer@CSession@@QEAAXPEAX@Z.c)
 *     ?ImpersonateUser@CUser@@QEAAKH@Z @ 0x14007F2EC (-ImpersonateUser@CUser@@QEAAKH@Z.c)
 */

__int64 __fastcall WLGeneric_Locked_Reconnect_Execute(struct _StateMachineCallContext *a1)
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
  __int64 v13; // [rsp+20h] [rbp-28h]
  __int64 v14; // [rsp+20h] [rbp-28h]

  v1 = *((_QWORD *)a1 + 1);
  v2 = 0;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x98u, (__int64)&WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids);
  }
  NotifyConfig = CGlobalStore::GetNotifyConfig(*(CGlobalStore **)v1, 0, 0LL);
  if ( NotifyConfig )
  {
    v5 = CUser::ImpersonateUser(*(CUser **)(v1 + 32), 0);
    if ( v5 )
    {
      v4 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_39;
      }
      v6 = 154;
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
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x9Bu, (__int64)&WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids);
        }
        ThemesOnReconnect();
      }
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x9Cu, (__int64)&WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids);
      }
      v7 = InternalNotifyExecute((__int64)NotifyConfig, 9u, 0LL, 0LL, v13, 0LL);
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control )
      {
        if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x9Du,
            (__int64)&WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids,
            v7);
          v8 = WPP_GLOBAL_Control;
        }
        if ( v8 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v8 + 7) & 0x4000) != 0 && *((_BYTE *)v8 + 25) >= 5u )
          WPP_SF_(*((_QWORD *)v8 + 2), 0x9Eu, (__int64)&WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids);
      }
      v5 = InternalNotifyExecute((__int64)NotifyConfig, 5u, 0LL, 0LL, v14, 0LL);
      v4 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
      {
        goto LABEL_39;
      }
      v6 = 159;
    }
    WPP_SF_d(*((_QWORD *)v4 + 2), v6, (__int64)&WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids, v5);
    goto LABEL_38;
  }
  v4 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x99u, (__int64)&WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids);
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
    WPP_SF_(*((_QWORD *)v4 + 2), 0xA0u, (__int64)&WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids);
  NotifyPowerMgmt(0);
  AsyncLogoffSupportSessionLocked(0);
  CSession::SwitchDesktop(*(_QWORD *)(v1 + 16), 2u, 0LL, 0, 0);
  WluiReleaseUI();
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xA1u, (__int64)&WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids);
  }
  CUser::StartUserPresencePolling(*(RTL_SRWLOCK **)(v1 + 32), 0);
  NotifyUserPresenceOnDesktopForDMAProtection(1, (struct _WLSM_GLOBAL_CONTEXT *)v1);
  v9 = WlAccessibilityOnReconnect((struct _WLSM_GLOBAL_CONTEXT *)v1, 0);
  if ( v9
    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xA2u, (__int64)&WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids, v9);
  }
  CGlobalStore::FreeCredentials(*(CGlobalStore **)v1);
  CSession::RestartNtuserInactivityTimer(v11, v10);
  return WlStateMachineSetSignal(0LL, 0LL);
}
