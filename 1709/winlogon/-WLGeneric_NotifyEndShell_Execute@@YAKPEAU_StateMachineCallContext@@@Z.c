/*
 * XREFs of ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140029C50
 * Callers:
 *     <none>
 * Callees:
 *     ?AsyncSwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@K@Z @ 0x140010260 (-AsyncSwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@K@Z.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x140010300 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     ?GetLogoffFlags@CGlobalStore@@QEAAKXZ @ 0x140012900 (-GetLogoffFlags@CGlobalStore@@QEAAKXZ.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x1400155C0 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     ?LogoffCleanup@CUser@@QEAAXXZ @ 0x140018ED8 (-LogoffCleanup@CUser@@QEAAXXZ.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140019A20 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x14001FCA0 (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     ?GetMachinePolicy@CMachine@@QEAAKPEBGK@Z @ 0x140024B00 (-GetMachinePolicy@CMachine@@QEAAKPEBGK@Z.c)
 *     ?IsHiberboot@@YAHK@Z @ 0x140026BC4 (-IsHiberboot@@YAHK@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z @ 0x140028DA8 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140029B34 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?ShutdownWindowsWrapper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x14002A254 (-ShutdownWindowsWrapper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     WluiGetShutdownResolverInfo @ 0x14002A37C (WluiGetShutdownResolverInfo.c)
 *     ?AreVisibleLogoffScriptsSet@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14002A430 (-AreVisibleLogoffScriptsSet@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?AsyncTurnOffMonitor@CSession@@QEAAXXZ @ 0x14003042C (-AsyncTurnOffMonitor@CSession@@QEAAXXZ.c)
 *     IsUMgrLaunchShellInfrastructureHostPresent @ 0x140033B7C (IsUMgrLaunchShellInfrastructureHostPresent.c)
 *     WPP_SF_ @ 0x14004FC60 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14004FCD8 (WPP_SF_D.c)
 *     ?ForceSwitchDesktopToDefaultDesktop@CSession@@QEAAXPEAH@Z @ 0x140060A40 (-ForceSwitchDesktopToDefaultDesktop@CSession@@QEAAXPEAH@Z.c)
 */

__int64 __fastcall WLGeneric_NotifyEndShell_Execute(struct _StateMachineCallContext *a1)
{
  CGlobalStore **v2; // rsi
  unsigned int LogoffFlags; // r12d
  int MachinePolicy; // ebx
  unsigned __int8 v5; // dl
  int v6; // r13d
  DWORD LastError; // ebx
  CSession *v8; // rcx
  CGlobalStore *v9; // r13
  unsigned int v10; // eax
  CUser *v11; // rcx
  unsigned __int16 v12; // cx
  unsigned int v13; // edx
  unsigned int ShutdownResolverInfo; // ebx
  CSession *v15; // rcx
  unsigned int v16; // eax
  __int64 v17; // r9
  DWORD v18; // ebx
  CSession *v19; // rcx
  CUser *v20; // rcx
  __int64 v22; // [rsp+20h] [rbp-38h]
  int v23; // [rsp+60h] [rbp+8h] BYREF

  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 11LL, &WPP_f7d8608f83123ed377e200fb94de54e5_Traceguids);
  }
  v2 = (CGlobalStore **)*((_QWORD *)a1 + 1);
  v23 = 0;
  LogoffFlags = CGlobalStore::GetLogoffFlags(*v2);
  WLEventWrite(&WLDiagEvt_LogoffAppsTerminationToSessionEnd_Start, LogoffFlags);
  g_fSessionEndEventRequired = 1;
  CUser::LogoffCleanup(v2[3]);
  UnlockWindowStation(*((_QWORD *)v2[2] + 12));
  LockWindowStation(*((_QWORD *)v2[2] + 12));
  MachinePolicy = CMachine::GetMachinePolicy(v2[1], (const WCHAR *)L"ForceApplicationDesktopSwitch", 0);
  if ( (unsigned int)AreVisibleLogoffScriptsSet((struct _WLSM_GLOBAL_CONTEXT *)v2) || MachinePolicy == 1 )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 12LL, &WPP_f7d8608f83123ed377e200fb94de54e5_Traceguids);
    }
    CSession::ForceSwitchDesktopToDefaultDesktop(v2[2], &v23);
    if ( v23
      && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 13LL, &WPP_f7d8608f83123ed377e200fb94de54e5_Traceguids);
    }
  }
  v6 = IsHiberboot(LogoffFlags, v5);
  v23 = v6;
  LastError = 0;
  if ( ImpersonateLoggedOnUser(*((HANDLE *)v2[3] + 17)) )
    goto LABEL_6;
  LastError = GetLastError();
  v8 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 21LL, &WPP_9ef627bfa1073328771169e1341c0396_Traceguids, LastError);
