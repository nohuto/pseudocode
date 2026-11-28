/*
 * XREFs of ?WLGeneric_Logged_On_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006CA70
 * Callers:
 *     <none>
 * Callees:
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000F408 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140019170 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140023A3C (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     IsThemesOnLogoffPresent @ 0x140036C68 (IsThemesOnLogoffPresent.c)
 *     ?StartUserPresencePolling@CUser@@QEAAX_N@Z @ 0x140038E10 (-StartUserPresencePolling@CUser@@QEAAX_N@Z.c)
 *     ?NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400392F4 (-NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WlAccessibilityOnReconnect@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x1400593BC (-WlAccessibilityOnReconnect@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     WPP_SF_ @ 0x14005BB1C (WPP_SF_.c)
 *     WPP_SF_d @ 0x14005BB40 (WPP_SF_d.c)
 *     ?GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z @ 0x14005D810 (-GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z.c)
 *     ?RestartNtuserInactivityTimer@CSession@@QEAAXPEAX@Z @ 0x140073208 (-RestartNtuserInactivityTimer@CSession@@QEAAXPEAX@Z.c)
 *     ?ImpersonateUser@CUser@@QEAAKH@Z @ 0x140076B0C (-ImpersonateUser@CUser@@QEAAKH@Z.c)
 */

__int64 __fastcall WLGeneric_Logged_On_Reconnect_Execute(struct _StateMachineCallContext *a1)
{
  CGlobalStore **v1; // rsi
  int v2; // ebx
  void *NotifyConfig; // rdi
  __int64 *v4; // rcx
  int v5; // eax
  unsigned __int16 v6; // dx
  int v7; // eax
  CMachine *v8; // rcx
  void *v9; // rdx
  CSession *v10; // rcx
  __int64 v12; // [rsp+20h] [rbp-28h]

  v1 = (CGlobalStore **)*((_QWORD *)a1 + 1);
  v2 = 0;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xC8u, (__int64)&WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids);
  }
  NotifyConfig = CGlobalStore::GetNotifyConfig(*v1, 0, 0LL);
  if ( !NotifyConfig )
  {
    v4 = (__int64 *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xC9u, (__int64)&WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids);
    }
    goto LABEL_30;
  }
  v5 = CUser::ImpersonateUser(v1[4], 0);
  if ( v5 )
  {
    v4 = (__int64 *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_30;
    }
    v6 = 202;
LABEL_29:
    WPP_SF_d(v4[2], v6, (__int64)&WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids, v5);
    goto LABEL_30;
  }
  v2 = 1;
  if ( IsThemesOnLogoffPresent() )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCBu, (__int64)&WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids);
    }
    ThemesOnReconnect();
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCCu, (__int64)&WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids);
  }
  v5 = InternalNotifyExecute((__int64)NotifyConfig, 9u, 0LL, 0LL, v12, 0LL);
  v4 = (__int64 *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    v6 = 205;
    goto LABEL_29;
  }
LABEL_30:
  if ( v2 )
    CUser::StopImpersonating((CUser *)v4);
  v7 = WlAccessibilityOnReconnect((struct _WLSM_GLOBAL_CONTEXT *)v1, 0);
  if ( !v7 )
    goto LABEL_37;
  v8 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control )
    goto LABEL_42;
  if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCEu, (__int64)&WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids, v7);
LABEL_37:
    v8 = WPP_GLOBAL_Control;
  }
  if ( v8 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v8 + 7) & 0x1000) != 0 && *((_BYTE *)v8 + 25) >= 5u )
    WPP_SF_(*((_QWORD *)v8 + 2), 0xCFu, (__int64)&WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids);
LABEL_42:
  CUser::StartUserPresencePolling((RTL_SRWLOCK *)v1[4], 0);
  NotifyUserPresenceOnDesktopForDMAProtection(1, (struct _WLSM_GLOBAL_CONTEXT *)v1);
  CSession::RestartNtuserInactivityTimer(v10, v9);
  return WlStateMachineSetSignal(0LL, 0LL);
}
