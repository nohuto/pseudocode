/*
 * XREFs of ?PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z @ 0x14000CA24
 * Callers:
 *     ?WLGeneric_NotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140031700 (-WLGeneric_NotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x1400047E4 (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14000DD30 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z @ 0x14000EA30 (-RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z.c)
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x14000EC10 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140011880 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140013454 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     WluiInformLogonUI @ 0x140013C78 (WluiInformLogonUI.c)
 *     WluiReleaseUI @ 0x1400146E4 (WluiReleaseUI.c)
 *     WluiNotifyIsReadyForDesktopSwitch @ 0x140015200 (WluiNotifyIsReadyForDesktopSwitch.c)
 *     ?IsUserOOBE@@YA_NXZ @ 0x1400169A0 (-IsUserOOBE@@YA_NXZ.c)
 *     ?StopGlobalTraceLoggingActivity@CGlobalStore@@QEAAXKW4WinLogonActivityStopReason@@W4WinLogonActivityType@@HHHKH@Z @ 0x140016E34 (-StopGlobalTraceLoggingActivity@CGlobalStore@@QEAAXKW4WinLogonActivityStopReason@@W4WinLogonActi.c)
 *     ?PerformPostOOBEWorkIfNecessary@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140028D3C (-PerformPostOOBEWorkIfNecessary@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?SetShellStartupCompleteOrTimedOut@CSession@@QEAAXHW4ShellStartupWaitStopReason@@J@Z @ 0x140029004 (-SetShellStartupCompleteOrTimedOut@CSession@@QEAAXHW4ShellStartupWaitStopReason@@J@Z.c)
 *     ?IsCredentialReset@@YA_NXZ @ 0x140030594 (-IsCredentialReset@@YA_NXZ.c)
 *     ?IsAutoLogonAfterCredentialReset@@YA_NXZ @ 0x140030600 (-IsAutoLogonAfterCredentialReset@@YA_NXZ.c)
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x1400345A0 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     WPP_SF_ @ 0x1400619B8 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1400619E4 (WPP_SF_d.c)
 *     WPP_SF_lll @ 0x14006D018 (WPP_SF_lll.c)
 *     ?ImpersonateUser@CUser@@QEAAKH@Z @ 0x14007F98C (-ImpersonateUser@CUser@@QEAAKH@Z.c)
 *     ?RegSetDWORD@CUser@@QEAAKPEBG0K@Z @ 0x140080558 (-RegSetDWORD@CUser@@QEAAKPEBG0K@Z.c)
 */

