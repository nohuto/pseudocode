/*
 * XREFs of ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140016270
 * Callers:
 *     <none>
 * Callees:
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x1400048DC (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     ??$WluiDisplayWelcome@W4LockScreenType@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@@SAX$$QEAW4LockScreenType@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@Z @ 0x140008EF0 (--$WluiDisplayWelcome@W4LockScreenType@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@@SAX$$QE.c)
 *     ?get@?$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z @ 0x140008FD4 (-get@-$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z.c)
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z @ 0x1400139D0 (-CallCheckForHiberbootRpc@@YAHEE@Z.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400167B0 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140016EA0 (-IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x1400175A4 (-IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x14001A110 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     WluiInformLogonUI @ 0x14001C710 (WluiInformLogonUI.c)
 *     WluiReleaseContext @ 0x14001C7D0 (WluiReleaseContext.c)
 *     WluiWaitForLockScreenDismiss @ 0x14001CFE0 (WluiWaitForLockScreenDismiss.c)
 *     WluiDisplayWelcome @ 0x14001DD40 (WluiDisplayWelcome.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14001EAF0 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?IsCandidateUserSessionEnabled@CandidateAccountManagerPolicy@@SAHXZ @ 0x14001FCF8 (-IsCandidateUserSessionEnabled@CandidateAccountManagerPolicy@@SAHXZ.c)
 *     ?FreeCredentials@CGlobalStore@@QEAAXXZ @ 0x14002DAE4 (-FreeCredentials@CGlobalStore@@QEAAXXZ.c)
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x140031010 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WebSignInForStubAccounts@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x140035190 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_WebSignInForStubAccounts@@@details@wil@@Q.c)
 *     ?WinLogonBootShell@@YAKH@Z @ 0x1400372B4 (-WinLogonBootShell@@YAKH@Z.c)
 *     ?SuspendComputer@@YAKHHHH@Z @ 0x1400382C0 (-SuspendComputer@@YAKHHHH@Z.c)
 *     WPP_SF_ @ 0x140061AE0 (WPP_SF_.c)
 *     WPP_SF_D @ 0x140061B0C (WPP_SF_D.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x140067FF4 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPr.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_UserSwitchTokenSwap@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1400696F0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_UserSwitchTokenSwap@@@details@wil@@QEAAX_.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3@Z @ 0x14008237C (--$Write@U-$_tlgWrapperByVal@$07@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUI.c)
 *     ?UserSwitchRecievedLsmEvent@WinlogonProvider@@SAXXZ @ 0x140082588 (-UserSwitchRecievedLsmEvent@WinlogonProvider@@SAXXZ.c)
 *     ?UserSwitchReturnedToWelcomeLockscreen@WinlogonProvider@@SAXXZ @ 0x14008262C (-UserSwitchReturnedToWelcomeLockscreen@WinlogonProvider@@SAXXZ.c)
 *     ?WLEventWriteStartStopScenario@@YAX_NAEBU_EVENT_DESCRIPTOR@@AEBU_GUID@@KKKK@Z @ 0x1400826D0 (-WLEventWriteStartStopScenario@@YAX_NAEBU_EVENT_DESCRIPTOR@@AEBU_GUID@@KKKK@Z.c)
 *     ?GetSwitchUserCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_CRED_PROV_CREDENTIAL@@@Z @ 0x140084858 (-GetSwitchUserCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_CRED_PROV_CREDENTIAL@@@Z.c)
 *     ?InternalInitiateShutdown@@YAKEKKPEAGH@Z @ 0x1400858C8 (-InternalInitiateShutdown@@YAKEKKPEAGH@Z.c)
 *     PfRpcSyncPrefetchforBoot @ 0x140096EB4 (PfRpcSyncPrefetchforBoot.c)
 */

