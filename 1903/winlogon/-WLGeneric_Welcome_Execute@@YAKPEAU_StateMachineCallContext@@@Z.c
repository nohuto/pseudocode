/*
 * XREFs of ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400243A0
 * Callers:
 *     <none>
 * Callees:
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x1400055AC (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x1400080B0 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14000D950 (-IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14000DFF0 (-IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000F408 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?FreeCredentials@CGlobalStore@@QEAAXXZ @ 0x140011FBC (-FreeCredentials@CGlobalStore@@QEAAXXZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_WebSignInForStubAccounts@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x140012040 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_WebSignInForStubAccounts@@@wil@@CAX_.c)
 *     ?IsWebDialogAllowed@CandidateAccountManagerPolicy@@SAHXZ @ 0x140017608 (-IsWebDialogAllowed@CandidateAccountManagerPolicy@@SAHXZ.c)
 *     ?IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ @ 0x140017650 (-IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ.c)
 *     WluiInformLogonUI @ 0x14001F540 (WluiInformLogonUI.c)
 *     WluiReleaseContext @ 0x14001F5EC (WluiReleaseContext.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x1400239F0 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140024BF0 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z @ 0x140024ED0 (-CallCheckForHiberbootRpc@@YAHEE@Z.c)
 *     ??$WluiDisplayWelcome@W4LockScreenType@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@@SAX$$QEAW4LockScreenType@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@Z @ 0x140026998 (--$WluiDisplayWelcome@W4LockScreenType@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@@SAX$$QE.c)
 *     ??$WluiDisplayWelcome_WaitForDismiss@AEAK@WinlogonProvider@@SAXAEAK@Z @ 0x140026A20 (--$WluiDisplayWelcome_WaitForDismiss@AEAK@WinlogonProvider@@SAXAEAK@Z.c)
 *     SignalManagerSetSignal @ 0x14002ACF0 (SignalManagerSetSignal.c)
 *     WluiWaitForLockScreenDismiss @ 0x1400314A4 (WluiWaitForLockScreenDismiss.c)
 *     WluiDisplayWelcome @ 0x140031EE0 (WluiDisplayWelcome.c)
 *     ?WinLogonBootShell@@YAKH@Z @ 0x140034D38 (-WinLogonBootShell@@YAKH@Z.c)
 *     ?SuspendComputer@@YAKHHHH@Z @ 0x140034F40 (-SuspendComputer@@YAKHHHH@Z.c)
 *     __security_check_cookie @ 0x140035A10 (__security_check_cookie.c)
 *     _TlgWrite @ 0x140058F34 (_TlgWrite.c)
 *     WPP_SF_ @ 0x14005BB1C (WPP_SF_.c)
 *     WPP_SF_d @ 0x14005BB40 (WPP_SF_d.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_UserSwitchTokenSwap@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x140062F14 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_UserSwitchTokenSwap@@@wil@@CAX_NW4Re.c)
 *     ?UserSwitchRecievedLsmEvent@WinlogonProvider@@SAXXZ @ 0x140078E94 (-UserSwitchRecievedLsmEvent@WinlogonProvider@@SAXXZ.c)
 *     ?UserSwitchReturnedToWelcomeLockscreen@WinlogonProvider@@SAXXZ @ 0x140078F38 (-UserSwitchReturnedToWelcomeLockscreen@WinlogonProvider@@SAXXZ.c)
 *     ?WLEventWriteStartStopScenario@@YAX_NAEBU_EVENT_DESCRIPTOR@@AEBU_GUID@@KKKK@Z @ 0x140078FDC (-WLEventWriteStartStopScenario@@YAX_NAEBU_EVENT_DESCRIPTOR@@AEBU_GUID@@KKKK@Z.c)
 *     ?GetSwitchUserCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_CRED_PROV_CREDENTIAL@@@Z @ 0x14007AD88 (-GetSwitchUserCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_CRED_PROV_CREDENTIAL@@@Z.c)
 *     ?InternalInitiateShutdown@@YAKEKKPEAGH@Z @ 0x14007BCEC (-InternalInitiateShutdown@@YAKEKKPEAGH@Z.c)
 *     PfRpcSyncPrefetchforBoot @ 0x14008B574 (PfRpcSyncPrefetchforBoot.c)
 */