void __fastcall CSession::PerformDelayedSwitchToApplicationDesktop(CSession *this, _QWORD *a2, int a3)
{
  ULONG v4; // edi
  int v5; // r13d
  __int64 v6; // rbx
  CMachine *v7; // rcx
  CMachine *v8; // rcx
  __int64 v9; // rcx
  CMachine *v10; // rcx
  HANDLE EventW; // rax
  NTSTATUS v12; // eax
  NTSTATUS v13; // edi
  LARGE_INTEGER *v14; // r8
  CMachine *v15; // rcx
  unsigned int v16; // eax
  CMachine *v17; // rcx
  __int64 v18; // r9
  __int64 v19; // rdx
  unsigned int v20; // ecx
  DWORD LastError; // eax
  __int64 v22; // rdx
  __int64 v23; // r9
  DWORD v24; // eax
  void *IsReadyForDesktopSwitch; // r12
  DWORD v26; // eax
  const EVENT_DESCRIPTOR *v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rcx
  unsigned int *v30; // [rsp+20h] [rbp-98h]
  DWORD dwFlags; // [rsp+58h] [rbp-60h] BYREF
  unsigned int v32; // [rsp+5Ch] [rbp-5Ch] BYREF
  unsigned int v33; // [rsp+60h] [rbp-58h] BYREF
  unsigned int v34; // [rsp+64h] [rbp-54h] BYREF
  int v35; // [rsp+68h] [rbp-50h]
  DWORD v36; // [rsp+6Ch] [rbp-4Ch]
  BOOL v37; // [rsp+70h] [rbp-48h]
  BOOL v38; // [rsp+74h] [rbp-44h]
  __int64 v39; // [rsp+78h] [rbp-40h] BYREF
  unsigned int v42; // [rsp+D8h] [rbp+20h] BYREF

  v4 = 87;
  v5 = 0;
  v42 = 30;
  v6 = a2[2];
  v37 = RtlGetActiveConsoleId() != *(_DWORD *)(v6 + 88);
  v38 = v37;
  v35 = *(_DWORD *)(a2[4] + 520LL);
  if ( IsUserOOBE() || IsCredentialReset() || IsAutoLogonAfterCredentialReset() )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 63LL, &WPP_43de38fa503936b638e5d14bd3e2604f_Traceguids);
    }
    v42 = 600;
  }
  v32 = 1;
  CUser::RegQueryDWORD(
    (CUser *)a2[4],
    L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
    L"FirstLogon",
    1u,
    &v32);
  if ( v32 == 1 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 64LL, &WPP_43de38fa503936b638e5d14bd3e2604f_Traceguids);
    }
    *(_DWORD *)(a2[4] + 512LL) = 1;
    v42 = 600;
    CUser::RegSetDWORD((CUser *)a2[4], L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon", L"FirstLogon", 0);
    CMachine::RegQueryDWORD(
      v15,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
      L"FirstLogonTimeout",
      v42,
      &v42);
  }
  CMachine::RegQueryDWORD(
    v7,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
    L"DelayedDesktopSwitchTimeout",
    v42,
    &v42);
  CUser::RegQueryDWORD(
    (CUser *)a2[4],
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
    L"DelayedDesktopSwitchTimeout",
    v42,
    &v42);
  if ( v42 )
  {
    if ( !*(_DWORD *)(a2[4] + 512LL) )
      goto LABEL_7;
    v33 = 0;
    CMachine::RegQueryDWORD(
      v8,
      L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
      L"EnableFirstLogonAnimation",
      0,
      &v33);
    v34 = 1;
    CMachine::RegQueryDWORD(
      (CMachine *)1,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
      L"EnableFirstLogonAnimation",
      1u,
      &v34);
    if ( !v33 || !v34 || a3 )
    {
LABEL_62:
      if ( !g_fLaunchedFirstLogonAnimation )
      {
        v20 = 1013;
        if ( v35 != 1 )
          v20 = 1011;
        WlDisplayStatusByResourceId(v20, 4u, 0x10u, (struct CUser *)a2[4]);
      }
LABEL_7:
      v9 = a2[4];
      v4 = 0;
      v36 = 0;
      if ( !ImpersonateLoggedOnUser(*(HANDLE *)(v9 + 136)) )
      {
        LastError = GetLastError();
        v4 = LastError;
        v36 = LastError;
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
LABEL_9:
          if ( v4 )
          {
            if ( v10 == (CMachine *)&WPP_GLOBAL_Control
              || (*((_DWORD *)v10 + 7) & 0x1000) == 0
              || *((_BYTE *)v10 + 25) < 2u )
            {
              goto LABEL_86;
            }
            v22 = 71LL;
            v23 = v4;
          }
          else
          {
            v5 = 1;
            EventW = CreateEventW(0LL, 1, 0, L"ShellDesktopSwitchEvent");
            *((_QWORD *)this + 23) = EventW;
            if ( EventW )
            {
              v12 = TpAllocWait((PTP_WAIT *)this + 22, PerformDelayedSwitchToApplicationDesktopCallback, a2, 0LL);
              v13 = v12;
              if ( v12 < 0 )
              {
                if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                  && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                {
                  WPP_SF_d(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    73LL,
                    &WPP_43de38fa503936b638e5d14bd3e2604f_Traceguids,
                    (unsigned int)v12);
                }
                v4 = RtlNtStatusToDosError(v13);
              }
              else
              {
                v39 = -10000000LL * v42;
                RecordBlackboxInfo(L"ShellStartup", 1, (struct _WLSM_GLOBAL_CONTEXT *)a2);
                v14 = (LARGE_INTEGER *)&v39;
                if ( v42 == -1 )
                  v14 = 0LL;
                TpSetWait(*((PTP_WAIT *)this + 22), *((HANDLE *)this + 23), v14);
                v10 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                  && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
                {
                  WPP_SF_d(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    74LL,
                    &WPP_43de38fa503936b638e5d14bd3e2604f_Traceguids,
                    v42);
                }
                v4 = 0;
              }
              goto LABEL_86;
            }
            v24 = GetLastError();
            v4 = v24;
            v10 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
              || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
            {
              goto LABEL_86;
            }
            v22 = 72LL;
            v23 = v24;
          }
          WPP_SF_d(*((_QWORD *)v10 + 2), v22, &WPP_43de38fa503936b638e5d14bd3e2604f_Traceguids, v23);
          goto LABEL_86;
        }
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_1e016db6d8ff36d9bc506cad8265ce38_Traceguids, LastError);
      }
      v10 = WPP_GLOBAL_Control;
      goto LABEL_9;
    }
    dwFlags = 0;
    v16 = CUser::ImpersonateUser((CUser *)a2[4], 0);
    v4 = v16;
    if ( v16 )
    {
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 66LL, &WPP_43de38fa503936b638e5d14bd3e2604f_Traceguids, v16);
      }
      goto LABEL_86;
    }
    if ( GetProfileType(&dwFlags) )
    {
      v17 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        v19 = 68LL;
        v18 = dwFlags;
        goto LABEL_49;
      }
    }
    else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
           && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v18 = GetLastError();
      v19 = 67LL;
      v17 = WPP_GLOBAL_Control;