__int64 __fastcall WLGeneric_Welcome_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v1; // r14
  int v2; // r12d
  CSession *v3; // rcx
  _DWORD *v4; // rax
  int v5; // edx
  unsigned int v6; // esi
  __int64 v7; // rcx
  int v8; // esi
  __int64 v9; // rdx
  int v10; // r12d
  unsigned int v11; // esi
  __int64 v12; // rdx
  unsigned int v13; // esi
  unsigned int v14; // esi
  CSession *v15; // rcx
  __int64 v16; // rcx
  int v17; // r8d
  int v18; // r9d
  CSession *v19; // rcx
  __int64 v20; // rdx
  __int64 v22; // rdx
  unsigned int v23; // edx
  unsigned __int128 v24; // rax
  int v25; // ecx
  unsigned __int64 v26; // rsi
  __int64 v27; // rsi
  char v28; // r8
  int v29; // ecx
  int v30; // r8d
  int v31; // r9d
  int v32; // [rsp+40h] [rbp-88h] BYREF
  struct _GUID v33; // [rsp+48h] [rbp-80h] BYREF
  DWORD pcbData; // [rsp+58h] [rbp-70h] BYREF
  int v35; // [rsp+5Ch] [rbp-6Ch] BYREF
  int v36; // [rsp+60h] [rbp-68h] BYREF
  unsigned int v37; // [rsp+64h] [rbp-64h] BYREF
  __int64 v38; // [rsp+68h] [rbp-60h]
  ULONGLONG TickCount64; // [rsp+70h] [rbp-58h] BYREF
  __int64 v40; // [rsp+78h] [rbp-50h] BYREF
  __int64 v41[9]; // [rsp+80h] [rbp-48h] BYREF
  unsigned int v43; // [rsp+D8h] [rbp+10h] BYREF
  int pvData; // [rsp+E0h] [rbp+18h] BYREF
  unsigned int v45; // [rsp+E8h] [rbp+20h] BYREF

  v1 = *((_QWORD *)a1 + 1);
  v38 = v1;
  v2 = 0;
  WLEventWrite(&WLEvt_DisplayWelcomeScreen_Start);
  v3 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 30LL, &WPP_2c27075b3b2e3e89ef64b0f08a09b61a_Traceguids);
    v3 = WPP_GLOBAL_Control;
  }
  v4 = *(_DWORD **)(v1 + 16);
  if ( v4[58] )
  {
    if ( v3 != (CSession *)&WPP_GLOBAL_Control && (*((_BYTE *)v3 + 28) & 1) != 0 && *((_BYTE *)v3 + 25) >= 4u )
      WPP_SF_(*((_QWORD *)v3 + 2), 31LL, &WPP_2c27075b3b2e3e89ef64b0f08a09b61a_Traceguids);
    RecordBlackboxInfo(L"WaitForLsmSyncEventOnSpecialHiberbootSession", 1, (struct _WLSM_GLOBAL_CONTEXT *)v1);
    WaitForSingleObject(*(HANDLE *)(*(_QWORD *)(v1 + 16) + 288LL), 0xFFFFFFFF);
    RecordBlackboxInfo(L"WaitForLsmSyncEventOnSpecialHiberbootSession", 0, (struct _WLSM_GLOBAL_CONTEXT *)v1);
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 32LL, &WPP_2c27075b3b2e3e89ef64b0f08a09b61a_Traceguids);
    }
  }
  else if ( v4[60] )
  {
    if ( v4[62] )
    {
      v22 = *(_QWORD *)(v1 + 16);
      if ( v3 != (CSession *)&WPP_GLOBAL_Control && (*((_BYTE *)v3 + 28) & 1) != 0 && *((_BYTE *)v3 + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)v3 + 2), 33LL, &WPP_2c27075b3b2e3e89ef64b0f08a09b61a_Traceguids);
        v22 = *(_QWORD *)(v1 + 16);
      }
      *(_DWORD *)(v22 + 240) = 0;
      LOBYTE(v22) = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_UserSwitchTokenSwap>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_UserSwitchTokenSwap>::GetImpl'::`2'::impl,
        v22);
      GetSwitchUserCredentials((struct _WLSM_GLOBAL_CONTEXT *)v1, 0LL);
      WinlogonProvider::UserSwitchReturnedToWelcomeLockscreen();
    }
    else
    {
      if ( v3 != (CSession *)&WPP_GLOBAL_Control && (*((_BYTE *)v3 + 28) & 1) != 0 && *((_BYTE *)v3 + 25) >= 4u )
        WPP_SF_(*((_QWORD *)v3 + 2), 34LL, &WPP_2c27075b3b2e3e89ef64b0f08a09b61a_Traceguids);
      RecordBlackboxInfo(L"UserSwitchRecievedLsmEvent", 1, (struct _WLSM_GLOBAL_CONTEXT *)v1);
      WaitForSingleObject(*(HANDLE *)(*(_QWORD *)(v1 + 16) + 288LL), 0xFFFFFFFF);
      RecordBlackboxInfo(L"UserSwitchRecievedLsmEvent", 0, (struct _WLSM_GLOBAL_CONTEXT *)v1);
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 35LL, &WPP_2c27075b3b2e3e89ef64b0f08a09b61a_Traceguids);
      }
      *(_DWORD *)(*(_QWORD *)(v1 + 16) + 248LL) = 1;
      WinlogonProvider::UserSwitchRecievedLsmEvent();
    }
  }
  if ( (unsigned int)CallCheckForHiberbootRpc(0) )
  {
    CSession::SwitchDesktop(*(_QWORD *)(v1 + 16), 2LL, 0LL, 0LL, 0);
    SuspendComputer(1, v5, 1, 0);
    *(_DWORD *)(*(_QWORD *)(v1 + 16) + 232LL) = 0;
    v2 = 1;
    CallCheckForHiberbootRpc(1u);
    *(_DWORD *)(*(_QWORD *)(v1 + 16) + 216LL) = 0;
    v6 = WinLogonBootShell(1);
    if ( v6 )
    {
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 36LL, &WPP_2c27075b3b2e3e89ef64b0f08a09b61a_Traceguids, v6);
      }
      v23 = 39;
      if ( v6 == 641 )
        v23 = 43;
      InternalInitiateShutdown(0, v23, 0x80020000, 0LL, 1);
    }
    RegDeleteKeyExW(
      HKEY_LOCAL_MACHINE,
      L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon\\AutoLogonChecked",
      0,
      0);
  }
  if ( *(_DWORD *)(*(_QWORD *)(v1 + 16) + 172LL) && (g_Diagnostics_Status & 1) == 0 )
  {
    v33.Data1 = 1729382729;
    *(_DWORD *)&v33.Data2 = 1213813042;
    *(_DWORD *)v33.Data4 = 933705344;
    *(_DWORD *)&v33.Data4[4] = -668649292;
    pcbData = 4;
    LODWORD(v24) = RegGetValueW(
                     HKEY_LOCAL_MACHINE,
                     L"System\\CurrentControlSet\\Services\\RdyBoost\\Diagnostics",
                     L"ReadyBootTrainingCountSinceLastServicing",
                     0x18u,
                     0LL,
                     &pvData,
                     &pcbData);
    v25 = pvData;
    if ( (_DWORD)v24 )
      v25 = 0;
    pvData = v25;
    LOBYTE(v26) = 0;
    if ( v25 && (int)RtlQueryResourcePolicy(2LL, 0LL, &v35, 4LL) >= 0 && v35 == 10 )
    {
      v27 = MEMORY[0x7FFE0008] - MEMORY[0x7FFE03B0];
      v28 = PfRpcSyncPrefetchforBoot();
      v1 = v38;
      LOBYTE(v25) = MEMORY[0x7FFE03B0];
      v24 = (unsigned __int64)(MEMORY[0x7FFE0008] - MEMORY[0x7FFE03B0] - v27) * (unsigned __int128)0x346DC5D63886594BuLL;
      v26 = (MEMORY[0x7FFE0008] - MEMORY[0x7FFE03B0] - v27) / 0x2710uLL;
    }
    else
    {
      v28 = 50;
    }
    WLEventWriteStartStopScenario(
      v25,
      *((const struct _EVENT_DESCRIPTOR **)&v24 + 1),
      &v33,
      *(_DWORD *)(*(_QWORD *)(v1 + 16) + 88LL),
      pvData,
      v28,
      v26);
    if ( (unsigned int)dword_1400C2758 > 5
      && (qword_1400C2768 & 0x400000000000LL) != 0
      && (qword_1400C2770 & 0x400000000000LL) == qword_1400C2770 )
    {
      TickCount64 = GetTickCount64();
      v40 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
        v29,
        (unsigned int)&unk_1400A9C26,
        v30,
        v31,
        (__int64)&v40,
        (__int64)&TickCount64);
    }
    g_Diagnostics_Status |= 1u;
  }
  if ( v2 )
    WluiInformLogonUI(2LL, 1LL, 0LL);
  WluiReleaseContext();
  CGlobalStore::FreeCredentials(*(CGlobalStore **)v1);
  v32 = 0;
  v7 = *(_QWORD *)(v1 + 16);
  v8 = *(_DWORD *)(v7 + 296) != 0 ? 4 : 0;
  if ( g_dwCreateSessionRet == 1641 )
  {
    WlDisplayStatusByResourceId(0x4B5u, 7u, 0x10u, 0LL);
    return 0LL;
  }
  *(_DWORD *)(v7 + 220) = *((_DWORD *)a1 + 16) == 24;
  if ( *(_DWORD *)(*(_QWORD *)(v1 + 16) + 240LL) )
  {
    v19 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
      goto LABEL_32;
    }
    v20 = 37LL;
    goto LABEL_38;
  }
  if ( (unsigned int)CandidateAccountManagerPolicy::IsCandidateUserSessionEnabled() && dword_1400C69E4 )
  {
    dword_1400C69E4 = 0;
    v19 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
      goto LABEL_32;
    }
    v20 = 38LL;
