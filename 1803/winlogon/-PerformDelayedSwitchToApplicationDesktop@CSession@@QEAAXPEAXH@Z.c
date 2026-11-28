/*
 * XREFs of ?PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z @ 0x14003BA70
 * Callers:
 *     ?WLGeneric_NotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400283A0 (-WLGeneric_NotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     ?StopGlobalTraceLoggingActivity@CGlobalStore@@QEAAXKW4WinLogonActivityStopReason@@W4WinLogonActivityType@@HHHKH@Z @ 0x140013BFC (-StopGlobalTraceLoggingActivity@CGlobalStore@@QEAAXKW4WinLogonActivityStopReason@@W4WinLogonActi.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140017820 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     WPP_SF_lll @ 0x140029C28 (WPP_SF_lll.c)
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x14002A2C8 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x140031124 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     ?IsUserOOBE@@YA_NXZ @ 0x14003B8F0 (-IsUserOOBE@@YA_NXZ.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x14003C788 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?SetShellStartupCompleteOrTimedOut@CSession@@QEAAXHW4ShellStartupWaitStopReason@@J@Z @ 0x14003CAA4 (-SetShellStartupCompleteOrTimedOut@CSession@@QEAAXHW4ShellStartupWaitStopReason@@J@Z.c)
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x14003CD9C (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     ?ImpersonateUser@CUser@@QEAAKH@Z @ 0x140043590 (-ImpersonateUser@CUser@@QEAAKH@Z.c)
 *     ?RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z @ 0x1400453F8 (-RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z.c)
 *     ?RegSetDWORD@CUser@@QEAAKPEBG0K@Z @ 0x14004563C (-RegSetDWORD@CUser@@QEAAKPEBG0K@Z.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x1400472FC (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?PerformPostOOBEWorkIfNecessary@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400511F0 (-PerformPostOOBEWorkIfNecessary@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x14005251C (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     WluiInformLogonUI @ 0x14006B068 (WluiInformLogonUI.c)
 *     WluiNotifyIsReadyForDesktopSwitch @ 0x14006B12C (WluiNotifyIsReadyForDesktopSwitch.c)
 *     WluiReleaseUI @ 0x14006B510 (WluiReleaseUI.c)
 */