LABEL_49:
      WPP_SF_d(*((_QWORD *)v17 + 2), v19, &WPP_43de38fa503936b638e5d14bd3e2604f_Traceguids, v18);
    }
    CUser::StopImpersonating(v17);
    v5 = 0;
    if ( (dwFlags & 1) != 0 || g_fLaunchedFirstLogonAnimation )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 70LL, &WPP_43de38fa503936b638e5d14bd3e2604f_Traceguids);
      }
    }
    else
    {
      WluiInformLogonUI(5LL, 4LL, 0LL);
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_lll(*((_QWORD *)WPP_GLOBAL_Control + 2), 69LL, &WPP_43de38fa503936b638e5d14bd3e2604f_Traceguids);
      }
      g_fLaunchedFirstLogonAnimation = 1;
      if ( v42 == 600 )
        v42 = 600;
    }
    goto LABEL_62;
  }
  v10 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 65LL, &WPP_43de38fa503936b638e5d14bd3e2604f_Traceguids);
  }
LABEL_86:
  if ( v5 )
    CUser::StopImpersonating(v10);
  if ( v4 )
  {
    if ( !a3 )
    {
      IsReadyForDesktopSwitch = (void *)WluiNotifyIsReadyForDesktopSwitch();
      if ( IsReadyForDesktopSwitch )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            (unsigned int)(a3 + 75),
            &WPP_43de38fa503936b638e5d14bd3e2604f_Traceguids);
        }
        v26 = WaitForSingleObject(IsReadyForDesktopSwitch, 0x1388u);
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 76LL, &WPP_43de38fa503936b638e5d14bd3e2604f_Traceguids, v26);
        }
        CloseHandle(IsReadyForDesktopSwitch);
      }
      CSession::SwitchDesktop(a2[2], 2LL, 0LL, 0LL, 0);
      LODWORD(v30) = v37;
      CGlobalStore::StopGlobalTraceLoggingActivity(*a2, *(unsigned int *)(a2[2] + 88LL), 0LL, 0LL, v30, 0, 0, v4, 0);
    }
    v27 = (const EVENT_DESCRIPTOR *)&WLDiagEvt_FirstLogonSuccessSwitchToUserDesktop_Stop;
    if ( !*(_DWORD *)(a2[4] + 512LL) )
      v27 = &WLDiagEvt_NthLogonSuccessSwitchToUserDesktop_Stop;
    WLEventWrite(v27);
    PerformPostOOBEWorkIfNecessary((struct _WLSM_GLOBAL_CONTEXT *)a2);
    if ( !a3 )
      WluiReleaseUI(v29);
    if ( (int)v4 > 0 )
      v4 = (unsigned __int16)v4 | 0xC0070000;
    CSession::SetShellStartupCompleteOrTimedOut(a2[2], v28, 2LL, v4);
    RecordBlackboxInfo(L"ShellStartupSkipWaitDueToFailure", 0, (struct _WLSM_GLOBAL_CONTEXT *)a2);
  }
}