LABEL_38:
    WPP_SF_(*((_QWORD *)v19 + 2), v20, &WPP_2c27075b3b2e3e89ef64b0f08a09b61a_Traceguids);
LABEL_32:
    v43 = WlStateMachineSetSignal(0x29u, 0LL);
    return 0LL;
  }
  v10 = IsSASRequired((struct _WLSM_GLOBAL_CONTEXT *)v1);
  if ( v10 )
  {
    v8 |= 1u;
    v45 = v8;
  }
  LOBYTE(v9) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_WebSignInForStubAccounts>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_WebSignInForStubAccounts>::GetImpl'::`2'::impl,
    v9);
  v11 = v8 | 0x10;
  v45 = v11;
  if ( g_fLaunchedFirstLogonAnimation )
    goto LABEL_32;
  if ( v10 || !(unsigned int)IsLockScreenDisabled((struct _WLSM_GLOBAL_CONTEXT *)v1, 0) )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 39LL, &WPP_2c27075b3b2e3e89ef64b0f08a09b61a_Traceguids);
    }
    RecordBlackboxInfo(L"WluiDisplayWelcome", 1, (struct _WLSM_GLOBAL_CONTEXT *)v1);
    v13 = WluiDisplayWelcome(v11, v12, &v32);
    v43 = v13;
    RecordBlackboxInfo(L"WluiDisplayWelcome", 0, (struct _WLSM_GLOBAL_CONTEXT *)v1);
    v36 = 0;
    WinlogonProvider::WluiDisplayWelcome<enum LockScreenType,enum _WLUI_REQUEST_FLAGS &,unsigned long &>(
      (char *)&v36,
      (int *)&v45,
      (int *)&v43);
    if ( v13 )
    {
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 42LL, &WPP_2c27075b3b2e3e89ef64b0f08a09b61a_Traceguids, v13);
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 40LL, &WPP_2c27075b3b2e3e89ef64b0f08a09b61a_Traceguids);
      }
      RecordBlackboxInfo(L"WluiDisplayWelcome_WaitForDismiss", 1, (struct _WLSM_GLOBAL_CONTEXT *)v1);
      v14 = WluiWaitForLockScreenDismiss(0LL);
      v43 = v14;
      RecordBlackboxInfo(L"WluiDisplayWelcome_WaitForDismiss", 0, (struct _WLSM_GLOBAL_CONTEXT *)v1);
      if ( v14 )
      {
        v15 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 41LL, &WPP_2c27075b3b2e3e89ef64b0f08a09b61a_Traceguids, v14);
        }
      }
      v16 = *((_QWORD *)wil::details::static_lazy<WinlogonProvider>::get(
                          (__int64)v15,
                          _lambda_f797ced12571d8b6384b94fd58acdc96_::_lambda_invoker_cdecl_)
            + 1);
      if ( *(_DWORD *)v16 > 5u
        && (*(_QWORD *)(v16 + 16) & 0x400000000000LL) != 0
        && (*(_QWORD *)(v16 + 24) & 0x400000000000LL) == *(_QWORD *)(v16 + 24) )
      {
        v41[0] = 0x1000000LL;
        v37 = v14;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
          v16,
          (unsigned int)&unk_1400A9B2F,
          v17,
          v18,
          (__int64)&v37,
          (__int64)v41);
      }
    }
  }
  if ( g_fLaunchedFirstLogonAnimation || !v10 || v32 )
    goto LABEL_32;
  return 0LL;
}
