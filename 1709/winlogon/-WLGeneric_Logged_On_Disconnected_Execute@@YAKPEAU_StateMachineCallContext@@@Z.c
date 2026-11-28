/*
 * XREFs of ?WLGeneric_Logged_On_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14005A8B0
 * Callers:
 *     <none>
 * Callees:
 *     ?ImpersonateUser@CUser@@QEAAKH@Z @ 0x140006C08 (-ImpersonateUser@CUser@@QEAAKH@Z.c)
 *     ?StopUserPresencePolling@CUser@@QEAAX_N@Z @ 0x140006C54 (-StopUserPresencePolling@CUser@@QEAAX_N@Z.c)
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x140010360 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x1400155C0 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     ?DeactivateLogonHoursTimers@CUser@@QEAAXXZ @ 0x140019908 (-DeactivateLogonHoursTimers@CUser@@QEAAXXZ.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140019A20 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     IsThemesOnLogoffPresent @ 0x140032FF4 (IsThemesOnLogoffPresent.c)
 *     ?GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z @ 0x140049280 (-GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z.c)
 *     ?WlAccessibilityOnDisconnect@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14004D440 (-WlAccessibilityOnDisconnect@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WPP_SF_ @ 0x14004FC60 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14004FCD8 (WPP_SF_D.c)
 */

__int64 __fastcall WLGeneric_Logged_On_Disconnected_Execute(struct _StateMachineCallContext *a1)
{
  unsigned int v2; // ebx
  __int64 v3; // rsi
  int v4; // r14d
  __int64 *v5; // rcx
  int v6; // r15d
  void *NotifyConfig; // rdi
  int v8; // eax
  unsigned __int16 v9; // dx
  int v10; // eax
  __int64 v12; // [rsp+20h] [rbp-38h]

  v2 = 0;
  v3 = *((_QWORD *)a1 + 1);
  v4 = 0;
  v5 = (__int64 *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xC4u, (__int64)&WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids);
  }
  v6 = *((_DWORD *)a1 + 12);
  if ( v6 != 1 )
  {
    NotifyConfig = CGlobalStore::GetNotifyConfig(*(CGlobalStore **)v3, 0, 0LL);
    if ( !NotifyConfig )
    {
      v5 = (__int64 *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xC5u, (__int64)&WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids);
      }
      goto LABEL_31;
    }
    v8 = CUser::ImpersonateUser(*(CUser **)(v3 + 24), 0);
    v2 = v8;
    if ( v8 )
    {
      v5 = (__int64 *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_31;
      }
      v9 = 198;
LABEL_30:
      WPP_SF_D(v5[2], v9, (__int64)&WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids, v8);
      goto LABEL_31;
    }
    v4 = 1;
    if ( IsThemesOnLogoffPresent() )
    {
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xC7u, (__int64)&WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids);
      }
      ThemesOnDisconnect();
    }
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xC8u, (__int64)&WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids);
    }
    v8 = InternalNotifyExecute((__int64)NotifyConfig, 8u, 0LL, 0LL, v12, 0LL);
    v2 = v8;
    v5 = (__int64 *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      v9 = 201;
      goto LABEL_30;
    }
  }
LABEL_31:
  if ( v4 )
    CUser::StopImpersonating((CUser *)v5);
  if ( v6 == 1 )
  {
    CSession::SwitchDesktop(*(_QWORD *)(v3 + 16), 2, 0LL, 0, 0);
    *(_DWORD *)(*(_QWORD *)(v3 + 16) + 224LL) = 0;
  }
  else
  {
    v10 = WlAccessibilityOnDisconnect((HANDLE **)v3);
    v2 = v10;
    if ( v10
      && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xCAu,
        (__int64)&WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids,
        v10);
    }
    CUser::DeactivateLogonHoursTimers(*(CUser **)(v3 + 24));
  }
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCBu, (__int64)&WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids);
  }
  CUser::StopUserPresencePolling(*(CUser **)(v3 + 24), 0);
  return v2;
}