__int64 __fastcall WLGeneric_Welcome_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v2; // rdi
  unsigned __int64 v3; // r14
  int v4; // r15d
  unsigned __int8 v5; // dl
  CMachine *v6; // rcx
  _DWORD *v7; // rax
  __int64 v8; // rdx
  int v9; // edx
  unsigned __int8 v10; // dl
  unsigned int v11; // r14d
  unsigned int v12; // edx
  unsigned __int128 v13; // rax
  char v14; // cl
  __int64 v15; // r14
  char v16; // r8
  __int64 v18; // rcx
  int v19; // r14d
  CMachine *v20; // rcx
  __int64 v21; // rdx
  int v22; // eax
  __int64 v23; // rcx
  int v24; // r15d
  unsigned int v25; // r14d
  __int64 v26; // rdx
  unsigned int v28; // [rsp+40h] [rbp-B8h] BYREF
  char pvData[4]; // [rsp+44h] [rbp-B4h] BYREF
  unsigned int v30; // [rsp+48h] [rbp-B0h] BYREF
  int v31; // [rsp+4Ch] [rbp-ACh] BYREF
  struct _GUID v32; // [rsp+50h] [rbp-A8h] BYREF
  DWORD pcbData; // [rsp+60h] [rbp-98h] BYREF
  int v34; // [rsp+64h] [rbp-94h] BYREF
  int v35; // [rsp+68h] [rbp-90h] BYREF
  __int64 v36; // [rsp+70h] [rbp-88h] BYREF
  ULONGLONG TickCount64; // [rsp+78h] [rbp-80h] BYREF
  _BYTE v38[32]; // [rsp+80h] [rbp-78h] BYREF
  __int64 *v39; // [rsp+A0h] [rbp-58h]
  int v40; // [rsp+A8h] [rbp-50h]
  int v41; // [rsp+ACh] [rbp-4Ch]
  ULONGLONG *p_TickCount64; // [rsp+B0h] [rbp-48h]
  __int64 v43; // [rsp+B8h] [rbp-40h]

  v2 = *((_QWORD *)a1 + 1);
  LOBYTE(v3) = 0;
  v4 = 0;
  WLEventWrite(&WLEvt_DisplayWelcomeScreen_Start);
  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 30LL, &WPP_61a79f6ea5f83bd6399b1e18efbed2d4_Traceguids);
    v6 = WPP_GLOBAL_Control;
  }
  v7 = *(_DWORD **)(v2 + 16);
  if ( v7[58] )
  {
    if ( v6 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v6 + 28) & 1) != 0 && *((_BYTE *)v6 + 25) >= 4u )
      WPP_SF_(*((_QWORD *)v6 + 2), 31LL, &WPP_61a79f6ea5f83bd6399b1e18efbed2d4_Traceguids);
    RecordBlackboxInfo(L"WaitForLsmSyncEventOnSpecialHiberbootSession", 1, (struct _WLSM_GLOBAL_CONTEXT *)v2);
    WaitForSingleObject(*(HANDLE *)(*(_QWORD *)(v2 + 16) + 288LL), 0xFFFFFFFF);
    RecordBlackboxInfo(L"WaitForLsmSyncEventOnSpecialHiberbootSession", 0, (struct _WLSM_GLOBAL_CONTEXT *)v2);
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 32LL, &WPP_61a79f6ea5f83bd6399b1e18efbed2d4_Traceguids);
    }
  }
  else if ( v7[60] )
  {
    if ( v7[62] )
    {
      v8 = *(_QWORD *)(v2 + 16);
      if ( v6 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v6 + 28) & 1) != 0 && *((_BYTE *)v6 + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)v6 + 2), 33LL, &WPP_61a79f6ea5f83bd6399b1e18efbed2d4_Traceguids);
        v8 = *(_QWORD *)(v2 + 16);
      }
      *(_DWORD *)(v8 + 240) = 0;
      wil::Feature<__WilFeatureTraits_Feature_UserSwitchTokenSwap>::ReportUsageToService();
      GetSwitchUserCredentials((struct _WLSM_GLOBAL_CONTEXT *)v2, 0LL);
      WinlogonProvider::UserSwitchReturnedToWelcomeLockscreen();
    }
    else
    {
      if ( v6 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v6 + 28) & 1) != 0 && *((_BYTE *)v6 + 25) >= 4u )
        WPP_SF_(*((_QWORD *)v6 + 2), 34LL, &WPP_61a79f6ea5f83bd6399b1e18efbed2d4_Traceguids);
      RecordBlackboxInfo(L"UserSwitchRecievedLsmEvent", 1, (struct _WLSM_GLOBAL_CONTEXT *)v2);
      WaitForSingleObject(*(HANDLE *)(*(_QWORD *)(v2 + 16) + 288LL), 0xFFFFFFFF);
      RecordBlackboxInfo(L"UserSwitchRecievedLsmEvent", 0, (struct _WLSM_GLOBAL_CONTEXT *)v2);
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 35LL, &WPP_61a79f6ea5f83bd6399b1e18efbed2d4_Traceguids);
      }
      *(_DWORD *)(*(_QWORD *)(v2 + 16) + 248LL) = 1;
      WinlogonProvider::UserSwitchRecievedLsmEvent();
    }
  }
  if ( (unsigned int)CallCheckForHiberbootRpc(0, v5) )
  {
    CSession::SwitchDesktop(*(_QWORD *)(v2 + 16), 2u, 0LL, 0, 0);
    SuspendComputer(1, v9, 1, 0);
    *(_DWORD *)(*(_QWORD *)(v2 + 16) + 232LL) = 0;
    v4 = 1;
    CallCheckForHiberbootRpc(1u, v10);
    *(_DWORD *)(*(_QWORD *)(v2 + 16) + 216LL) = 0;
    v11 = WinLogonBootShell(1);
    if ( v11 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 36LL, &WPP_61a79f6ea5f83bd6399b1e18efbed2d4_Traceguids, v11);
      }
      v12 = 39;
      if ( v11 == 641 )
        v12 = 43;
      InternalInitiateShutdown(0, v12, 0x80020000, 0LL, 1);
    }
    RegDeleteKeyExW(
      HKEY_LOCAL_MACHINE,
      L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon\\AutoLogonChecked",
      0,
      0);
    LOBYTE(v3) = 0;
  }
  if ( *(_DWORD *)(*(_QWORD *)(v2 + 16) + 172LL) && (g_Diagnostics_Status & 1) == 0 )
  {
    v32.Data1 = 1729382729;
    *(_DWORD *)&v32.Data2 = 1213813042;
    *(_DWORD *)v32.Data4 = 933705344;
    *(_DWORD *)&v32.Data4[4] = -668649292;
    pcbData = 4;
    LODWORD(v13) = RegGetValueW(
                     HKEY_LOCAL_MACHINE,
                     L"System\\CurrentControlSet\\Services\\RdyBoost\\Diagnostics",
                     L"ReadyBootTrainingCountSinceLastServicing",
                     0x18u,
                     0LL,
                     pvData,
                     &pcbData);
    v14 = v13 - 2;
    if ( (unsigned int)(v13 - 2) <= 1 || (_DWORD)v13 )
      *(_DWORD *)pvData = 0;
    if ( *(_DWORD *)pvData && (int)RtlQueryResourcePolicy(2LL, 0LL, &v34, 4LL) >= 0 && v34 == 10 )
    {
      v15 = MEMORY[0x7FFE0008] - MEMORY[0x7FFE03B0];
      v16 = PfRpcSyncPrefetchforBoot(MEMORY[0x7FFE03B0], 2147353520LL, 2147352584LL);
      v14 = MEMORY[0x7FFE03B0];
      v13 = (unsigned __int64)(MEMORY[0x7FFE0008] - MEMORY[0x7FFE03B0] - v15) * (unsigned __int128)0x346DC5D63886594BuLL;
      v3 = (MEMORY[0x7FFE0008] - MEMORY[0x7FFE03B0] - v15) / 0x2710uLL;
    }
    else
    {
      v16 = 50;
    }
    WLEventWriteStartStopScenario(
      v14,
      *((const struct _EVENT_DESCRIPTOR **)&v13 + 1),
      &v32,
      *(_DWORD *)(*(_QWORD *)(v2 + 16) + 88LL),
      pvData[0],
      v16,
      v3);
    if ( hProvider > 5u
      && (qword_1400B2710 & 0x400000000000LL) != 0
      && (qword_1400B2718 & 0x400000000000LL) == qword_1400B2718 )
    {
      v36 = 0x1000000LL;
      v39 = &v36;
      v40 = 8;
      v41 = 0;
      TickCount64 = GetTickCount64();
      p_TickCount64 = &TickCount64;
      v43 = 8LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_14009BB4F, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)v38);
    }
    g_Diagnostics_Status |= 1u;
  }
  if ( v4 )
    WluiInformLogonUI(2, 1, 0);
  WluiReleaseContext();
  CGlobalStore::FreeCredentials(*(CGlobalStore **)v2);
  v28 = 0;
  v31 = 0;
  v18 = *(_QWORD *)(v2 + 16);
  v19 = *(_DWORD *)(v18 + 296) != 0 ? 4 : 0;
  if ( g_dwCreateSessionRet == 1641 )
  {
    WlDisplayStatusByResourceId(0x4B5u, 7u, 0x10u, 0LL);
    return 0LL;
  }
  *(_DWORD *)(v18 + 220) = *((_DWORD *)a1 + 16) == 24;
  if ( *(_DWORD *)(*(_QWORD *)(v2 + 16) + 240LL) )
  {
    v20 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
      goto LABEL_68;
    }
    v21 = 37LL;