void __fastcall CSession::PerformDelayedSwitchToApplicationDesktop(CSession *this, CSession **a2, int a3)
{
  signed int v4; // ebx
  int v5; // r13d
  BOOL IsBoundToConsole; // eax
  __int64 v7; // rdx
  __int64 v8; // r8
  unsigned int v9; // r9d
  HKEY v10; // rcx
  unsigned int v11; // r9d
  HKEY v12; // rcx
  unsigned int v13; // r9d
  const unsigned __int16 *v14; // rdx
  CMachine *v15; // rcx
  const unsigned __int16 *v16; // r8
  unsigned int v17; // r9d
  CMachine *v18; // rcx
  __int64 v19; // rdx
  __int64 *v20; // rcx
  int v21; // eax
  __int64 *v22; // rcx
  DWORD LastError; // r9d
  unsigned __int16 v24; // dx
  int v25; // eax
  DWORD v26; // eax
  unsigned __int16 v27; // dx
  HANDLE EventW; // rax
  NTSTATUS v29; // eax
  NTSTATUS v30; // ebx
  LARGE_INTEGER *v31; // r8
  void *IsReadyForDesktopSwitch; // r12
  DWORD v33; // eax
  const EVENT_DESCRIPTOR *v34; // rcx
  __int64 v35; // rdx
  __int64 v36; // rcx
  int v37; // [rsp+20h] [rbp-98h]
  int v38; // [rsp+28h] [rbp-90h]
  DWORD dwFlags; // [rsp+58h] [rbp-60h] BYREF
  int v40; // [rsp+5Ch] [rbp-5Ch] BYREF
  int v41; // [rsp+60h] [rbp-58h] BYREF
  unsigned int v42; // [rsp+64h] [rbp-54h] BYREF
  unsigned int v43; // [rsp+68h] [rbp-50h] BYREF
  unsigned int v44; // [rsp+6Ch] [rbp-4Ch] BYREF
  BOOL v45; // [rsp+70h] [rbp-48h]
  BOOL v46; // [rsp+74h] [rbp-44h]
  __int64 v47; // [rsp+78h] [rbp-40h] BYREF
  unsigned int v50; // [rsp+D8h] [rbp+20h] BYREF

  v4 = 87;
  v5 = 0;
  v50 = 30;
  IsBoundToConsole = CSession::IsBoundToConsole(a2[2]);
  v45 = !IsBoundToConsole;
  v46 = v45;
  if ( IsUserOOBE((HKEY)!IsBoundToConsole, v7, v8, v9)
    || (v40 = 0,
        SHRegGetBOOLWithREGSAM(
          v10,
          L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Authentication\\CFL\\ExperienceManagerData",
          L"LaunchCflScenario",
          v11,
          &v40),
        v40)
    || (v41 = 0,
        SHRegGetBOOLWithREGSAM(
          v12,
          L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Authentication\\CFL\\ExperienceManagerData",
          L"TransitionCflScenario",
          v13,
          &v41),
        v41) )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x38u, (__int64)&WPP_199de22d4e9934ba0fd6a46dfe4e7c70_Traceguids);
    }
    v50 = 600;
  }
  v42 = 1;
  CUser::RegQueryDWORD(a2[3], L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon", L"FirstLogon", 1u, &v42);
  if ( v42 == 1 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x39u, (__int64)&WPP_199de22d4e9934ba0fd6a46dfe4e7c70_Traceguids);
    }
    *((_DWORD *)a2[3] + 120) = 1;
    v50 = 600;
    CUser::RegSetDWORD(a2[3], v14, v16, v17);
    CMachine::RegQueryDWORD(
      v18,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
      (const WCHAR *)L"FirstLogonTimeout",
      v50,
      (BYTE *)&v50);
  }
  CMachine::RegQueryDWORD(
    v15,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
    (const WCHAR *)L"DelayedDesktopSwitchTimeout",
    v50,
    (BYTE *)&v50);
  CUser::RegQueryDWORD(
    a2[3],
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
    L"DelayedDesktopSwitchTimeout",
    v50,
    &v50);
  if ( !v50 )
  {
    v20 = (__int64 *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x3Au, (__int64)&WPP_199de22d4e9934ba0fd6a46dfe4e7c70_Traceguids);
    }
    goto LABEL_77;
  }
  if ( *((_DWORD *)a2[3] + 120) )
  {
    v43 = 0;
    CMachine::RegQueryDWORD(
      0LL,
      L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
      (const WCHAR *)L"EnableFirstLogonAnimation",
      0,
      (BYTE *)&v43);
    v44 = 1;
    CMachine::RegQueryDWORD(
      (CMachine *)1,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
      (const WCHAR *)L"EnableFirstLogonAnimation",
      1u,
      (BYTE *)&v44);
    if ( !v43 || !v44 || a3 )
    {
LABEL_51:
      if ( !g_fLaunchedFirstLogonAnimation )
        WlDisplayStatusByResourceId(1011LL, 4LL, 16LL, a2[3]);
      goto LABEL_53;
    }
    dwFlags = 0;
    v21 = CUser::ImpersonateUser(a2[3], 0);
    v4 = v21;
    if ( v21 )
    {
      v20 = (__int64 *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x3Bu,
          (__int64)&WPP_199de22d4e9934ba0fd6a46dfe4e7c70_Traceguids,
          v21);
      }
      goto LABEL_77;
    }
    if ( GetProfileType(&dwFlags) )
    {
      v22 = (__int64 *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        v24 = 61;
        LastError = dwFlags;
        goto LABEL_38;
      }
    }
    else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
           && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      LastError = GetLastError();
      v24 = 60;
      v22 = (__int64 *)WPP_GLOBAL_Control;
