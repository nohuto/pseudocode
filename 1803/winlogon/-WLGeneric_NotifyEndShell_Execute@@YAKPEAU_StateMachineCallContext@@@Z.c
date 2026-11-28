/*
 * XREFs of ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001CBF0
 * Callers:
 *     <none>
 * Callees:
 *     IsUMgrLaunchShellInfrastructureHostPresent @ 0x140003988 (IsUMgrLaunchShellInfrastructureHostPresent.c)
 *     ?NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140005298 (-NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     ?GetLogoffFlags@CGlobalStore@@QEAAKXZ @ 0x140012B20 (-GetLogoffFlags@CGlobalStore@@QEAAKXZ.c)
 *     ?GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z @ 0x1400130A8 (-GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z @ 0x140017860 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     ?AreVisibleLogoffScriptsSet@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14001C318 (-AreVisibleLogoffScriptsSet@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?GetMachinePolicy@CMachine@@QEAAKPEBGK@Z @ 0x140029E68 (-GetMachinePolicy@CMachine@@QEAAKPEBGK@Z.c)
 *     ?AsyncSwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@K@Z @ 0x14002FC30 (-AsyncSwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@K@Z.c)
 *     ?AsyncTurnOffMonitor@CSession@@QEAAXXZ @ 0x14002FD2C (-AsyncTurnOffMonitor@CSession@@QEAAXXZ.c)
 *     ?ForceSwitchDesktopToDefaultDesktop@CSession@@QEAAXPEAH@Z @ 0x14003003C (-ForceSwitchDesktopToDefaultDesktop@CSession@@QEAAXPEAH@Z.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x140031124 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     ?ImpersonateUser@CUser@@QEAAKH@Z @ 0x140043590 (-ImpersonateUser@CUser@@QEAAKH@Z.c)
 *     ?LogoffCleanup@CUser@@QEAAXXZ @ 0x140044AC0 (-LogoffCleanup@CUser@@QEAAXXZ.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x1400472FC (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14004E818 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?IsHiberboot@@YAHK@Z @ 0x1400506E0 (-IsHiberboot@@YAHK@Z.c)
 *     ?ShutdownWindowsWrapper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x140051DE0 (-ShutdownWindowsWrapper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x14005251C (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x1400594DC (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     WluiGetShutdownResolverInfo @ 0x14006AF98 (WluiGetShutdownResolverInfo.c)
 */

