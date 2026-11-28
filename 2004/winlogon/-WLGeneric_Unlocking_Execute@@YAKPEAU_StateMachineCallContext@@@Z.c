/*
 * XREFs of ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140002F70
 * Callers:
 *     <none>
 * Callees:
 *     ?IsSequentialLogonEnforced@CandidateAccountManagerPolicy@@SAHXZ @ 0x140002D48 (-IsSequentialLogonEnforced@CandidateAccountManagerPolicy@@SAHXZ.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x140004070 (-MemoryFree@@YAXPEAX@Z.c)
 *     ?Stop@Timer@@QEAA_KXZ @ 0x1400040A4 (-Stop@Timer@@QEAA_KXZ.c)
 *     ?UpdateLogonDataOnUnlock@CUser@@QEAAKPEAU_MSV1_0_INTERACTIVE_PROFILE@@AEBU_FILETIME@@PEAU_QUOTA_LIMITS@@@Z @ 0x1400040F8 (-UpdateLogonDataOnUnlock@CUser@@QEAAKPEAU_MSV1_0_INTERACTIVE_PROFILE@@AEBU_FILETIME@@PEAU_QUOTA_.c)
 *     ?FreeCredentialContext@CGlobalStore@@QEAAXW4CredentialContextType@1@@Z @ 0x1400047C8 (-FreeCredentialContext@CGlobalStore@@QEAAXW4CredentialContextType@1@@Z.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x1400048DC (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     ?IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z @ 0x14000516C (-IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z.c)
 *     ?IsAuditingLogFull@CMachine@@QEAAHXZ @ 0x1400052A0 (-IsAuditingLogFull@CMachine@@QEAAHXZ.c)
 *     ?GetAssignedAccessType@@YA?AW4AssignedAccessType@@PEAX@Z @ 0x1400062D8 (-GetAssignedAccessType@@YA-AW4AssignedAccessType@@PEAX@Z.c)
 *     ?ElapsedULONG@Timer@@QEAAKXZ @ 0x140008B58 (-ElapsedULONG@Timer@@QEAAKXZ.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x14000A780 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     CreateLogonSid @ 0x14000E510 (CreateLogonSid.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x1400100D8 (-WLAlloc@@YAPEAX_K@Z.c)
 *     ?GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_tlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@XZ @ 0x140011DC0 (-GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV-$TraceLoggingActivity@$1-g_WinlogonProvide.c)
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z @ 0x140011E20 (-AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDE.c)
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x140017690 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x14001A110 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?InitializeLogonData@CUser@@QEAAKPEAXU_LUID@@0PEAU_MSV1_0_INTERACTIVE_PROFILE@@W4ProfileSource@@AEBU_FILETIME@@PEAU_QUOTA_LIMITS@@@Z @ 0x14001DF90 (-InitializeLogonData@CUser@@QEAAKPEAXU_LUID@@0PEAU_MSV1_0_INTERACTIVE_PROFILE@@W4ProfileSource@@.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14001EAF0 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?StopGlobalTraceLoggingActivity@CGlobalStore@@QEAAXKW4WinLogonActivityStopReason@@W4WinLogonActivityType@@HHHKH@Z @ 0x14001F8E0 (-StopGlobalTraceLoggingActivity@CGlobalStore@@QEAAXKW4WinLogonActivityStopReason@@W4WinLogonActi.c)
 *     ?IsCandidateUserSessionEnabled@CandidateAccountManagerPolicy@@SAHXZ @ 0x14001FCF8 (-IsCandidateUserSessionEnabled@CandidateAccountManagerPolicy@@SAHXZ.c)
 *     ?Initialize@CUser@@QEAAKPEAVCGlobalStore@@PEAVCSession@@H@Z @ 0x14002B318 (-Initialize@CUser@@QEAAKPEAVCGlobalStore@@PEAVCSession@@H@Z.c)
 *     ?FreeCredentials@CGlobalStore@@QEAAXXZ @ 0x14002DAE4 (-FreeCredentials@CGlobalStore@@QEAAXXZ.c)
 *     ??0CUser@@QEAA@XZ @ 0x14002DE80 (--0CUser@@QEAA@XZ.c)
 *     _tlgKeywordOn @ 0x1400385CC (_tlgKeywordOn.c)
 *     ??2@YAPEAX_K@Z @ 0x140038D14 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x140039100 (__security_check_cookie.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x14003B56C (IsWinStationConnectAndLockDesktopPresent.c)
 *     IsWinStationIsBoundToCacheTerminalPresent @ 0x14003B5C0 (IsWinStationIsBoundToCacheTerminalPresent.c)
 *     memset_0 @ 0x14003CBB6 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x14003CBE0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x140061AE0 (WPP_SF_.c)
 *     WPP_SF_D @ 0x140061B0C (WPP_SF_D.c)
 *     ?SetPreSwitchUserLogonInfo@CGlobalStore@@QEAAKU_INTERNAL_SWITCH_USER_LOGON_INFO@1@@Z @ 0x140063FC4 (-SetPreSwitchUserLogonInfo@CGlobalStore@@QEAAKU_INTERNAL_SWITCH_USER_LOGON_INFO@1@@Z.c)
 *     ??$ConsumeCacheSessionFailed@AEAK@WinlogonProvider@@SAXAEAK@Z @ 0x140067B14 (--$ConsumeCacheSessionFailed@AEAK@WinlogonProvider@@SAXAEAK@Z.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapSz@G@@@Z @ 0x140068268 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$00@@U-$_tlgWrapS.c)
 *     ?AttemptAADConnect@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAX_NU_LUID@@1@Z @ 0x140068474 (-AttemptAADConnect@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAX_NU_LUID@@1@Z.c)
 *     ?AttemptSequentialLogon@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z @ 0x140068B1C (-AttemptSequentialLogon@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z.c)
 *     WPP_SF_s @ 0x14006D258 (WPP_SF_s_ea_14006D258.c)
 *     ?GetLastLogonInfoPolicy@CMachine@@QEAAKH@Z @ 0x140075BF4 (-GetLastLogonInfoPolicy@CMachine@@QEAAKH@Z.c)
 *     ?GetName@CMachine@@QEAAKPEAGPEAK@Z @ 0x140075C34 (-GetName@CMachine@@QEAAKPEAGPEAK@Z.c)
 *     ?SetAutoLock@CSession@@QEAAXW4AutoLockType@1@W4AutoLockStartReason@1@@Z @ 0x14007B0F8 (-SetAutoLock@CSession@@QEAAXW4AutoLockType@1@W4AutoLockStartReason@1@@Z.c)
 *     ?RetrieveLastLogonInfo@CUser@@QEAAKXZ @ 0x140080BEC (-RetrieveLastLogonInfo@CUser@@QEAAKXZ.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x140097AE4 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

unsigned int __fastcall WLGeneric_Unlocking_Execute(struct _StateMachineCallContext *a1)
{
  unsigned int v1; // r12d
  struct _FILETIME *v2; // rdi
  struct _CRED_PROV_CREDENTIAL *v3; // r13
  enum _SECURITY_LOGON_TYPE v4; // ebx
  CSession *v5; // rcx
  int IsLogonFromUnlockEnabled; // esi
  CMachine *v7; // rcx
  void *LogonSid; // rsi
  unsigned int v9; // eax
  unsigned int LastLogonInfo; // esi
  int v11; // esi
  NTSTATUS v12; // eax
  BOOL v13; // ebx
  CSession *v14; // rcx
  struct _FILETIME v15; // rcx
  CSession *v16; // rcx
  int v17; // r13d
  _LUID *v18; // rbx
  NTSTATUS v19; // eax
  unsigned int updated; // eax
  CMachine *v21; // rcx
  unsigned int *v22; // rbx
  unsigned int v23; // ebx
  int v24; // r14d
  const wchar_t **v25; // rbx
  struct _FILETIME v26; // rcx
  const char *v27; // r9
  CSession *v28; // rcx
  CUser *v29; // rax
  int v30; // r9d
  CUser *v31; // r13
  CSession *v32; // rcx
  __int64 v33; // rdx
  unsigned int LastLogonInfoPolicy; // r13d
  int v35; // eax
  unsigned int v36; // edx
  unsigned int v37; // esi
  int v38; // r14d
  int v40; // r14d
  PULONG ReturnLength; // [rsp+20h] [rbp-2E8h]
  void **v42; // [rsp+28h] [rbp-2E0h]
  int v43; // [rsp+60h] [rbp-2A8h]
  const wchar_t **v44; // [rsp+68h] [rbp-2A0h]
  __int64 v45; // [rsp+70h] [rbp-298h] BYREF
  __int64 v46; // [rsp+78h] [rbp-290h] BYREF
  int v47; // [rsp+80h] [rbp-288h]
  BOOL v48; // [rsp+84h] [rbp-284h]
  HANDLE TokenHandle; // [rsp+88h] [rbp-280h] BYREF
  unsigned int v50[2]; // [rsp+90h] [rbp-278h] BYREF
  _LUID SourceLuid; // [rsp+98h] [rbp-270h] BYREF
  int AssignedAccessType; // [rsp+A0h] [rbp-268h]
  int v53; // [rsp+A4h] [rbp-264h]
  PVOID Buffer; // [rsp+A8h] [rbp-260h] BYREF
  int v55; // [rsp+B0h] [rbp-258h] BYREF
  unsigned int v56; // [rsp+B4h] [rbp-254h] BYREF
  unsigned int v57; // [rsp+B8h] [rbp-250h] BYREF
  PSID Sid; // [rsp+C0h] [rbp-248h]
  __int64 v59; // [rsp+C8h] [rbp-240h] BYREF
  int v60; // [rsp+D0h] [rbp-238h]
  unsigned int v61; // [rsp+D4h] [rbp-234h] BYREF
  _FILETIME v62[2]; // [rsp+D8h] [rbp-230h] BYREF
  int v63; // [rsp+E8h] [rbp-220h]
  int v64; // [rsp+ECh] [rbp-21Ch]
  ULONG v65; // [rsp+F0h] [rbp-218h] BYREF
  __int64 v66; // [rsp+F8h] [rbp-210h] BYREF
  CUser *v67; // [rsp+100h] [rbp-208h]
  BOOL v68; // [rsp+108h] [rbp-200h]
  __int128 v69; // [rsp+110h] [rbp-1F8h] BYREF
  __int128 v70; // [rsp+120h] [rbp-1E8h]
  __int128 v71; // [rsp+160h] [rbp-1A8h]
  __int128 v72; // [rsp+170h] [rbp-198h]
  _OWORD v73[2]; // [rsp+180h] [rbp-188h] BYREF
  struct _QUOTA_LIMITS v74; // [rsp+1A0h] [rbp-168h]
  __int128 v75; // [rsp+1D0h] [rbp-138h]
  __int128 v76; // [rsp+1E0h] [rbp-128h]
  struct _QUOTA_LIMITS v77; // [rsp+1F0h] [rbp-118h] BYREF
  __int128 v78; // [rsp+220h] [rbp-E8h] BYREF
  __int128 v79; // [rsp+230h] [rbp-D8h]
  __int128 v80; // [rsp+240h] [rbp-C8h]
  wchar_t String2[8]; // [rsp+250h] [rbp-B8h] BYREF
  __int128 v82; // [rsp+260h] [rbp-A8h]
  void *TokenInformation; // [rsp+270h] [rbp-98h] BYREF

  v1 = 0;
  LODWORD(v46) = 0;
  v2 = (struct _FILETIME *)*((_QWORD *)a1 + 1);
  v3 = *(struct _CRED_PROV_CREDENTIAL **)(*(_QWORD *)v2 + 104LL);
  SourceLuid = 0LL;
  TokenHandle = 0LL;
  Buffer = 0LL;
  v57 = 0;
  v50[1] = 0;
  memset(&v77, 0, sizeof(v77));
  v48 = 0;
  v50[0] = 0;
  v4 = Unlock;
  v62[0] = 0LL;
  v62[1] = 0LL;
  GetSystemTimeAsFileTime(v62);
  v78 = 0LL;
  v79 = 0LL;
  v80 = 0LL;
  v53 = 1;
  v55 = 0;
  if ( (*(_BYTE *)v3 & 4) != 0 || *(_DWORD *)(*(_QWORD *)&v2[4] + 520LL) )
  {
    IsLogonFromUnlockEnabled = 1;
    v47 = 1;
  }
  else
  {
    if ( (unsigned int)CandidateAccountManagerPolicy::IsCandidateUserSessionEnabled() )
      IsLogonFromUnlockEnabled = *(_DWORD *)(*(_QWORD *)&v2[4] + 520LL) != 0;
    else
      IsLogonFromUnlockEnabled = CSession::IsLogonFromUnlockEnabled(v5, v2);
    v47 = IsLogonFromUnlockEnabled;
  }
  v43 = 0;
  v44 = 0LL;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 83LL, &WPP_4802b15cfb52396892c9e926c3e3e856_Traceguids);
  }
  DWORD2(v78) = 1;
  LODWORD(v78) = 1;
  WLEventWrite(&WLDiagEvt_Unlock_Start);
  WlDisplayStatusByResourceId(1005LL, 2LL, 16LL, 0LL);
  v2[7].dwHighDateTime = 0;
  if ( IsLogonFromUnlockEnabled )
  {
    LogonSid = (void *)CreateLogonSid();
    Sid = LogonSid;
    if ( !LogonSid )
    {
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 84LL, &WPP_4802b15cfb52396892c9e926c3e3e856_Traceguids);
      }
      LastLogonInfo = 14;
      goto LABEL_36;
    }
    v4 = Interactive;
    v50[1] = CMachine::IsAuditingLogFull(v7);
  }
  else
  {
    v26 = v2[4];
    LogonSid = *(void **)(*(_QWORD *)&v26 + 120LL);
    Sid = LogonSid;
    SourceLuid = *(_LUID *)(*(_QWORD *)&v26 + 128LL);
  }
  v9 = AuthenticateUser(
         (struct _WLSM_GLOBAL_CONTEXT *)v2,
         v4,
         LogonSid,
         v3,
         &SourceLuid,
         &TokenHandle,
         &v77,
         &Buffer,
         &v57,
         (int *)&v2[6].dwHighDateTime,
         (int *)&v2[7],
         &v55);
  LastLogonInfo = v9;
  if ( v9 )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 85LL, &WPP_4802b15cfb52396892c9e926c3e3e856_Traceguids, v9);
    }
    goto LABEL_36;
  }
  v11 = 2 - (v55 != 0);
  v53 = v11;
  v64 = v11;
  AssignedAccessType = GetAssignedAccessType(TokenHandle);
  v12 = NtQueryInformationToken(TokenHandle, TokenUser, &TokenInformation, 0x54u, &v65);
  if ( v12 < 0 )
  {
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        86LL,
        &WPP_4802b15cfb52396892c9e926c3e3e856_Traceguids,
        (unsigned int)v12);
      v14 = WPP_GLOBAL_Control;
    }
    v13 = v48;
  }
  else
  {
    v13 = RtlEqualSid(TokenInformation, *(PSID *)(*(_QWORD *)&v2[4] + 160LL)) != 0;
    v48 = v13;
    v68 = v13;
    v14 = WPP_GLOBAL_Control;
  }
  if ( v14 != (CSession *)&WPP_GLOBAL_Control && (*((_DWORD *)v14 + 7) & 0x4000) != 0 && *((_BYTE *)v14 + 25) >= 4u )
  {
    v27 = "same";
    if ( !v13 )
      v27 = "different";
    WPP_SF_s(*((_QWORD *)v14 + 2), 87LL, &WPP_4802b15cfb52396892c9e926c3e3e856_Traceguids, v27);
  }
  if ( v13 )
  {
LABEL_17:
    v15 = *v2;
    if ( *(_QWORD *)(*(_QWORD *)v2 + 112LL) )
    {
      MicrosoftTelemetryAssertTriggeredNoArgs();
      v15 = *v2;
    }
    ((void (__fastcall *)(_QWORD, _QWORD))CGlobalStore::FreeCredentialContext)(v15, 0LL);
    if ( (*(_BYTE *)v3 & 4) != 0 )
    {
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 101LL, &WPP_4802b15cfb52396892c9e926c3e3e856_Traceguids);
      }
      CSession::SetAutoLock(*(_QWORD *)&v2[2], 1LL, 3LL);
      *(_DWORD *)(*(_QWORD *)&v2[2] + 364LL) = 1;
      v16 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
      {
LABEL_21:
        if ( AssignedAccessType == 1 )
        {
          if ( v16 != (CSession *)&WPP_GLOBAL_Control
            && (*((_DWORD *)v16 + 7) & 0x1000) != 0
            && *((_BYTE *)v16 + 25) >= 4u )
          {
            WPP_SF_(*((_QWORD *)v16 + 2), 103LL, &WPP_4802b15cfb52396892c9e926c3e3e856_Traceguids);
          }
          CSession::SetAutoLock(*(_QWORD *)&v2[2], 2LL, 5LL);
        }
        v17 = v43;
        if ( v47 && !v43 )
        {
          v18 = (_LUID *)WLAlloc(0x10uLL);
          RtlCopyLuid(v18, &SourceLuid);
          v18[1] = (_LUID)TokenHandle;
          v19 = TpSimpleTryPost(TransferCredentialsWorkerThread, v18, 0LL);
          if ( v19 < 0 )
          {
            if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_D(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                104LL,
                &WPP_4802b15cfb52396892c9e926c3e3e856_Traceguids,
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
                    &v77);
        LastLogonInfo = updated;
        if ( updated )
        {
          if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_D(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              105LL,
              &WPP_4802b15cfb52396892c9e926c3e3e856_Traceguids,
              updated);
          }
        }
        else
        {
          v22 = (unsigned int *)(*(_QWORD *)&v2[1] + 88LL);
          CMachine::RegQueryDWORD(
            v21,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
            L"DisplayLastLogonInfo",
            0,
            v22);
          v23 = *v22;
          if ( !v23 )
          {
LABEL_28:
            v24 = 1;
LABEL_29:
            v25 = v44;
            goto LABEL_172;
          }
          LastLogonInfo = CUser::RetrieveLastLogonInfo(*(CUser **)&v2[4]);
          if ( !LastLogonInfo || v23 != 1 )
          {
            LastLogonInfo = 0;
            goto LABEL_28;
          }
          v2[7].dwHighDateTime = 2031;
          if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 106LL, &WPP_4802b15cfb52396892c9e926c3e3e856_Traceguids);
          }
        }
LABEL_39:
        v24 = v46;
        goto LABEL_29;
      }
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 102LL, &WPP_4802b15cfb52396892c9e926c3e3e856_Traceguids);
    }
    v16 = WPP_GLOBAL_Control;
    goto LABEL_21;
  }
  if ( !v47 )
  {
    LastLogonInfo = 5;
    v2[7].dwHighDateTime = 1400;
LABEL_36:
    v24 = v46;
LABEL_38:
    v17 = 0;
    goto LABEL_29;
  }
  if ( (unsigned __int8)IsWinStationConnectAndLockDesktopPresent()
    && (unsigned __int8)IsWinStationConnectAndLockDesktopPresent() )
  {
    v59 = 0LL;
    v56 = 0;
    if ( (unsigned __int8)WinStationGetAllUserSessions(0LL, TokenInformation, &v59, &v56) )
    {
      v28 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 88LL, &WPP_4802b15cfb52396892c9e926c3e3e856_Traceguids);
        v28 = WPP_GLOBAL_Control;
      }
      v50[0] = 1;
      if ( (*(_BYTE *)v3 & 4) != 0 )
      {
        if ( v28 != (CSession *)&WPP_GLOBAL_Control
          && (*((_DWORD *)v28 + 7) & 0x1000) != 0
          && *((_BYTE *)v28 + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)v28 + 2), 89LL, &WPP_4802b15cfb52396892c9e926c3e3e856_Traceguids);
        }
        CSession::SetAutoLock(*(_QWORD *)&v2[2], 1LL, 3LL);
        *(_DWORD *)(*(_QWORD *)&v2[2] + 364LL) = 1;
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 90LL, &WPP_4802b15cfb52396892c9e926c3e3e856_Traceguids);
        }
      }
      *(_DWORD *)(*(_QWORD *)&v2[2] + 280LL) = *(_DWORD *)(v59 + 4);
      WinStationFreeUserSessionInfo(v59, v56);
      v59 = 0LL;
    }
    else if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
           && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 91LL, &WPP_4802b15cfb52396892c9e926c3e3e856_Traceguids);
    }
  }
  if ( !v50[0] )
  {
    if ( (*(_BYTE *)v3 & 4) != 0 )
    {
      *(_DWORD *)(*(_QWORD *)&v2[2] + 364LL) = 1;
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 97LL, &WPP_4802b15cfb52396892c9e926c3e3e856_Traceguids);
      }
    }
    if ( !(unsigned int)AttemptSequentialLogon((struct _WLSM_GLOBAL_CONTEXT *)v2, TokenInformation) )
    {
      LODWORD(v42) = 0;
      LODWORD(ReturnLength) = CSession::IsBoundToConsole(*(CSession **)&v2[2]) == 0;
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _DWORD))CGlobalStore::StopGlobalTraceLoggingActivity)(
        *v2,
        *(unsigned int *)(*(_QWORD *)&v2[2] + 88LL),
        4LL,
        2LL,
        ReturnLength,
        v42,
        0,
        0,
        0);
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 98LL, &WPP_4802b15cfb52396892c9e926c3e3e856_Traceguids);
      }
      *(_DWORD *)(*(_QWORD *)&v2[2] + 360LL) = 1;
      LastLogonInfo = 5;
      v24 = v46;
      v17 = 0;
      goto LABEL_29;
    }
    if ( AttemptAADConnect(
           (struct _WLSM_GLOBAL_CONTEXT *)v2,
           TokenHandle,
           AssignedAccessType == 2,
           SourceLuid,
           TokenInformation) )
    {
      v43 = 1;
      v63 = 1;
      if ( (unsigned __int8)IsWinStationIsBoundToCacheTerminalPresent()
        && (unsigned int)CandidateAccountManagerPolicy::IsSequentialLogonEnforced()
        && *(_DWORD *)(*(_QWORD *)&v2[4] + 520LL) != 2 )
      {
        v37 = WinStationConsumeCacheSession();
        v61 = v37;
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 100LL, &WPP_4802b15cfb52396892c9e926c3e3e856_Traceguids, v37);
        }
        if ( v37 )
          WinlogonProvider::ConsumeCacheSessionFailed<unsigned long &>(&v61);
      }
      *(_DWORD *)(*(_QWORD *)&v2[4] + 520LL) = 3;
      *(_DWORD *)(*(_QWORD *)&v2[2] + 364LL) = 1;
      goto LABEL_17;
    }
    memset_0(&v69, 0, 0x70uLL);
    *(struct _FILETIME *)&v69 = *(struct _FILETIME *)((char *)v2 + 52);
    *((_LUID *)&v69 + 1) = SourceLuid;
    *(_QWORD *)&v70 = TokenHandle;
    TokenHandle = 0LL;
    *((struct _FILETIME *)&v70 + 1) = v2[8];
    LODWORD(v71) = v50[1];
    *((_QWORD *)&v71 + 1) = Sid;
    Sid = 0LL;
    *(_QWORD *)&v72 = __PAIR64__(v57, v11);
    *((_QWORD *)&v72 + 1) = Buffer;
    Buffer = 0LL;
    v73[0] = v69;
    v73[1] = v70;
    v74 = v77;
    v75 = v71;
    v76 = v72;
    LastLogonInfo = ((__int64 (__fastcall *)(_QWORD, _QWORD))CGlobalStore::SetPreSwitchUserLogonInfo)(*v2, v73);
    if ( !LastLogonInfo )
    {
      v1 = 33;
      v60 = 33;
      v24 = 2;
      goto LABEL_38;
    }
    v32 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_132;
    }
    v33 = 99LL;
LABEL_92:
    WPP_SF_D(*((_QWORD *)v32 + 2), v33, &WPP_4802b15cfb52396892c9e926c3e3e856_Traceguids, LastLogonInfo);
    goto LABEL_36;
  }
  v2[7].dwHighDateTime = 0;
  v29 = (CUser *)operator new(0x280uLL);
  if ( v29 )
  {
    v31 = CUser::CUser(v29);
    v44 = (const wchar_t **)v31;
  }
  else
  {
    v31 = 0LL;
    v44 = 0LL;
  }
  v67 = v31;
  if ( !v31 )
  {
    LastLogonInfo = 14;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 92LL, &WPP_4802b15cfb52396892c9e926c3e3e856_Traceguids);
      goto LABEL_36;
    }
LABEL_132:
    v17 = 0;
    goto LABEL_39;
  }
  LastLogonInfo = CUser::Initialize(v31, *(struct CGlobalStore **)v2, *(struct CSession **)&v2[2], v30);
  if ( LastLogonInfo )
  {
    v32 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_132;
    }
    v33 = 93LL;
    goto LABEL_92;
  }
  LastLogonInfo = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD, _QWORD))CUser::InitializeLogonData)(
                    v31,
                    Sid,
                    SourceLuid,
                    TokenHandle,
                    Buffer,
                    v53,
                    &v2[8],
                    &v77);
  if ( LastLogonInfo )
  {
    v32 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_132;
    }
    v33 = 94LL;
    goto LABEL_92;
  }
  TokenHandle = 0LL;
  Buffer = 0LL;
  LastLogonInfoPolicy = CMachine::GetLastLogonInfoPolicy(*(CMachine **)&v2[1], 0);
  if ( LastLogonInfoPolicy )
  {
    LastLogonInfo = CUser::RetrieveLastLogonInfo((CUser *)v44);
    if ( LastLogonInfo )
    {
      if ( LastLogonInfoPolicy == 1 )
      {
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            95LL,
            &WPP_4802b15cfb52396892c9e926c3e3e856_Traceguids,
            LastLogonInfo);
        }
        v2[7].dwHighDateTime = 2031;
        goto LABEL_36;
      }
    }
  }
  if ( ((__int64 (__fastcall *)(_QWORD))CGlobalStore::GetGlobalTraceLoggingActivity)(*v2) )
  {
    *(_OWORD *)String2 = 0LL;
    v82 = 0LL;
    v50[1] = 16;
    CMachine::GetName(*(CMachine **)&v2[1], String2, &v50[1]);
    if ( (unsigned int)dword_1400C2758 > 5 )
    {
      if ( (unsigned __int8)tlgKeywordOn(&dword_1400C2758, 0x200000000000LL) )
      {
        v35 = _wcsicmp(v44[13], String2);
        v36 = *(_DWORD *)(*(_QWORD *)&v2[2] + 88LL);
        v46 = (__int64)v44[13];
        LOBYTE(v45) = v35 != 0;
        v50[0] = v36;
        v66 = 0x1000000LL;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapSz<unsigned short>>(
          (int)&dword_1400C2758,
          (int)&unk_1400A853B,
          (__int64)&v66,
          (__int64)v50,
          (__int64)&v45,
          (__int64)&v46);
      }
    }
  }
  if ( AssignedAccessType == 1 )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 96LL, &WPP_4802b15cfb52396892c9e926c3e3e856_Traceguids);
    }
    CSession::SetAutoLock(*(_QWORD *)&v2[2], 2LL, 5LL);
  }
  v2[5] = (struct _FILETIME)v44;
  v25 = 0LL;
  v67 = 0LL;
  v1 = 32;
  v60 = 32;
  LastLogonInfo = 0;
  v24 = 3;
  v17 = 0;
LABEL_172:
  Timer::Stop((Timer *)v62);
  DWORD2(v79) = LastLogonInfo;
  LODWORD(v79) = 1;
  DWORD2(v80) = Timer::ElapsedULONG((Timer *)v62);
  LODWORD(v80) = 1;
  WinSqmAddToStream(0LL, 6415LL, 3LL, &v78);
  if ( v47 && Sid )
    RtlFreeSid(Sid);
  if ( v25 )
    (*(void (__fastcall **)(const wchar_t **, __int64))*v25)(v25, 1LL);
  if ( Buffer )
  {
    if ( v53 )
    {
      if ( v53 != 1 )
      {
        if ( v53 == 2 )
          MemoryFree(Buffer);
        goto LABEL_182;
      }
      if ( LsaFreeReturnBuffer(Buffer) >= 0 )
        goto LABEL_182;
    }
    MicrosoftTelemetryAssertTriggeredNoArgs();
  }
LABEL_182:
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
    v38 = v24 - 1;
    if ( v38 )
    {
      v40 = v38 - 1;
      if ( v40 )
      {
        if ( v40 == 1 )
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
  if ( !v48 && !v17 && !v1 )
    v1 = 1;
  return WlStateMachineSetSignal(v1, 0LL);
}