LABEL_38:
      WPP_SF_d(v22[2], v24, (__int64)&WPP_199de22d4e9934ba0fd6a46dfe4e7c70_Traceguids, LastError);
    }
    CUser::StopImpersonating((CUser *)v22);
    v5 = 0;
    if ( (dwFlags & 1) != 0 || g_fLaunchedFirstLogonAnimation )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x3Fu, (__int64)&WPP_199de22d4e9934ba0fd6a46dfe4e7c70_Traceguids);
      }
    }
    else
    {
      v25 = WluiInformLogonUI(5LL, 4LL, 0LL);
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        v38 = v25;
        v37 = 4;
        WPP_SF_lll(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x3Eu,
          (__int64)&WPP_199de22d4e9934ba0fd6a46dfe4e7c70_Traceguids,
          5);
      }
      g_fLaunchedFirstLogonAnimation = 1;
      if ( v50 == 600 )
        v50 = 600;
    }
    goto LABEL_51;
  }
LABEL_53:
  v26 = CUser::ImpersonateUser(a2[3], 0);
  v4 = v26;
  if ( v26 )
  {
    v20 = (__int64 *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_77;
    }
    v27 = 64;
    goto LABEL_58;
  }
  v5 = 1;
  EventW = CreateEventW(0LL, 1, 0, L"ShellDesktopSwitchEvent");
  *((_QWORD *)this + 23) = EventW;
  if ( !EventW )
  {
    v26 = GetLastError();
    v4 = v26;
    v20 = (__int64 *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_77;
    }
    v27 = 65;
LABEL_58:
    WPP_SF_d(v20[2], v27, (__int64)&WPP_199de22d4e9934ba0fd6a46dfe4e7c70_Traceguids, v26);
    goto LABEL_77;
  }
  v29 = TpAllocWait((PTP_WAIT *)this + 22, PerformDelayedSwitchToApplicationDesktopCallback, a2, 0LL);
  v30 = v29;
  if ( v29 >= 0 )
  {
    v47 = -10000000LL * v50;
    v31 = (LARGE_INTEGER *)&v47;
    if ( v50 == -1 )
      v31 = 0LL;
    TpSetWait(*((PTP_WAIT *)this + 22), *((HANDLE *)this + 23), v31);
    v20 = (__int64 *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x43u,
        (__int64)&WPP_199de22d4e9934ba0fd6a46dfe4e7c70_Traceguids,
        v50);
    }
    v4 = 0;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x42u,
        (__int64)&WPP_199de22d4e9934ba0fd6a46dfe4e7c70_Traceguids,
        v29);
    }
    v4 = RtlNtStatusToDosError(v30);
  }
LABEL_77:
  if ( v5 )
    CUser::StopImpersonating((CUser *)v20);
  if ( v4 )
  {
    if ( !a3 )
    {
      IsReadyForDesktopSwitch = (void *)WluiNotifyIsReadyForDesktopSwitch(v20, v19);
      if ( IsReadyForDesktopSwitch )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            a3 + 68,
            (__int64)&WPP_199de22d4e9934ba0fd6a46dfe4e7c70_Traceguids);
        }
        v33 = WaitForSingleObject(IsReadyForDesktopSwitch, 0x1388u);
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x45u,
            (__int64)&WPP_199de22d4e9934ba0fd6a46dfe4e7c70_Traceguids,
            v33);
        }
        CloseHandle(IsReadyForDesktopSwitch);
      }
      CSession::SwitchDesktop(a2[2], 2LL, 0LL, 0LL, 0);
      CGlobalStore::StopGlobalTraceLoggingActivity((RTL_SRWLOCK *)*a2, *((_DWORD *)a2[2] + 22), 0, 0, v45, 0, 0, v4, 0);
    }
    v34 = (const EVENT_DESCRIPTOR *)&WLDiagEvt_FirstLogonSuccessSwitchToUserDesktop_Stop;
    if ( !*((_DWORD *)a2[3] + 120) )
      v34 = &WLDiagEvt_NthLogonSuccessSwitchToUserDesktop_Stop;
    WLEventWrite(v34);
    PerformPostOOBEWorkIfNecessary((struct _WLSM_GLOBAL_CONTEXT *)a2);
    if ( !a3 )
      WluiReleaseUI(v36, v35);
    if ( v4 > 0 )
      v4 = (unsigned __int16)v4 | 0xC0070000;
    CSession::SetShellStartupCompleteOrTimedOut(a2[2], v35, 2LL, (unsigned int)v4, v37, v38);
  }
}
