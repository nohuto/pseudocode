/*
 * XREFs of ?WLGeneric_Locked_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006AD50
 * Callers:
 *     <none>
 * Callees:
 *     ?NotifyPowerMgmt@@YAXE@Z @ 0x140002694 (-NotifyPowerMgmt@@YAXE@Z.c)
 *     ?NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140006FA0 (-NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140013454 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     WluiReleaseUI @ 0x1400146E4 (WluiReleaseUI.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140016070 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140017DF0 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     ?FreeCredentials@CGlobalStore@@QEAAXXZ @ 0x140025024 (-FreeCredentials@CGlobalStore@@QEAAXXZ.c)
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x1400345A0 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     IsThemesOnLogoffPresent @ 0x140039368 (IsThemesOnLogoffPresent.c)
 *     ?StartUserPresencePolling@CUser@@QEAAX_N@Z @ 0x14003CBC8 (-StartUserPresencePolling@CUser@@QEAAX_N@Z.c)
 *     ?WlAccessibilityOnReconnect@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14005EEE8 (-WlAccessibilityOnReconnect@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     WPP_SF_ @ 0x1400619B8 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1400619E4 (WPP_SF_d.c)
 *     ?GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z @ 0x14006396C (-GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z.c)
 *     ?RestartNtuserInactivityTimer@CSession@@QEAAXPEAX@Z @ 0x14007AA78 (-RestartNtuserInactivityTimer@CSession@@QEAAXPEAX@Z.c)
 *     ?SetSessionLocked@CSession@@QEAAXH@Z @ 0x14007AD98 (-SetSessionLocked@CSession@@QEAAXH@Z.c)
 *     ?ImpersonateUser@CUser@@QEAAKH@Z @ 0x14007F98C (-ImpersonateUser@CUser@@QEAAKH@Z.c)
 */

__int64 __fastcall WLGeneric_Locked_Reconnect_Execute(struct _StateMachineCallContext *a1)
{
  CGlobalStore **v1; // rsi
  int v2; // r15d
  void *NotifyConfig; // r14
  CMachine *v4; // rcx
  int v5; // eax
  unsigned __int16 v6; // dx
  int v7; // eax
  CMachine *v8; // rcx
  int v9; // eax
  void *v10; // rdx
  CSession *v11; // rcx

  v1 = (CGlobalStore **)*((_QWORD *)a1 + 1);
  v2 = 0;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x98u, (__int64)&WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids);
  }
  NotifyConfig = CGlobalStore::GetNotifyConfig(*v1, 0, 0LL);
  if ( NotifyConfig )
  {
    v5 = CUser::ImpersonateUser(v1[4], 0);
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
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x9Bu, (__int64)&WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids);
        }
        ThemesOnReconnect();
      }
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x9Cu, (__int64)&WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids);
      }
      v7 = InternalNotifyExecute((__int64)NotifyConfig, 9u, 0LL, 0LL, 0LL, 0LL);
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control )
      {
        if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x9Du,
            (__int64)&WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids,
            v7);
          v8 = WPP_GLOBAL_Control;
        }
        if ( v8 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v8 + 7) & 0x4000) != 0 && *((_BYTE *)v8 + 25) >= 5u )
          WPP_SF_(*((_QWORD *)v8 + 2), 0x9Eu, (__int64)&WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids);
      }
      v5 = InternalNotifyExecute((__int64)NotifyConfig, 5u, 0LL, 0LL, 0LL, 0LL);
      v4 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
      {
        goto LABEL_39;
      }
      v6 = 159;
    }
    WPP_SF_d(*((_QWORD *)v4 + 2), v6, (__int64)&WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids, v5);
    goto LABEL_38;
  }
  v4 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x99u, (__int64)&WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids);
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
    WPP_SF_(*((_QWORD *)v4 + 2), 0xA0u, (__int64)&WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids);
  NotifyPowerMgmt(0);
  CSession::SetSessionLocked(v1[2], 0);
  CSession::SwitchDesktop((__int64)v1[2], 2u, 0LL, 0, 0);
  WluiReleaseUI();
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xA1u, (__int64)&WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids);
  }
  CUser::StartUserPresencePolling((RTL_SRWLOCK *)v1[4], 0);
  NotifyUserPresenceOnDesktopForDMAProtection(1, (struct _WLSM_GLOBAL_CONTEXT *)v1);
  v9 = WlAccessibilityOnReconnect((struct _WLSM_GLOBAL_CONTEXT *)v1, 0);
  if ( v9
    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xA2u, (__int64)&WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids, v9);
  }
  CGlobalStore::FreeCredentials(*v1);
  CSession::RestartNtuserInactivityTimer(v11, v10);
  return WlStateMachineSetSignal(0LL, 0LL);
}
