/*
 * XREFs of ?WLGeneric_No_Unlock_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006B220
 * Callers:
 *     <none>
 * Callees:
 *     ?NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140006FA0 (-NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140013454 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140016070 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140017DF0 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     IsThemesOnLogoffPresent @ 0x140039368 (IsThemesOnLogoffPresent.c)
 *     ?WlAccessibilityOnReconnect@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14005EEE8 (-WlAccessibilityOnReconnect@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     WPP_SF_ @ 0x1400619B8 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1400619E4 (WPP_SF_d.c)
 *     ?GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z @ 0x14006396C (-GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z.c)
 *     ?RestartNtuserInactivityTimer@CSession@@QEAAXPEAX@Z @ 0x14007AA78 (-RestartNtuserInactivityTimer@CSession@@QEAAXPEAX@Z.c)
 *     ?SetSessionLocked@CSession@@QEAAXH@Z @ 0x14007AD98 (-SetSessionLocked@CSession@@QEAAXH@Z.c)
 *     ?ImpersonateUser@CUser@@QEAAKH@Z @ 0x14007F98C (-ImpersonateUser@CUser@@QEAAKH@Z.c)
 */

__int64 __fastcall WLGeneric_No_Unlock_Reconnect_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v1; // rdi
  int v2; // esi
  int v3; // r14d
  void *NotifyConfig; // r15
  CMachine *v5; // rcx
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v9; // eax
  void *v10; // rdx
  CSession *v11; // rcx

  v1 = *((_QWORD *)a1 + 1);
  v2 = 0;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xA5u, (__int64)&WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids);
  }
  v3 = *(_DWORD *)(*(_QWORD *)(v1 + 16) + 224LL);
  NotifyUserPresenceOnDesktopForDMAProtection(0, (struct _WLSM_GLOBAL_CONTEXT *)v1);
  NotifyConfig = CGlobalStore::GetNotifyConfig(*(CGlobalStore **)v1, 0, 0LL);
  if ( NotifyConfig )
  {
    v6 = CUser::ImpersonateUser(*(CUser **)(v1 + 32), 0);
    if ( v6 )
    {
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xA7u,
          (__int64)&WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids,
          v6);
      }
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
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xA8u, (__int64)&WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids);
        }
        ThemesOnReconnect();
      }
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xA9u, (__int64)&WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids);
      }
      v7 = InternalNotifyExecute((__int64)NotifyConfig, 9u, 0LL, 0LL, 0LL, 0LL);
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xAAu,
          (__int64)&WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids,
          v7);
        v5 = WPP_GLOBAL_Control;
      }
      if ( v3 )
      {
        if ( v5 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v5 + 7) & 0x4000) != 0 && *((_BYTE *)v5 + 25) >= 5u )
          WPP_SF_(*((_QWORD *)v5 + 2), 0xABu, (__int64)&WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids);
        v8 = InternalNotifyExecute((__int64)NotifyConfig, 4u, 0LL, 0LL, 0LL, 0LL);
        v5 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xACu,
            (__int64)&WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids,
            v8);
        }
        *(_DWORD *)(*(_QWORD *)(v1 + 16) + 224LL) = 0;
      }
    }
  }
  else
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xA6u, (__int64)&WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids);
    }
  }
  if ( v2 )
    CUser::StopImpersonating(v5);
  CSession::SetSessionLocked(*(CSession **)(v1 + 16), 1);
  v9 = WlAccessibilityOnReconnect((struct _WLSM_GLOBAL_CONTEXT *)v1, 1);
  if ( v9 )
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xADu,
        (__int64)&WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids,
        v9);
    }
  }
  CSession::RestartNtuserInactivityTimer(v11, v10);
  return WlStateMachineSetSignal(0LL, 0LL);
}
