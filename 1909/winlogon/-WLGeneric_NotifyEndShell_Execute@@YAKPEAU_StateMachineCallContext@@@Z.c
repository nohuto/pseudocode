/*
 * XREFs of ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140022C70
 * Callers:
 *     <none>
 * Callees:
 *     ?StopUserPresencePolling@CUser@@QEAAX_N@Z @ 0x140003E00 (-StopUserPresencePolling@CUser@@QEAAX_N@Z.c)
 *     ?AreVisibleLogoffScriptsSet@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14000CA24 (-AreVisibleLogoffScriptsSet@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?GetMachinePolicy@CMachine@@QEAAKPEBGK@Z @ 0x14000DACC (-GetMachinePolicy@CMachine@@QEAAKPEBGK@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000E618 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?StopDeferredPostAuthenticationWork@CUser@@QEAAXXZ @ 0x140010A80 (-StopDeferredPostAuthenticationWork@CUser@@QEAAXXZ.c)
 *     ?DeactivateLogonHoursTimers@CUser@@QEAAXXZ @ 0x140010E8C (-DeactivateLogonHoursTimers@CUser@@QEAAXXZ.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140018380 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x14001E620 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     ?WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z @ 0x14001E860 (-WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140022C4C (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?ShutdownWindowsWrapper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x140023454 (-ShutdownWindowsWrapper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?IsHiberboot@@YAHK@Z @ 0x140024134 (-IsHiberboot@@YAHK@Z.c)
 *     ??$WluiGetShutdownResolverInfo@HAEAHAEAHAEAKAEAK@WinlogonProvider@@SAX$$QEAHAEAH1AEAK2@Z @ 0x140025B00 (--$WluiGetShutdownResolverInfo@HAEAHAEAHAEAKAEAK@WinlogonProvider@@SAX$$QEAHAEAH1AEAK2@Z.c)
 *     ?AsyncSwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@K@Z @ 0x140026DEC (-AsyncSwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@K@Z.c)
 *     WluiGetShutdownResolverInfo @ 0x1400315A4 (WluiGetShutdownResolverInfo.c)
 *     ?AsyncTurnOffMonitor@CSession@@QEAAXXZ @ 0x140049974 (-AsyncTurnOffMonitor@CSession@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x14004A090 (__security_check_cookie.c)
 *     IsWinLogonExtPresent @ 0x14004B390 (IsWinLogonExtPresent.c)
 *     IsUMgrLaunchShellInfrastructureHostPresent @ 0x14004C1BC (IsUMgrLaunchShellInfrastructureHostPresent.c)
 *     ?NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14004DDD8 (-NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WPP_SF_ @ 0x14006426C (WPP_SF_.c)
 *     WPP_SF_d @ 0x140064290 (WPP_SF_d.c)
 *     ?ForceSwitchDesktopToDefaultDesktop@CSession@@QEAAXPEAH@Z @ 0x14007B02C (-ForceSwitchDesktopToDefaultDesktop@CSession@@QEAAXPEAH@Z.c)
 */