LABEL_67:
    WPP_SF_(*((_QWORD *)v20 + 2), v21, &WPP_61a79f6ea5f83bd6399b1e18efbed2d4_Traceguids);
LABEL_68:
    v22 = WlStateMachineSetSignal(41LL, 0LL);
LABEL_105:
    v28 = v22;
    return 0LL;
  }
  if ( ((unsigned int)CandidateAccountManagerPolicy::IsWebDialogAllowed(v18)
     || (unsigned int)CandidateAccountManagerPolicy::IsAutoAadConnectEnabled(v23))
    && dword_1400B49C4 )
  {
    dword_1400B49C4 = 0;
    v20 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
      goto LABEL_68;
    }
    v21 = 38LL;
    goto LABEL_67;
  }
  v24 = IsSASRequired((struct _WLSM_GLOBAL_CONTEXT *)v2);
  if ( v24 )
  {
    v19 |= 1u;
    v30 = v19;
  }
  wil::Feature<__WilFeatureTraits_Feature_WebSignInForStubAccounts>::ReportUsageToService();
  v25 = v19 | 0x10;
  v30 = v25;
  if ( g_fLaunchedFirstLogonAnimation )
    goto LABEL_103;
  if ( v24 || !(unsigned int)IsLockScreenDisabled((struct _WLSM_GLOBAL_CONTEXT *)v2, 0) )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 39LL, &WPP_61a79f6ea5f83bd6399b1e18efbed2d4_Traceguids);
    }
    RecordBlackboxInfo(L"WluiDisplayWelcome", 1, (struct _WLSM_GLOBAL_CONTEXT *)v2);
    v28 = WluiDisplayWelcome(v25, v26, &v31);
    RecordBlackboxInfo(L"WluiDisplayWelcome", 0, (struct _WLSM_GLOBAL_CONTEXT *)v2);
    v35 = 0;
    WinlogonProvider::WluiDisplayWelcome<enum LockScreenType,enum _WLUI_REQUEST_FLAGS &,unsigned long &>(
      &v35,
      &v30,
      &v28);
    if ( v28 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 42LL, &WPP_61a79f6ea5f83bd6399b1e18efbed2d4_Traceguids, v28);
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), v28 + 40, &WPP_61a79f6ea5f83bd6399b1e18efbed2d4_Traceguids);
      }
      RecordBlackboxInfo(L"WluiDisplayWelcome_WaitForDismiss", 1, (struct _WLSM_GLOBAL_CONTEXT *)v2);
      v28 = WluiWaitForLockScreenDismiss(0LL);
      RecordBlackboxInfo(L"WluiDisplayWelcome_WaitForDismiss", 0, (struct _WLSM_GLOBAL_CONTEXT *)v2);
      if ( v28
        && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 41LL, &WPP_61a79f6ea5f83bd6399b1e18efbed2d4_Traceguids, v28);
      }
      WinlogonProvider::WluiDisplayWelcome_WaitForDismiss<unsigned long &>(&v28);
    }
  }
  if ( g_fLaunchedFirstLogonAnimation || !v24 || v31 )
  {
LABEL_103:
    v22 = 13;
    if ( qword_1400B7B70 )
      v22 = SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)qword_1400B7B70);
    goto LABEL_105;
  }
  return 0LL;
}
