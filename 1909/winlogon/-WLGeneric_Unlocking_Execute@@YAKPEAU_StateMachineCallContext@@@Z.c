/*
 * XREFs of ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140001F30
 * Callers:
 *     <none>
 * Callees:
 *     ?IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z @ 0x1400015DC (-IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z.c)
 *     ?FreeCredentialContext@CGlobalStore@@QEAAXW4CredentialContextType@1@@Z @ 0x140001DEC (-FreeCredentialContext@CGlobalStore@@QEAAXW4CredentialContextType@1@@Z.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x140002FC0 (-MemoryFree@@YAXPEAX@Z.c)
 *     ?UpdateLogonDataOnUnlock@CUser@@QEAAKPEAU_MSV1_0_INTERACTIVE_PROFILE@@AEBU_FILETIME@@PEAU_QUOTA_LIMITS@@@Z @ 0x140002FEC (-UpdateLogonDataOnUnlock@CUser@@QEAAKPEAU_MSV1_0_INTERACTIVE_PROFILE@@AEBU_FILETIME@@PEAU_QUOTA_.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x1400030BC (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     ?IsCandidateUserSessionEnabled@CandidateAccountManagerPolicy@@SAHXZ @ 0x140003144 (-IsCandidateUserSessionEnabled@CandidateAccountManagerPolicy@@SAHXZ.c)
 *     ?IsSequentialLogonEnforced@CandidateAccountManagerPolicy@@SAHXZ @ 0x140004BF4 (-IsSequentialLogonEnforced@CandidateAccountManagerPolicy@@SAHXZ.c)
 *     ?IsAuditingLogFull@CMachine@@QEAAHXZ @ 0x140008DFC (-IsAuditingLogFull@CMachine@@QEAAHXZ.c)
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x14000D2E0 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000E618 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?StopGlobalTraceLoggingActivity@CGlobalStore@@QEAAXKW4WinLogonActivityStopReason@@W4WinLogonActivityType@@HHHKH@Z @ 0x14000F08C (-StopGlobalTraceLoggingActivity@CGlobalStore@@QEAAXKW4WinLogonActivityStopReason@@W4WinLogonActi.c)
 *     ?Initialize@CUser@@QEAAKPEAVCGlobalStore@@PEAVCSession@@H@Z @ 0x14001036C (-Initialize@CUser@@QEAAKPEAVCGlobalStore@@PEAVCSession@@H@Z.c)
 *     ?FreeCredentials@CGlobalStore@@QEAAXXZ @ 0x1400111CC (-FreeCredentials@CGlobalStore@@QEAAXXZ.c)
 *     ?GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_TlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@XZ @ 0x140014660 (-GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV-$TraceLoggingActivity@$1-g_WinlogonProvide.c)
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z @ 0x140014A20 (-AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDE.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140022C00 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?InitializeLogonData@CUser@@QEAAKPEAXU_LUID@@0PEAU_MSV1_0_INTERACTIVE_PROFILE@@W4ProfileSource@@AEBU_FILETIME@@PEAU_QUOTA_LIMITS@@@Z @ 0x140024930 (-InitializeLogonData@CUser@@QEAAKPEAXU_LUID@@0PEAU_MSV1_0_INTERACTIVE_PROFILE@@W4ProfileSource@@.c)
 *     ?ElapsedULONG@Timer@@QEAAKXZ @ 0x1400276C4 (-ElapsedULONG@Timer@@QEAAKXZ.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x140027A48 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     ?GetAssignedAccessType@@YA?AW4AssignedAccessType@@PEAX@Z @ 0x1400289CC (-GetAssignedAccessType@@YA-AW4AssignedAccessType@@PEAX@Z.c)
 *     ??0CUser@@QEAA@XZ @ 0x140030430 (--0CUser@@QEAA@XZ.c)
 *     ?GetName@CMachine@@QEAAKPEAGPEAK@Z @ 0x140030C50 (-GetName@CMachine@@QEAAKPEAGPEAK@Z.c)
 *     CreateLogonSid @ 0x1400310AC (CreateLogonSid.c)
 *     ?Stop@Timer@@QEAA_KXZ @ 0x140031E78 (-Stop@Timer@@QEAA_KXZ.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14003298C (-WLAlloc@@YAPEAX_K@Z.c)
 *     _TlgCreateWsz @ 0x140049780 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x1400497C0 (_TlgKeywordOn.c)
 *     ??2@YAPEAX_K@Z @ 0x140049CB0 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x14004A090 (__security_check_cookie.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x14004C394 (IsWinStationConnectAndLockDesktopPresent.c)
 *     IsWinStationIsBoundToCacheTerminalPresent @ 0x14004C3E8 (IsWinStationIsBoundToCacheTerminalPresent.c)
 *     memset_0 @ 0x14004E976 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x14004E9A0 (_guard_dispatch_icall_nop.c)
 *     _TlgWrite @ 0x140061684 (_TlgWrite.c)
 *     WPP_SF_ @ 0x14006426C (WPP_SF_.c)
 *     WPP_SF_d @ 0x140064290 (WPP_SF_d.c)
 *     ?SetPreSwitchUserLogonInfo@CGlobalStore@@QEAAKU_INTERNAL_SWITCH_USER_LOGON_INFO@1@@Z @ 0x1400664F0 (-SetPreSwitchUserLogonInfo@CGlobalStore@@QEAAKU_INTERNAL_SWITCH_USER_LOGON_INFO@1@@Z.c)
 *     ??$ConsumeCacheSessionFailed@AEAK@WinlogonProvider@@SAXAEAK@Z @ 0x140069D78 (--$ConsumeCacheSessionFailed@AEAK@WinlogonProvider@@SAXAEAK@Z.c)
 *     ?AttemptAADConnect@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAX_NU_LUID@@1@Z @ 0x14006A574 (-AttemptAADConnect@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAX_NU_LUID@@1@Z.c)
 *     ?AttemptSequentialLogon@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z @ 0x14006ABB8 (-AttemptSequentialLogon@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z.c)
 *     WPP_SF_s @ 0x14006F0E4 (WPP_SF_s_ea_14006F0E4.c)
 *     ?GetLastLogonInfoPolicy@CMachine@@QEAAKH@Z @ 0x140076BB0 (-GetLastLogonInfoPolicy@CMachine@@QEAAKH@Z.c)
 *     ?SetAutoLock@CSession@@QEAAXW4AutoLockType@1@W4AutoLockStartReason@1@@Z @ 0x14007BAB4 (-SetAutoLock@CSession@@QEAAXW4AutoLockType@1@W4AutoLockStartReason@1@@Z.c)
 *     ?RetrieveLastLogonInfo@CUser@@QEAAKXZ @ 0x14007FEFC (-RetrieveLastLogonInfo@CUser@@QEAAKXZ.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x14009460C (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

unsigned int __fastcall WLGeneric_Unlocking_Execute(struct _StateMachineCallContext *a1)
{
  unsigned int v1; // r12d
  struct _FILETIME *v2; // rsi
  struct _CRED_PROV_CREDENTIAL *v3; // r13
  enum _SECURITY_LOGON_TYPE v4; // ebx
  CSession *v5; // rcx
  int IsLogonFromUnlockEnabled; // edi
  CMachine *v7; // rcx
  void *LogonSid; // rdi
  unsigned int updated; // eax
  unsigned int LastLogonInfo; // edi
  int v11; // edi
  NTSTATUS v12; // eax
  BOOL v13; // ebx
  CMachine *v14; // rcx
  int v15; // edi
  __int64 v16; // rcx
  CMachine *v17; // rcx
  _LUID *v18; // rbx
  NTSTATUS v19; // eax
  CMachine *v20; // rcx
  unsigned int *v21; // rbx
  unsigned int v22; // ebx
  int v23; // r14d
  CUser *v24; // rbx
  struct _FILETIME v25; // rcx
  CMachine *v26; // rcx
  __int64 v27; // rdx
  const char *v28; // r9
  CMachine *v29; // rcx
  CUser *v30; // rax
  int v31; // r9d
  CUser *v32; // r13
  CMachine *v33; // rcx
  __int64 v34; // rdx
  CMachine *v35; // rcx
  __int64 v36; // rdx
  unsigned int LastLogonInfoPolicy; // r13d
  __int64 v38; // rdi
  CUser *v39; // r15
  unsigned int v40; // eax
  int v41; // r14d
  int v43; // r14d
  int v44; // [rsp+60h] [rbp-308h] BYREF
  int v45; // [rsp+64h] [rbp-304h]
  CUser *v46; // [rsp+68h] [rbp-300h]
  bool v47; // [rsp+70h] [rbp-2F8h] BYREF
  int v48; // [rsp+74h] [rbp-2F4h]
  BOOL v49; // [rsp+78h] [rbp-2F0h]
  int AssignedAccessType; // [rsp+7Ch] [rbp-2ECh] BYREF
  unsigned int IsAuditingLogFull; // [rsp+80h] [rbp-2E8h] BYREF
  HANDLE TokenHandle; // [rsp+88h] [rbp-2E0h] BYREF
  unsigned int v53; // [rsp+90h] [rbp-2D8h] BYREF
  _LUID SourceLuid; // [rsp+98h] [rbp-2D0h] BYREF
  int v55; // [rsp+A0h] [rbp-2C8h]
  int v56; // [rsp+A4h] [rbp-2C4h]
  PVOID Buffer; // [rsp+A8h] [rbp-2C0h] BYREF
  unsigned int v58; // [rsp+B0h] [rbp-2B8h] BYREF
  unsigned int v59; // [rsp+B4h] [rbp-2B4h] BYREF
  PSID Sid; // [rsp+B8h] [rbp-2B0h]
  __int64 v61; // [rsp+C0h] [rbp-2A8h] BYREF
  int v62; // [rsp+C8h] [rbp-2A0h]
  _FILETIME SystemTimeAsFileTime; // [rsp+D0h] [rbp-298h] BYREF
  __int64 v64; // [rsp+D8h] [rbp-290h]
  int v65; // [rsp+E0h] [rbp-288h]
  int v66; // [rsp+E4h] [rbp-284h]
  ULONG ReturnLength; // [rsp+E8h] [rbp-280h] BYREF
  __int64 v68; // [rsp+F0h] [rbp-278h] BYREF
  CUser *v69; // [rsp+F8h] [rbp-270h]
  BOOL v70; // [rsp+100h] [rbp-268h]
  __int128 v71; // [rsp+110h] [rbp-258h] BYREF
  __int128 v72; // [rsp+120h] [rbp-248h]
  __int128 v73; // [rsp+160h] [rbp-208h]
  __int128 v74; // [rsp+170h] [rbp-1F8h]
  _OWORD v75[2]; // [rsp+180h] [rbp-1E8h] BYREF
  struct _QUOTA_LIMITS v76; // [rsp+1A0h] [rbp-1C8h]
  __int128 v77; // [rsp+1D0h] [rbp-198h]
  __int128 v78; // [rsp+1E0h] [rbp-188h]
  struct _QUOTA_LIMITS v79; // [rsp+1F0h] [rbp-178h] BYREF
  _DWORD v80[12]; // [rsp+220h] [rbp-148h] BYREF
  char pData[32]; // [rsp+250h] [rbp-118h] BYREF
  __int64 *v82; // [rsp+270h] [rbp-F8h]
  int v83; // [rsp+278h] [rbp-F0h]
  int v84; // [rsp+27Ch] [rbp-ECh]
  int *v85; // [rsp+280h] [rbp-E8h]
  int v86; // [rsp+288h] [rbp-E0h]
  int v87; // [rsp+28Ch] [rbp-DCh]
  bool *v88; // [rsp+290h] [rbp-D8h]
  int v89; // [rsp+298h] [rbp-D0h]
  int v90; // [rsp+29Ch] [rbp-CCh]
  char v91[16]; // [rsp+2A0h] [rbp-C8h] BYREF
  wchar_t String2[16]; // [rsp+2B0h] [rbp-B8h] BYREF
  void *TokenInformation; // [rsp+2D0h] [rbp-98h] BYREF

  v1 = 0;
  v44 = 0;
  v2 = (struct _FILETIME *)*((_QWORD *)a1 + 1);
  v3 = *(struct _CRED_PROV_CREDENTIAL **)(*(_QWORD *)v2 + 104LL);
  SourceLuid = 0LL;
  TokenHandle = 0LL;
  Buffer = 0LL;
  v59 = 0;
  IsAuditingLogFull = 0;
  memset_0(&v79, 0, sizeof(v79));
  v49 = 0;
  v53 = 0;
  v4 = Unlock;
  SystemTimeAsFileTime = 0LL;
  v64 = 0LL;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  memset_0(v80, 0, sizeof(v80));
  v55 = 1;
  AssignedAccessType = 0;
  if ( (*(_BYTE *)v3 & 4) != 0 || *(_DWORD *)(*(_QWORD *)&v2[4] + 520LL) )
  {
    IsLogonFromUnlockEnabled = 1;
    v48 = 1;
  }
  else
  {
    if ( (unsigned int)CandidateAccountManagerPolicy::IsCandidateUserSessionEnabled() )
      IsLogonFromUnlockEnabled = *(_DWORD *)(*(_QWORD *)&v2[4] + 520LL) != 0;
    else
      IsLogonFromUnlockEnabled = CSession::IsLogonFromUnlockEnabled(v5, v2);
    v48 = IsLogonFromUnlockEnabled;
  }
  v56 = 0;
  v46 = 0LL;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 83LL, &WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids);
  }
  v80[2] = 1;
  v80[0] = 1;
  WLEventWrite(&WLDiagEvt_Unlock_Start);
  WlDisplayStatusByResourceId(1005LL, 2LL, 16LL);
  v2[7].dwHighDateTime = 0;
  if ( IsLogonFromUnlockEnabled )
  {
    LogonSid = (void *)CreateLogonSid();
    Sid = LogonSid;
    if ( !LogonSid )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 84LL, &WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids);
      }
      LastLogonInfo = 14;
      v45 = 14;
      goto LABEL_37;
    }
    v4 = Interactive;
    IsAuditingLogFull = CMachine::IsAuditingLogFull(v7);
  }
  else
  {
    v25 = v2[4];
    LogonSid = *(void **)(*(_QWORD *)&v25 + 120LL);
    Sid = LogonSid;
    SourceLuid = *(_LUID *)(*(_QWORD *)&v25 + 128LL);
  }
  updated = AuthenticateUser(
              (struct _WLSM_GLOBAL_CONTEXT *)v2,
              v4,
              LogonSid,
              v3,
              &SourceLuid,
              &TokenHandle,
              &v79,
              &Buffer,
              &v59,
              (int *)&v2[6].dwHighDateTime,
              (int *)&v2[7],
              &AssignedAccessType);
  LastLogonInfo = updated;
  v45 = updated;
  if ( updated )
  {
    v26 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_37;
    }
    v27 = 85LL;
    goto LABEL_44;
  }
  v11 = 2 - (AssignedAccessType != 0);
  v55 = v11;
  v66 = v11;
  AssignedAccessType = GetAssignedAccessType(TokenHandle);
  v12 = NtQueryInformationToken(TokenHandle, TokenUser, &TokenInformation, 0x54u, &ReturnLength);
  if ( v12 < 0 )
  {
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        86LL,
        &WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids,
        (unsigned int)v12);
      v14 = WPP_GLOBAL_Control;
    }
    v13 = v49;
  }
  else
  {
    v13 = RtlEqualSid(TokenInformation, *(PSID *)(*(_QWORD *)&v2[4] + 160LL)) != 0;
    v49 = v13;
    v70 = v13;
    v14 = WPP_GLOBAL_Control;
  }
  if ( v14 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v14 + 7) & 0x4000) != 0 && *((_BYTE *)v14 + 25) >= 4u )
  {
    v28 = "same";
    if ( !v13 )
      v28 = "different";
    WPP_SF_s(*((_QWORD *)v14 + 2), 87LL, &WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids, v28);
  }
  if ( v13 )
  {
    v15 = v56;
    goto LABEL_18;
  }
  if ( !v48 )
  {
    LastLogonInfo = 5;
    v45 = 5;
    v2[7].dwHighDateTime = 1400;
    goto LABEL_37;
  }
  if ( (unsigned __int8)IsWinStationConnectAndLockDesktopPresent()
    && (unsigned __int8)IsWinStationConnectAndLockDesktopPresent() )
  {
    v61 = 0LL;
    v58 = 0;
    if ( (unsigned __int8)WinStationGetAllUserSessions(0LL, TokenInformation, &v61, &v58) )
    {
      v29 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 88LL, &WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids);
        v29 = WPP_GLOBAL_Control;
      }
      v53 = 1;
      if ( (*(_BYTE *)v3 & 4) != 0 )
      {
        if ( v29 != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)v29 + 7) & 0x1000) != 0
          && *((_BYTE *)v29 + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)v29 + 2), 89LL, &WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids);
        }
        CSession::SetAutoLock(*(_QWORD *)&v2[2], 1LL, 3LL);
        *(_DWORD *)(*(_QWORD *)&v2[2] + 364LL) = 1;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 90LL, &WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids);
        }
      }
      *(_DWORD *)(*(_QWORD *)&v2[2] + 280LL) = *(_DWORD *)(v61 + 4);
      WinStationFreeUserSessionInfo(v61, v58);
      v61 = 0LL;
    }
    else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
           && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 91LL, &WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids);
    }
  }
  if ( !v53 )
  {
    if ( (*(_BYTE *)v3 & 4) != 0 )
    {
      *(_DWORD *)(*(_QWORD *)&v2[2] + 364LL) = 1;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 97LL, &WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids);
      }
    }
    if ( !(unsigned int)AttemptSequentialLogon((struct _WLSM_GLOBAL_CONTEXT *)v2, TokenInformation) )
    {
      CSession::IsBoundToConsole(*(CSession **)&v2[2]);
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))CGlobalStore::StopGlobalTraceLoggingActivity)(
        *v2,
        *(unsigned int *)(*(_QWORD *)&v2[2] + 88LL),
        4LL);
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 98LL, &WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids);
      }
      *(_DWORD *)(*(_QWORD *)&v2[2] + 360LL) = 1;
      LastLogonInfo = 5;
      v45 = 5;
      v23 = v44;
      goto LABEL_30;
    }
    if ( AttemptAADConnect(
           (struct _WLSM_GLOBAL_CONTEXT *)v2,
           TokenHandle,
           AssignedAccessType == 2,
           SourceLuid,
           TokenInformation) )
    {
      v15 = 1;
      v56 = 1;
      v65 = 1;
      if ( (unsigned __int8)IsWinStationIsBoundToCacheTerminalPresent()
        && (unsigned int)CandidateAccountManagerPolicy::IsSequentialLogonEnforced()
        && *(_DWORD *)(*(_QWORD *)&v2[4] + 520LL) != 2 )
      {
        v40 = WinStationConsumeCacheSession();
        IsAuditingLogFull = v40;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 100LL, &WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids, v40);
          v40 = IsAuditingLogFull;
        }
        if ( v40 )
          WinlogonProvider::ConsumeCacheSessionFailed<unsigned long &>(&IsAuditingLogFull);
      }
      *(_DWORD *)(*(_QWORD *)&v2[4] + 520LL) = 3;
      *(_DWORD *)(*(_QWORD *)&v2[2] + 364LL) = 1;
LABEL_18:
      v16 = (__int64)*v2;
      if ( *(_QWORD *)(*(_QWORD *)v2 + 112LL) )
      {
        MicrosoftTelemetryAssertTriggeredNoArgs();
        v16 = (__int64)*v2;
      }
      CGlobalStore::FreeCredentialContext(v16, 0);
      if ( (*(_BYTE *)v3 & 4) != 0 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 101LL, &WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids);
        }
        CSession::SetAutoLock(*(_QWORD *)&v2[2], 1LL, 3LL);
        *(_DWORD *)(*(_QWORD *)&v2[2] + 364LL) = 1;
        v17 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
        {
          goto LABEL_22;
        }
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 102LL, &WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids);
      }
      v17 = WPP_GLOBAL_Control;
LABEL_22:
      if ( AssignedAccessType == 1 )
      {
        if ( v17 != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)v17 + 7) & 0x1000) != 0
          && *((_BYTE *)v17 + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)v17 + 2), 103LL, &WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids);
        }
        CSession::SetAutoLock(*(_QWORD *)&v2[2], 2LL, 5LL);
      }
      if ( v48 && !v15 )
      {
        v18 = (_LUID *)WLAlloc(0x10uLL);
        RtlCopyLuid(v18, &SourceLuid);
        v18[1] = (_LUID)TokenHandle;
        v19 = TpSimpleTryPost(TransferCredentialsWorkerThread, v18, 0LL);
        if ( v19 < 0 )
        {
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              104LL,
              &WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids,
              (unsigned int)v19);
          }
        }
        else
        {
          TokenHandle = 0LL;
        }
      }
      updated = CUser::UpdateLogonDataOnUnlock(
                  *(CUser **)&v2[4],
                  (struct _MSV1_0_INTERACTIVE_PROFILE *)Buffer,
                  v2 + 8,
                  &v79);
      LastLogonInfo = updated;
      v45 = updated;
      if ( !updated )
      {
        v21 = (unsigned int *)(*(_QWORD *)&v2[1] + 88LL);
        CMachine::RegQueryDWORD(
          v20,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
          L"DisplayLastLogonInfo",
          0,
          v21);
        v22 = *v21;
        if ( !v22 )
        {
LABEL_29:
          v23 = 1;
LABEL_30:
          v24 = v46;
          goto LABEL_171;
        }
        LastLogonInfo = CUser::RetrieveLastLogonInfo(*(CUser **)&v2[4]);
        v45 = LastLogonInfo;
        if ( !LastLogonInfo || v22 != 1 )
        {
          LastLogonInfo = 0;
          v45 = 0;
          goto LABEL_29;
        }
        v2[7].dwHighDateTime = 2031;
        v33 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v34 = 106LL;
LABEL_86:
          WPP_SF_(*((_QWORD *)v33 + 2), v34, &WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids);
        }
LABEL_37:
        v23 = v44;
        goto LABEL_30;
      }
      v26 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_37;
      }
      v27 = 105LL;
LABEL_44:
      WPP_SF_d(*((_QWORD *)v26 + 2), v27, &WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids, updated);
      goto LABEL_37;
    }
    memset_0(&v71, 0, 0x70uLL);
    *(struct _FILETIME *)&v71 = *(struct _FILETIME *)((char *)v2 + 52);
    *((_LUID *)&v71 + 1) = SourceLuid;
    *(_QWORD *)&v72 = TokenHandle;
    TokenHandle = 0LL;
    *((struct _FILETIME *)&v72 + 1) = v2[8];
    LODWORD(v73) = IsAuditingLogFull;
    *((_QWORD *)&v73 + 1) = Sid;
    Sid = 0LL;
    *(_QWORD *)&v74 = __PAIR64__(v59, v11);
    *((_QWORD *)&v74 + 1) = Buffer;
    Buffer = 0LL;
    v75[0] = v71;
    v75[1] = v72;
    v76 = v79;
    v77 = v73;
    v78 = v74;
    LastLogonInfo = ((__int64 (__fastcall *)(_QWORD, _QWORD))CGlobalStore::SetPreSwitchUserLogonInfo)(*v2, v75);
    v45 = LastLogonInfo;
    if ( !LastLogonInfo )
    {
      v1 = 33;
      v62 = 33;
      v23 = 2;
      goto LABEL_30;
    }
    v35 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_37;
    }
    v36 = 99LL;
LABEL_92:
    WPP_SF_d(*((_QWORD *)v35 + 2), v36, &WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids, LastLogonInfo);
    goto LABEL_37;
  }
  v2[7].dwHighDateTime = 0;
  v30 = (CUser *)operator new(0x280uLL);
  if ( v30 )
  {
    v32 = CUser::CUser(v30);
    v46 = v32;
  }
  else
  {
    v32 = 0LL;
    v46 = 0LL;
  }
  v69 = v32;
  if ( !v32 )
  {
    LastLogonInfo = 14;
    v45 = 14;
    v33 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_37;
    }
    v34 = 92LL;
    goto LABEL_86;
  }
  LastLogonInfo = CUser::Initialize(v32, *(struct CGlobalStore **)v2, *(struct CSession **)&v2[2], v31);
  v45 = LastLogonInfo;
  if ( LastLogonInfo )
  {
    v35 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_37;
    }
    v36 = 93LL;
    goto LABEL_92;
  }
  LastLogonInfo = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD, _QWORD))CUser::InitializeLogonData)(
                    v32,
                    Sid,
                    SourceLuid,
                    TokenHandle,
                    Buffer,
                    v55,
                    &v2[8],
                    &v79);
  v45 = LastLogonInfo;
  if ( LastLogonInfo )
  {
    v35 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_37;
    }
    v36 = 94LL;
    goto LABEL_92;
  }
  TokenHandle = 0LL;
  Buffer = 0LL;
  LastLogonInfoPolicy = CMachine::GetLastLogonInfoPolicy(*(CMachine **)&v2[1], 0);
  if ( LastLogonInfoPolicy )
  {
    LastLogonInfo = CUser::RetrieveLastLogonInfo(v46);
    if ( LastLogonInfo )
    {
      if ( LastLogonInfoPolicy == 1 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            95LL,
            &WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids,
            LastLogonInfo);
        }
        v45 = LastLogonInfo;
        v2[7].dwHighDateTime = 2031;
        goto LABEL_37;
      }
    }
  }
  v38 = ((__int64 (__fastcall *)(_QWORD))CGlobalStore::GetGlobalTraceLoggingActivity)(*v2);
  if ( v38 )
  {
    memset_0(String2, 0, sizeof(String2));
    v53 = 16;
    CMachine::GetName(*(CMachine **)&v2[1], String2, &v53);
    if ( hProvider > 5u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000000uLL) )
      {
        v68 = 0x1000000LL;
        v82 = &v68;
        v83 = 8;
        v84 = 0;
        v44 = *(_DWORD *)(*(_QWORD *)&v2[2] + 88LL);
        v85 = &v44;
        v86 = 4;
        v87 = 0;
        v39 = v46;
        v47 = _wcsicmp(*((const wchar_t **)v46 + 13), String2) != 0;
        v88 = &v47;
        v89 = 1;
        v90 = 0;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v91, *((LPCWSTR *)v39 + 13));
        TlgWrite(
          (TraceLoggingHProvider)&hProvider,
          &unk_1400A37BB,
          (LPCGUID)(v38 + 8),
          0LL,
          6u,
          (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
  if ( AssignedAccessType == 1 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 96LL, &WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids);
    }
    CSession::SetAutoLock(*(_QWORD *)&v2[2], 2LL, 5LL);
  }
  v2[5] = (struct _FILETIME)v46;
  v24 = 0LL;
  v69 = 0LL;
  v1 = 32;
  v62 = 32;
  LastLogonInfo = 0;
  v23 = 3;
  v45 = 0;
LABEL_171:
  Timer::Stop((Timer *)&SystemTimeAsFileTime);
  v80[6] = LastLogonInfo;
  v80[4] = 1;
  v80[10] = Timer::ElapsedULONG((Timer *)&SystemTimeAsFileTime);
  v80[8] = 1;
  WinSqmAddToStream(0LL, 6415LL, 3LL, v80);
  if ( v48 && Sid )
    RtlFreeSid(Sid);
  if ( v24 )
    _guard_dispatch_icall_fptr();
  if ( Buffer )
  {
    if ( v55 )
    {
      if ( v55 != 1 )
      {
        if ( v55 == 2 )
          MemoryFree(Buffer);
        goto LABEL_181;
      }
      if ( LsaFreeReturnBuffer(Buffer) >= 0 )
        goto LABEL_181;
    }
    MicrosoftTelemetryAssertTriggeredNoArgs();
  }
LABEL_181:
  if ( TokenHandle )
    NtClose(TokenHandle);
  if ( LastLogonInfo )
  {
    CGlobalStore::FreeCredentials(*(CGlobalStore **)v2);
    v2[6].dwLowDateTime = LastLogonInfo;
    v1 = 1;
  }
  else
  {
    v41 = v23 - 1;
    if ( v41 )
    {
      v43 = v41 - 1;
      if ( v43 )
      {
        if ( v43 == 1 )
        {
          v2[6].dwLowDateTime = 0;
          v1 = 32;
        }
      }
      else
      {
        v2[6].dwLowDateTime = 5;
        v1 = 33;
      }
    }
    else
    {
      v2[6].dwLowDateTime = 0;
      CGlobalStore::FreeCredentials(*(CGlobalStore **)v2);
    }
  }
  if ( !v49 && !v56 && !v1 )
    v1 = 1;
  return WlStateMachineSetSignal(v1, 0LL);
}