__int64 __fastcall WLGeneric_NotifyEndShell_Execute(struct _StateMachineCallContext *a1)
{
  DWORD v2; // esi
  struct _WLSM_GLOBAL_CONTEXT *v3; // r14
  __int64 v4; // rbx
  unsigned int v5; // r12d
  CUser *v6; // r15
  unsigned int i; // ebx
  __int64 v8; // rdi
  void *v9; // rcx
  int MachinePolicy; // ebx
  int v11; // r13d
  __int64 v12; // rcx
  DWORD v13; // ebx
  __int64 v14; // rdx
  DWORD LastError; // eax
  CMachine *v16; // rcx
  __int64 v17; // rdi
  __int64 v18; // rcx
  unsigned int v19; // eax
  CUser *v20; // rcx
  unsigned int v21; // edi
  unsigned __int16 v22; // bx
  HANDLE *v23; // r15
  unsigned __int16 *String; // rax
  unsigned __int16 *v25; // rbx
  HANDLE ProcessHeap; // rax
  CMachine *v27; // rcx
  unsigned int v28; // eax
  __int64 v29; // r9
  __int64 v30; // rcx
  DWORD v31; // eax
  CMachine *v32; // rcx
  CUser *v33; // rcx
  __int64 v34; // rbx
  __int64 v36; // [rsp+20h] [rbp-78h]
  unsigned int ShutdownResolverInfo; // [rsp+30h] [rbp-68h] BYREF
  int v38; // [rsp+34h] [rbp-64h] BYREF
  _DWORD v39[3]; // [rsp+38h] [rbp-60h] BYREF
  DWORD v40; // [rsp+44h] [rbp-54h]
  DWORD v41; // [rsp+48h] [rbp-50h]
  _QWORD v42[2]; // [rsp+50h] [rbp-48h] BYREF

  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 11LL, &WPP_cefabecc9ec93e4f7a5360d78adf8387_Traceguids);
  }
  v2 = 0;
  ShutdownResolverInfo = 0;
  v3 = (struct _WLSM_GLOBAL_CONTEXT *)*((_QWORD *)a1 + 1);
  v38 = 0;
  v4 = *(_QWORD *)v3;
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(*(_QWORD *)v3 + 16LL));
  v5 = *(_DWORD *)(v4 + 96);
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(v4 + 16));
  v39[0] = v5;
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLDiagEvt_LogoffAppsTerminationToSessionEnd_Start) )
  {
    v42[0] = v39;
    v42[1] = 4LL;
    EtwEventWrite(g_TraceRegHandle, &WLDiagEvt_LogoffAppsTerminationToSessionEnd_Start, 1u, (PEVENT_DATA_DESCRIPTOR)v42);
  }
  g_fSessionEndEventRequired = 1;
  v6 = (CUser *)*((_QWORD *)v3 + 4);
  CUser::DeactivateLogonHoursTimers(v6);
  CUser::StopDeferredPostAuthenticationWork((PTP_TIMER *)v6);
  for ( i = 0; ; ++i )
  {
    v39[2] = i;
    if ( i >= 0xE )
      break;
    v8 = 8LL * i;
    v9 = *(void **)((char *)&unk_1400C1330 + v8);
    if ( v9 )
    {
      CloseHandle(v9);
      *(_QWORD *)((char *)&unk_1400C1330 + v8) = 0LL;
    }
  }
  CUser::StopUserPresencePolling(v6, 0);
  NotifyUserPresenceOnDesktopForDMAProtection(0, v3);
  UnlockWindowStation(*(_QWORD *)(*((_QWORD *)v3 + 2) + 96LL));
  LockWindowStation(*(_QWORD *)(*((_QWORD *)v3 + 2) + 96LL));
  MachinePolicy = CMachine::GetMachinePolicy(*((CMachine **)v3 + 1), (const WCHAR *)L"ForceApplicationDesktopSwitch", 0);
  if ( (unsigned int)AreVisibleLogoffScriptsSet((CUser **)v3) || MachinePolicy == 1 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 12LL, &WPP_cefabecc9ec93e4f7a5360d78adf8387_Traceguids);
    }
    CSession::ForceSwitchDesktopToDefaultDesktop(*((CSession **)v3 + 2), &v38);
    if ( v38
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 13LL, &WPP_cefabecc9ec93e4f7a5360d78adf8387_Traceguids);
    }
  }
  v11 = IsHiberboot(v5);
  v12 = *((_QWORD *)v3 + 4);
  v13 = 0;
  v40 = 0;
  if ( ImpersonateLoggedOnUser(*(HANDLE *)(v12 + 136)) )
    goto LABEL_29;
  LastError = GetLastError();
  v13 = LastError;
  v40 = LastError;
  v16 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_52be443ba267307eb979b704b39cddbd_Traceguids, LastError);