unsigned int __fastcall WLGeneric_NotifyEndShell_Execute(struct _StateMachineCallContext *a1)
{
  CGlobalStore **v2; // rdi
  unsigned int LogoffFlags; // r15d
  unsigned int MachinePolicy; // esi
  int v5; // r12d
  void *NotifyConfig; // rax
  int v7; // eax
  CUser *v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  int ShutdownResolverInfo; // r15d
  CMachine *v12; // rcx
  int v13; // r9d
  CUser *v14; // rcx
  int v16; // [rsp+40h] [rbp+8h] BYREF

  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBu, (__int64)&WPP_b64ee327b6863adb1ce112d201044d8f_Traceguids);
  }
  v2 = (CGlobalStore **)*((_QWORD *)a1 + 1);
  v16 = 0;
  LogoffFlags = CGlobalStore::GetLogoffFlags(*v2);
  WLEventWrite(&WLDiagEvt_LogoffAppsTerminationToSessionEnd_Start, LogoffFlags);
  g_fSessionEndEventRequired = 1;
  CUser::LogoffCleanup(v2[3]);
  NotifyUserPresenceOnDesktopForDMAProtection(0, (struct _WLSM_GLOBAL_CONTEXT *)v2);
  UnlockWindowStation(*((_QWORD *)v2[2] + 12));
  LockWindowStation(*((_QWORD *)v2[2] + 12));
  MachinePolicy = CMachine::GetMachinePolicy(v2[1], L"ForceApplicationDesktopSwitch", 0);
  if ( (unsigned int)AreVisibleLogoffScriptsSet(v2) || MachinePolicy == 1 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCu, (__int64)&WPP_b64ee327b6863adb1ce112d201044d8f_Traceguids);
    }
    CSession::ForceSwitchDesktopToDefaultDesktop(v2[2], &v16);
    if ( v16
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xDu, (__int64)&WPP_b64ee327b6863adb1ce112d201044d8f_Traceguids);
    }
  }
  v5 = IsHiberboot(LogoffFlags);
  if ( CUser::ImpersonateUser(v2[3], 0) )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x10u, (__int64)&WPP_b64ee327b6863adb1ce112d201044d8f_Traceguids);
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xEu, (__int64)&WPP_b64ee327b6863adb1ce112d201044d8f_Traceguids);
    }
    NotifyConfig = CGlobalStore::GetNotifyConfig(*v2, 0, 0LL);
    v7 = InternalNotifyExecute(NotifyConfig, 13LL, 0LL, 0LL);
    if ( v7 )
    {
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xFu,
          (__int64)&WPP_b64ee327b6863adb1ce112d201044d8f_Traceguids,
          v7);
      }
    }
    CUser::StopImpersonating(v8);
  }
  if ( (LogoffFlags & 2) != 0 )
  {
    v9 = 8LL;
    v10 = (LogoffFlags & 0x1000000) != 0 ? 1008 : 1205;
  }
  else if ( (LogoffFlags & 9) != 0 || v5 )
  {
    v10 = 1204LL;
    v9 = 7LL;
  }
  else
  {
    v10 = 1003LL;
    v9 = 5LL;
  }
  WlDisplayStatusByResourceId(v10, v9, 16LL, v2[3]);
  g_dwResolverWaitTime = 0;
  g_fResolverForceClicked = 0;
  g_fResolverShown = 0;
  g_fLogoffTimingDataRelevant = 0;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x11u, (__int64)&WPP_b64ee327b6863adb1ce112d201044d8f_Traceguids);
  }
  ShutdownResolverInfo = WluiGetShutdownResolverInfo();
  v12 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x12u,
      (__int64)&WPP_b64ee327b6863adb1ce112d201044d8f_Traceguids,
      ShutdownResolverInfo);
    v12 = WPP_GLOBAL_Control;
  }
  if ( ShutdownResolverInfo )
  {
    if ( v12 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v12 + 7) & 0x2000) != 0 && *((_BYTE *)v12 + 25) >= 2u )
      WPP_SF_d(
        *((_QWORD *)v12 + 2),
        0x13u,
        (__int64)&WPP_b64ee327b6863adb1ce112d201044d8f_Traceguids,
        ShutdownResolverInfo);
  }
  else
  {
    g_fLogoffTimingDataRelevant = 1;
  }
  CSession::AsyncSwitchDesktop(v2[2]);
  if ( IsUMgrLaunchShellInfrastructureHostPresent() )
  {
    v13 = UMgrInformFlags(0LL);
    if ( (v13 & 0x1FFF0000) == 0x70000 )
      v13 = (unsigned __int16)v13;
    if ( v13
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x14u,
        (__int64)&WPP_b64ee327b6863adb1ce112d201044d8f_Traceguids,
        v13);
    }
  }
  if ( !CUser::ImpersonateUser(v2[3], 0) )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x15u, (__int64)&WPP_b64ee327b6863adb1ce112d201044d8f_Traceguids);
    }
    ShutdownWindowsWrapper((struct _WLSM_GLOBAL_CONTEXT *)v2, 0x810014u);
    CUser::StopImpersonating(v14);
  }
  if ( (unsigned int)CSession::IsBoundToConsole(v2[2]) && v5 )
  {
    CSession::AsyncTurnOffMonitor(v2[2]);
    *((_DWORD *)v2[2] + 54) = 1;
  }
  return WlStateMachineSetSignal(0, 0LL);
}