LABEL_6:
    v8 = WPP_GLOBAL_Control;
  }
  if ( LastError )
  {
    if ( v8 != (CSession *)&WPP_GLOBAL_Control && (*((_DWORD *)v8 + 7) & 0x2000) != 0 && *((_BYTE *)v8 + 25) >= 2u )
      WPP_SF_(*((_QWORD *)v8 + 2), 16LL, &WPP_f7d8608f83123ed377e200fb94de54e5_Traceguids);
  }
  else
  {
    if ( v8 != (CSession *)&WPP_GLOBAL_Control && (*((_DWORD *)v8 + 7) & 0x100) != 0 && *((_BYTE *)v8 + 25) >= 4u )
      WPP_SF_(*((_QWORD *)v8 + 2), 14LL, &WPP_f7d8608f83123ed377e200fb94de54e5_Traceguids);
    v9 = *v2;
    RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)((char *)*v2 + 16));
    RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)((char *)v9 + 16));
    if ( !*((_QWORD *)v9 + 16) )
      SetLastError(0);
    v10 = InternalNotifyExecute(*((_QWORD *)v9 + 16), 0xDu, 0LL, 0LL, v22, 0LL);
    if ( v10 )
    {
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 15LL, &WPP_f7d8608f83123ed377e200fb94de54e5_Traceguids, v10);
      }
    }
    CUser::StopImpersonating(v11);
    v6 = v23;
  }
  if ( (LogoffFlags & 2) != 0 )
  {
    v13 = 8;
    v12 = (LogoffFlags & 0x1000000) != 0 ? 1008 : 1205;
  }
  else if ( (LogoffFlags & 9) != 0 || v6 )
  {
    v12 = 1204;
    v13 = 7;
  }
  else
  {
    v12 = 1003;
    v13 = 5;
  }
  WlDisplayStatusByResourceId(v12, v13, 0x10u, (HANDLE *)v2[3]);
  g_dwResolverWaitTime = 0;
  g_fResolverForceClicked = 0;
  g_fResolverShown = 0;
  g_fLogoffTimingDataRelevant = 0;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 17LL, &WPP_f7d8608f83123ed377e200fb94de54e5_Traceguids);
  }
  ShutdownResolverInfo = WluiGetShutdownResolverInfo();
  v15 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      18LL,
      &WPP_f7d8608f83123ed377e200fb94de54e5_Traceguids,
      ShutdownResolverInfo);
    v15 = WPP_GLOBAL_Control;
  }
  if ( ShutdownResolverInfo )
  {
    if ( v15 != (CSession *)&WPP_GLOBAL_Control && (*((_DWORD *)v15 + 7) & 0x2000) != 0 && *((_BYTE *)v15 + 25) >= 2u )
      WPP_SF_D(*((_QWORD *)v15 + 2), 19LL, &WPP_f7d8608f83123ed377e200fb94de54e5_Traceguids, ShutdownResolverInfo);
  }
  else
  {
    g_fLogoffTimingDataRelevant = 1;
  }
  CSession::AsyncSwitchDesktop((__int64)v2[2]);
  if ( (unsigned __int8)IsUMgrLaunchShellInfrastructureHostPresent() )
  {
    v16 = UMgrInformFlags(0LL);
    v17 = v16;
    if ( (v16 & 0x1FFF0000) == 0x70000 )
      v17 = (unsigned __int16)v16;
    if ( (_DWORD)v17
      && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 20LL, &WPP_f7d8608f83123ed377e200fb94de54e5_Traceguids, v17);
    }
  }
  v18 = 0;
  if ( ImpersonateLoggedOnUser(*((HANDLE *)v2[3] + 17)) )
    goto LABEL_29;
  v18 = GetLastError();
  v19 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 21LL, &WPP_9ef627bfa1073328771169e1341c0396_Traceguids, v18);
LABEL_29:
    v19 = WPP_GLOBAL_Control;
  }
  if ( !v18 )
  {
    if ( v19 != (CSession *)&WPP_GLOBAL_Control && (*((_DWORD *)v19 + 7) & 0x2000) != 0 && *((_BYTE *)v19 + 25) >= 4u )
      WPP_SF_(*((_QWORD *)v19 + 2), 21LL, &WPP_f7d8608f83123ed377e200fb94de54e5_Traceguids);
    ShutdownWindowsWrapper((struct _WLSM_GLOBAL_CONTEXT *)v2, 0x810014u);
    CUser::StopImpersonating(v20);
  }
  if ( CSession::IsBoundToConsole(v2[2]) && v6 )
  {
    CSession::AsyncTurnOffMonitor(v2[2]);
    *((_DWORD *)v2[2] + 54) = 1;
  }
  return WlStateMachineSetSignal(0LL, 0LL);
}