LABEL_29:
    v16 = WPP_GLOBAL_Control;
  }
  if ( v13 )
  {
    if ( v16 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v16 + 7) & 0x2000) != 0 && *((_BYTE *)v16 + 25) >= 2u )
      WPP_SF_(*((_QWORD *)v16 + 2), 16LL, &WPP_cefabecc9ec93e4f7a5360d78adf8387_Traceguids);
  }
  else
  {
    if ( v16 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v16 + 7) & 0x100) != 0 && *((_BYTE *)v16 + 25) >= 4u )
      WPP_SF_(*((_QWORD *)v16 + 2), 14LL, &WPP_cefabecc9ec93e4f7a5360d78adf8387_Traceguids);
    v17 = *(_QWORD *)v3;
    RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(*(_QWORD *)v3 + 16LL));
    RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(v17 + 16));
    v18 = *(_QWORD *)(v17 + 184);
    if ( !v18 )
    {
      SetLastError(0);
      v18 = *(_QWORD *)(v17 + 184);
    }
    v19 = InternalNotifyExecute(v18, 0xDu, 0LL, 0LL, v36, 0LL);
    if ( v19 )
    {
      v20 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 15LL, &WPP_cefabecc9ec93e4f7a5360d78adf8387_Traceguids, v19);
      }
    }
    CUser::StopImpersonating(v20);
  }
  if ( (v5 & 2) != 0 )
  {
    v21 = 8;
    v22 = 1008;
    if ( (v5 & 0x1000000) == 0 )
      v22 = 1205;
  }
  else if ( (v5 & 9) != 0 || v11 )
  {
    v22 = 1204;
    v21 = 7;
  }
  else
  {
    v22 = 1003;
    v21 = 5;
  }
  v23 = (HANDLE *)*((_QWORD *)v3 + 4);
  if ( (unsigned __int8)IsWinLogonExtPresent(v16, v14) )
  {
    String = AllocAndLoadString(v22, v23);
    v25 = String;
    if ( String )
    {
      WlDisplayStatus((__int64)String, v21, 0x10u);
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v25);
    }
  }
  g_dwResolverWaitTime = 0;
  g_fResolverUserClicked = 0;
  g_fResolverShown = 0;
  g_fLogoffTimingDataRelevant = 0;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 17LL, &WPP_cefabecc9ec93e4f7a5360d78adf8387_Traceguids);
  }
  ShutdownResolverInfo = WluiGetShutdownResolverInfo(&g_fResolverShown, &g_fResolverUserClicked, &g_dwResolverWaitTime);
  v38 = 0;
  WinlogonProvider::WluiGetShutdownResolverInfo<int,int &,int &,unsigned long &,unsigned long &>(
    (unsigned int)&v38,
    (unsigned int)&g_fResolverShown,
    (unsigned int)&g_fResolverUserClicked,
    (unsigned int)&g_dwResolverWaitTime,
    (__int64)&ShutdownResolverInfo);
  v27 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      18LL,
      &WPP_cefabecc9ec93e4f7a5360d78adf8387_Traceguids,
      ShutdownResolverInfo);
    v27 = WPP_GLOBAL_Control;
  }
  if ( ShutdownResolverInfo )
  {
    if ( v27 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v27 + 7) & 0x2000) != 0 && *((_BYTE *)v27 + 25) >= 2u )
      WPP_SF_d(*((_QWORD *)v27 + 2), 19LL, &WPP_cefabecc9ec93e4f7a5360d78adf8387_Traceguids, ShutdownResolverInfo);
  }
  else
  {
    g_fLogoffTimingDataRelevant = 1;
  }
  CSession::AsyncSwitchDesktop(*((_QWORD *)v3 + 2));
  if ( (unsigned __int8)IsUMgrLaunchShellInfrastructureHostPresent() )
  {
    v28 = UMgrInformFlags(0LL);
    v29 = v28;
    if ( (v28 & 0x1FFF0000) == 0x70000 )
      v29 = (unsigned __int16)v28;
    if ( (_DWORD)v29
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 20LL, &WPP_cefabecc9ec93e4f7a5360d78adf8387_Traceguids, v29);
    }
  }
  v30 = *((_QWORD *)v3 + 4);
  v41 = 0;
  if ( ImpersonateLoggedOnUser(*(HANDLE *)(v30 + 136)) )
    goto LABEL_85;
  v31 = GetLastError();
  v2 = v31;
  v41 = v31;
  v32 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_52be443ba267307eb979b704b39cddbd_Traceguids, v31);
LABEL_85:
    v32 = WPP_GLOBAL_Control;
  }
  if ( !v2 )
  {
    if ( v32 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v32 + 7) & 0x2000) != 0 && *((_BYTE *)v32 + 25) >= 4u )
      WPP_SF_(*((_QWORD *)v32 + 2), 21LL, &WPP_cefabecc9ec93e4f7a5360d78adf8387_Traceguids);
    ShutdownWindowsWrapper(v3, 0x810014u);
    CUser::StopImpersonating(v33);
  }
  v34 = *((_QWORD *)v3 + 2);
  if ( RtlGetActiveConsoleId() == *(_DWORD *)(v34 + 88) && v11 )
  {
    CSession::AsyncTurnOffMonitor(*((PVOID *)v3 + 2));
    *(_DWORD *)(*((_QWORD *)v3 + 2) + 216LL) = 1;
  }
  return WlStateMachineSetSignal(0LL, 0LL);
}
