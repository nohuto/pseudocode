/*
 * XREFs of ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140002EB0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsSequentialLogonEnforced@CandidateAccountManagerPolicy@@SAHXZ @ 0x140002BB8 (-IsSequentialLogonEnforced@CandidateAccountManagerPolicy@@SAHXZ.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x140003F90 (-MemoryFree@@YAXPEAX@Z.c)
 *     ?Stop@Timer@@QEAA_KXZ @ 0x140003FC4 (-Stop@Timer@@QEAA_KXZ.c)
 *     ?UpdateLogonDataOnUnlock@CUser@@QEAAKPEAU_MSV1_0_INTERACTIVE_PROFILE@@AEBU_FILETIME@@PEAU_QUOTA_LIMITS@@@Z @ 0x140004018 (-UpdateLogonDataOnUnlock@CUser@@QEAAKPEAU_MSV1_0_INTERACTIVE_PROFILE@@AEBU_FILETIME@@PEAU_QUOTA_.c)
 *     ?FreeCredentialContext@CGlobalStore@@QEAAXW4CredentialContextType@1@@Z @ 0x1400046D0 (-FreeCredentialContext@CGlobalStore@@QEAAXW4CredentialContextType@1@@Z.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x1400047E4 (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     ?IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z @ 0x14000507C (-IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z.c)
 *     ?IsAuditingLogFull@CMachine@@QEAAHXZ @ 0x1400051B0 (-IsAuditingLogFull@CMachine@@QEAAHXZ.c)
 *     ?GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_tlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@XZ @ 0x140009100 (-GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV-$TraceLoggingActivity@$1-g_WinlogonProvide.c)
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z @ 0x140009160 (-AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDE.c)
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x14000EC10 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140011880 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?InitializeLogonData@CUser@@QEAAKPEAXU_LUID@@0PEAU_MSV1_0_INTERACTIVE_PROFILE@@W4ProfileSource@@AEBU_FILETIME@@PEAU_QUOTA_LIMITS@@@Z @ 0x140015510 (-InitializeLogonData@CUser@@QEAAKPEAXU_LUID@@0PEAU_MSV1_0_INTERACTIVE_PROFILE@@W4ProfileSource@@.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140016070 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?StopGlobalTraceLoggingActivity@CGlobalStore@@QEAAXKW4WinLogonActivityStopReason@@W4WinLogonActivityType@@HHHKH@Z @ 0x140016E34 (-StopGlobalTraceLoggingActivity@CGlobalStore@@QEAAXKW4WinLogonActivityStopReason@@W4WinLogonActi.c)
 *     ?Initialize@CUser@@QEAAKPEAVCGlobalStore@@PEAVCSession@@H@Z @ 0x140022858 (-Initialize@CUser@@QEAAKPEAVCGlobalStore@@PEAVCSession@@H@Z.c)
 *     ?FreeCredentials@CGlobalStore@@QEAAXXZ @ 0x140025024 (-FreeCredentials@CGlobalStore@@QEAAXXZ.c)
 *     ??0CUser@@QEAA@XZ @ 0x1400253EC (--0CUser@@QEAA@XZ.c)
 *     ?GetAssignedAccessType@@YA?AW4AssignedAccessType@@PEAX@Z @ 0x140026478 (-GetAssignedAccessType@@YA-AW4AssignedAccessType@@PEAX@Z.c)
 *     ?ElapsedULONG@Timer@@QEAAKXZ @ 0x140028CF8 (-ElapsedULONG@Timer@@QEAAKXZ.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x14002ABF0 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     CreateLogonSid @ 0x14002F690 (CreateLogonSid.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x140031428 (-WLAlloc@@YAPEAX_K@Z.c)
 *     _tlgKeywordOn @ 0x140037F0C (_tlgKeywordOn.c)
 *     ??2@YAPEAX_K@Z @ 0x140038734 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x140038B20 (__security_check_cookie.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x14003AF9C (IsWinStationConnectAndLockDesktopPresent.c)
 *     IsWinStationIsBoundToCacheTerminalPresent @ 0x14003AFF0 (IsWinStationIsBoundToCacheTerminalPresent.c)
 *     memset_0 @ 0x14003D946 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x14003D970 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1400619B8 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1400619E4 (WPP_SF_d.c)
 *     ?SetPreSwitchUserLogonInfo@CGlobalStore@@QEAAKU_INTERNAL_SWITCH_USER_LOGON_INFO@1@@Z @ 0x140063EA4 (-SetPreSwitchUserLogonInfo@CGlobalStore@@QEAAKU_INTERNAL_SWITCH_USER_LOGON_INFO@1@@Z.c)
 *     ??$ConsumeCacheSessionFailed@AEAK@WinlogonProvider@@SAXAEAK@Z @ 0x140067A14 (--$ConsumeCacheSessionFailed@AEAK@WinlogonProvider@@SAXAEAK@Z.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapSz@G@@@Z @ 0x140068168 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$00@@U-$_tlgWrapS.c)
 *     ?AttemptAADConnect@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAX_NU_LUID@@1@Z @ 0x140068374 (-AttemptAADConnect@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAX_NU_LUID@@1@Z.c)
 *     ?AttemptSequentialLogon@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z @ 0x140068A1C (-AttemptSequentialLogon@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z.c)
 *     WPP_SF_s @ 0x14006D0F0 (WPP_SF_s_ea_14006D0F0.c)
 *     ?GetLastLogonInfoPolicy@CMachine@@QEAAKH@Z @ 0x140075A94 (-GetLastLogonInfoPolicy@CMachine@@QEAAKH@Z.c)
 *     ?GetName@CMachine@@QEAAKPEAGPEAK@Z @ 0x140075AD4 (-GetName@CMachine@@QEAAKPEAGPEAK@Z.c)
 *     ?SetAutoLock@CSession@@QEAAXW4AutoLockType@1@W4AutoLockStartReason@1@@Z @ 0x14007AB50 (-SetAutoLock@CSession@@QEAAXW4AutoLockType@1@W4AutoLockStartReason@1@@Z.c)
 *     ?RetrieveLastLogonInfo@CUser@@QEAAKXZ @ 0x1400806E4 (-RetrieveLastLogonInfo@CUser@@QEAAKXZ.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1400974C4 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

unsigned int __fastcall WLGeneric_Unlocking_Execute(struct _StateMachineCallContext *a1)
{
  unsigned int v1; // r12d
  struct _FILETIME *v2; // rsi
  struct _CRED_PROV_CREDENTIAL *v3; // r13
  enum _SECURITY_LOGON_TYPE v4; // ebx
  int IsLogonFromUnlockEnabled; // edi
  CMachine *v6; // rcx
  void *LogonSid; // rdi
  unsigned int LastLogonInfo; // edi
  int v9; // r14d
  int v10; // r13d
  struct _FILETIME v11; // rcx
  unsigned int v12; // eax
  int v13; // edi
  NTSTATUS v14; // eax
  BOOL v15; // ebx
  CMachine *v16; // rcx
  const char *v17; // r9
  CMachine *v18; // rcx
  CUser *v19; // rax
  int v20; // r9d
  CUser *v21; // r13
  CMachine *v22; // rcx
  __int64 v23; // rdx
  unsigned int LastLogonInfoPolicy; // r13d
  int v25; // eax
  unsigned int v26; // edx
  const wchar_t **v27; // rbx
  unsigned int v28; // edi
  struct _FILETIME v29; // rcx
  CMachine *v30; // rcx
  _LUID *v31; // rbx
  NTSTATUS v32; // eax
  unsigned int updated; // eax
  CMachine *v34; // rcx
  unsigned int *v35; // rbx
  unsigned int v36; // ebx
  int v37; // r14d
  int v38; // r14d
  PULONG ReturnLength; // [rsp+20h] [rbp-2E8h]
  void **v41; // [rsp+28h] [rbp-2E0h]
  int v42; // [rsp+60h] [rbp-2A8h]
  const wchar_t **v43; // [rsp+68h] [rbp-2A0h]
  __int64 v44; // [rsp+70h] [rbp-298h] BYREF
  __int64 v45; // [rsp+78h] [rbp-290h] BYREF
  BOOL v46; // [rsp+80h] [rbp-288h]
  int v47; // [rsp+84h] [rbp-284h]
  HANDLE TokenHandle; // [rsp+88h] [rbp-280h] BYREF
  unsigned int v49[2]; // [rsp+90h] [rbp-278h] BYREF
  _LUID SourceLuid; // [rsp+98h] [rbp-270h] BYREF
  int AssignedAccessType; // [rsp+A0h] [rbp-268h]
  int v52; // [rsp+A4h] [rbp-264h]
  PVOID Buffer; // [rsp+A8h] [rbp-260h] BYREF
  int v54; // [rsp+B0h] [rbp-258h] BYREF
  unsigned int v55; // [rsp+B4h] [rbp-254h] BYREF
  unsigned int v56; // [rsp+B8h] [rbp-250h] BYREF
  PSID Sid; // [rsp+C0h] [rbp-248h]
  __int64 v58; // [rsp+C8h] [rbp-240h] BYREF
  int v59; // [rsp+D0h] [rbp-238h]
  unsigned int v60; // [rsp+D4h] [rbp-234h] BYREF
  _FILETIME v61[2]; // [rsp+D8h] [rbp-230h] BYREF
  int v62; // [rsp+E8h] [rbp-220h]
  int v63; // [rsp+ECh] [rbp-21Ch]
  ULONG v64; // [rsp+F0h] [rbp-218h] BYREF
  __int64 v65; // [rsp+F8h] [rbp-210h] BYREF
  CUser *v66; // [rsp+100h] [rbp-208h]
  BOOL v67; // [rsp+108h] [rbp-200h]
  __int128 v68; // [rsp+110h] [rbp-1F8h] BYREF
  __int128 v69; // [rsp+120h] [rbp-1E8h]
  __int128 v70; // [rsp+160h] [rbp-1A8h]
  __int128 v71; // [rsp+170h] [rbp-198h]
  _OWORD v72[2]; // [rsp+180h] [rbp-188h] BYREF
  struct _QUOTA_LIMITS v73; // [rsp+1A0h] [rbp-168h]
  __int128 v74; // [rsp+1D0h] [rbp-138h]
  __int128 v75; // [rsp+1E0h] [rbp-128h]
  struct _QUOTA_LIMITS v76; // [rsp+1F0h] [rbp-118h] BYREF
  __int128 v77; // [rsp+220h] [rbp-E8h] BYREF
  __int128 v78; // [rsp+230h] [rbp-D8h]
  __int128 v79; // [rsp+240h] [rbp-C8h]
  wchar_t String2[8]; // [rsp+250h] [rbp-B8h] BYREF
  __int128 v81; // [rsp+260h] [rbp-A8h]
  void *TokenInformation; // [rsp+270h] [rbp-98h] BYREF

  v1 = 0;
  LODWORD(v45) = 0;
  v2 = (struct _FILETIME *)*((_QWORD *)a1 + 1);
  v3 = *(struct _CRED_PROV_CREDENTIAL **)(*(_QWORD *)v2 + 104LL);
  SourceLuid = 0LL;
  TokenHandle = 0LL;
  Buffer = 0LL;
  v56 = 0;
  v49[1] = 0;
  memset(&v76, 0, sizeof(v76));
  v46 = 0;
  v49[0] = 0;
  v4 = Unlock;
  v61[0] = 0LL;
  v61[1] = 0LL;
  GetSystemTimeAsFileTime(v61);
  v77 = 0LL;
  v78 = 0LL;
  v79 = 0LL;
  v52 = 1;
  v54 = 0;
  if ( (*(_BYTE *)v3 & 4) != 0 || *(_DWORD *)(*(_QWORD *)&v2[4] + 520LL) )
    IsLogonFromUnlockEnabled = 1;
  else
    IsLogonFromUnlockEnabled = CSession::IsLogonFromUnlockEnabled((CSession *)1, v2);
  v47 = IsLogonFromUnlockEnabled;
  v42 = 0;
  v43 = 0LL;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 83LL, &WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids);
  }
  DWORD2(v77) = 1;
  LODWORD(v77) = 1;
  WLEventWrite(&WLDiagEvt_Unlock_Start);
  WlDisplayStatusByResourceId(1005LL, 2LL, 16LL, 0LL);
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
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 84LL, &WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids);
      }
      LastLogonInfo = 14;
      goto LABEL_16;
    }
    v4 = Interactive;
    v49[1] = CMachine::IsAuditingLogFull(v6);
  }
  else
  {
    v11 = v2[4];
    LogonSid = *(void **)(*(_QWORD *)&v11 + 120LL);
    Sid = LogonSid;
    SourceLuid = *(_LUID *)(*(_QWORD *)&v11 + 128LL);
  }
  v12 = AuthenticateUser(
          (struct _WLSM_GLOBAL_CONTEXT *)v2,
          v4,
          LogonSid,
          v3,
          &SourceLuid,
          &TokenHandle,
          &v76,
          &Buffer,
          &v56,
          (int *)&v2[6].dwHighDateTime,
          (int *)&v2[7],
          &v54);
  LastLogonInfo = v12;
  if ( v12 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 85LL, &WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids, v12);
    }
    goto LABEL_16;
  }
  v13 = 2 - (v54 != 0);
  v52 = v13;
  v63 = v13;
  AssignedAccessType = GetAssignedAccessType(TokenHandle);
  v14 = NtQueryInformationToken(TokenHandle, TokenUser, &TokenInformation, 0x54u, &v64);
  if ( v14 < 0 )
  {
    v16 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        86LL,
        &WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids,
        (unsigned int)v14);
      v16 = WPP_GLOBAL_Control;
    }
    v15 = v46;
  }
  else
  {
    v15 = RtlEqualSid(TokenInformation, *(PSID *)(*(_QWORD *)&v2[4] + 160LL)) != 0;
    v46 = v15;
    v67 = v15;
    v16 = WPP_GLOBAL_Control;
  }
  if ( v16 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v16 + 7) & 0x4000) != 0 && *((_BYTE *)v16 + 25) >= 4u )
  {
    v17 = "same";
    if ( !v15 )
      v17 = "different";
    WPP_SF_s(*((_QWORD *)v16 + 2), 87LL, &WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids, v17);
  }
  if ( v15 )
    goto LABEL_129;
  if ( !v47 )
  {
    LastLogonInfo = 5;
    v2[7].dwHighDateTime = 1400;
LABEL_16:
    v9 = v45;
LABEL_17:
    v10 = 0;
LABEL_171:
    v27 = v43;
    goto LABEL_172;
  }
  if ( (unsigned __int8)IsWinStationConnectAndLockDesktopPresent()
    && (unsigned __int8)IsWinStationConnectAndLockDesktopPresent() )
  {
    v58 = 0LL;
    v55 = 0;
    if ( (unsigned __int8)WinStationGetAllUserSessions(0LL, TokenInformation, &v58, &v55) )
    {
      v18 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 88LL, &WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids);
        v18 = WPP_GLOBAL_Control;
      }
      v49[0] = 1;
      if ( (*(_BYTE *)v3 & 4) != 0 )
      {
        if ( v18 != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)v18 + 7) & 0x1000) != 0
          && *((_BYTE *)v18 + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)v18 + 2), 89LL, &WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids);
        }
        CSession::SetAutoLock(*(_QWORD *)&v2[2], 1LL, 3LL);
        *(_DWORD *)(*(_QWORD *)&v2[2] + 364LL) = 1;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 90LL, &WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids);
        }
      }
      *(_DWORD *)(*(_QWORD *)&v2[2] + 280LL) = *(_DWORD *)(v58 + 4);
      WinStationFreeUserSessionInfo(v58, v55);
      v58 = 0LL;
    }
    else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
           && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 91LL, &WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids);
    }
  }
  if ( !v49[0] )
  {
    if ( (*(_BYTE *)v3 & 4) != 0 )
    {
      *(_DWORD *)(*(_QWORD *)&v2[2] + 364LL) = 1;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 97LL, &WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids);
      }
    }
    if ( !(unsigned int)AttemptSequentialLogon((struct _WLSM_GLOBAL_CONTEXT *)v2, TokenInformation) )
    {
      LODWORD(v41) = 0;
      LODWORD(ReturnLength) = CSession::IsBoundToConsole(*(CSession **)&v2[2]) == 0;
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _DWORD))CGlobalStore::StopGlobalTraceLoggingActivity)(
        *v2,
        *(unsigned int *)(*(_QWORD *)&v2[2] + 88LL),
        4LL,
        2LL,
        ReturnLength,
        v41,
        0,
        0,
        0);
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 98LL, &WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids);
      }
      *(_DWORD *)(*(_QWORD *)&v2[2] + 360LL) = 1;
      LastLogonInfo = 5;
      v9 = v45;
      v10 = 0;
      goto LABEL_171;
    }
    if ( !AttemptAADConnect(
            (struct _WLSM_GLOBAL_CONTEXT *)v2,
            TokenHandle,
            AssignedAccessType == 2,
            SourceLuid,
            TokenInformation) )
    {
      memset_0(&v68, 0, 0x70uLL);
      *(struct _FILETIME *)&v68 = *(struct _FILETIME *)((char *)v2 + 52);
      *((_LUID *)&v68 + 1) = SourceLuid;
      *(_QWORD *)&v69 = TokenHandle;
      TokenHandle = 0LL;
      *((struct _FILETIME *)&v69 + 1) = v2[8];
      LODWORD(v70) = v49[1];
      *((_QWORD *)&v70 + 1) = Sid;
      Sid = 0LL;
      *(_QWORD *)&v71 = __PAIR64__(v56, v13);
      *((_QWORD *)&v71 + 1) = Buffer;
      Buffer = 0LL;
      v72[0] = v68;
      v72[1] = v69;
      v73 = v76;
      v74 = v70;
      v75 = v71;
      LastLogonInfo = ((__int64 (__fastcall *)(_QWORD, _QWORD))CGlobalStore::SetPreSwitchUserLogonInfo)(*v2, v72);
      if ( !LastLogonInfo )
      {
        v1 = 33;
        v59 = 33;
        v9 = 2;
        goto LABEL_17;
      }
      v22 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v23 = 99LL;
        goto LABEL_76;
      }
      goto LABEL_168;
    }
    v42 = 1;
    v62 = 1;
    if ( (unsigned __int8)IsWinStationIsBoundToCacheTerminalPresent()
      && (unsigned int)CandidateAccountManagerPolicy::IsSequentialLogonEnforced()
      && *(_DWORD *)(*(_QWORD *)&v2[4] + 520LL) != 2 )
    {
      v28 = WinStationConsumeCacheSession();
      v60 = v28;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 100LL, &WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids, v28);
      }
      if ( v28 )
        WinlogonProvider::ConsumeCacheSessionFailed<unsigned long &>(&v60);
    }
    *(_DWORD *)(*(_QWORD *)&v2[4] + 520LL) = 3;
    *(_DWORD *)(*(_QWORD *)&v2[2] + 364LL) = 1;
LABEL_129:
    v29 = *v2;
    if ( *(_QWORD *)(*(_QWORD *)v2 + 112LL) )
    {
      MicrosoftTelemetryAssertTriggeredNoArgs();
      v29 = *v2;
    }
    ((void (__fastcall *)(_QWORD, _QWORD))CGlobalStore::FreeCredentialContext)(v29, 0LL);
    if ( (*(_BYTE *)v3 & 4) != 0 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 101LL, &WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids);
      }
      CSession::SetAutoLock(*(_QWORD *)&v2[2], 1LL, 3LL);
      *(_DWORD *)(*(_QWORD *)&v2[2] + 364LL) = 1;
      v30 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
      {
        goto LABEL_141;
      }
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 102LL, &WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids);
    }
    v30 = WPP_GLOBAL_Control;
LABEL_141:
    if ( AssignedAccessType == 1 )
    {
      if ( v30 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v30 + 7) & 0x1000) != 0 && *((_BYTE *)v30 + 25) >= 4u )
        WPP_SF_(*((_QWORD *)v30 + 2), 103LL, &WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids);
      CSession::SetAutoLock(*(_QWORD *)&v2[2], 2LL, 5LL);
    }
    v10 = v42;
    if ( v47 && !v42 )
    {
      v31 = (_LUID *)WLAlloc(0x10uLL);
      RtlCopyLuid(v31, &SourceLuid);
      v31[1] = (_LUID)TokenHandle;
      v32 = TpSimpleTryPost(TransferCredentialsWorkerThread, v31, 0LL);
      if ( v32 < 0 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            104LL,
            &WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids,
            (unsigned int)v32);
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
                &v76);
    LastLogonInfo = updated;
    if ( !updated )
    {
      v35 = (unsigned int *)(*(_QWORD *)&v2[1] + 88LL);
      CMachine::RegQueryDWORD(
        v34,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
        L"DisplayLastLogonInfo",
        0,
        v35);
      v36 = *v35;
      if ( v36 )
      {
        LastLogonInfo = CUser::RetrieveLastLogonInfo(*(CUser **)&v2[4]);
        if ( LastLogonInfo && v36 == 1 )
        {
          v2[7].dwHighDateTime = 2031;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 106LL, &WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids);
          }
          goto LABEL_160;
        }
        LastLogonInfo = 0;
      }
      v9 = 1;
      goto LABEL_171;
    }
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 105LL, &WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids, updated);
    }
LABEL_160:
    v9 = v45;
    goto LABEL_171;
  }
  v2[7].dwHighDateTime = 0;
  v19 = (CUser *)operator new(0x280uLL);
  if ( v19 )
  {
    v21 = CUser::CUser(v19);
    v43 = (const wchar_t **)v21;
  }
  else
  {
    v21 = 0LL;
    v43 = 0LL;
  }
  v66 = v21;
  if ( !v21 )
  {
    LastLogonInfo = 14;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 92LL, &WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids);
      goto LABEL_16;
    }
    goto LABEL_168;
  }
  LastLogonInfo = CUser::Initialize(v21, *(struct CGlobalStore **)v2, *(struct CSession **)&v2[2], v20);
  if ( LastLogonInfo )
  {
    v22 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v23 = 93LL;
LABEL_76:
      WPP_SF_d(*((_QWORD *)v22 + 2), v23, &WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids, LastLogonInfo);
      goto LABEL_16;
    }
    goto LABEL_168;
  }
  LastLogonInfo = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD, _QWORD))CUser::InitializeLogonData)(
                    v21,
                    Sid,
                    SourceLuid,
                    TokenHandle,
                    Buffer,
                    v52,
                    &v2[8],
                    &v76);
  if ( LastLogonInfo )
  {
    v22 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v23 = 94LL;
      goto LABEL_76;
    }
LABEL_168:
    v10 = 0;
    goto LABEL_160;
  }
  TokenHandle = 0LL;
  Buffer = 0LL;
  LastLogonInfoPolicy = CMachine::GetLastLogonInfoPolicy(*(CMachine **)&v2[1], 0);
  if ( LastLogonInfoPolicy )
  {
    LastLogonInfo = CUser::RetrieveLastLogonInfo((CUser *)v43);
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
            &WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids,
            LastLogonInfo);
        }
        v2[7].dwHighDateTime = 2031;
        goto LABEL_16;
      }
    }
  }
  if ( ((__int64 (__fastcall *)(_QWORD))CGlobalStore::GetGlobalTraceLoggingActivity)(*v2) )
  {
    *(_OWORD *)String2 = 0LL;
    v81 = 0LL;
    v49[1] = 16;
    CMachine::GetName(*(CMachine **)&v2[1], String2, &v49[1]);
    if ( (unsigned int)dword_1400C2758 > 5 )
    {
      if ( (unsigned __int8)tlgKeywordOn(&dword_1400C2758, 0x200000000000LL) )
      {
        v25 = _wcsicmp(v43[13], String2);
        v26 = *(_DWORD *)(*(_QWORD *)&v2[2] + 88LL);
        v45 = (__int64)v43[13];
        LOBYTE(v44) = v25 != 0;
        v49[0] = v26;
        v65 = 0x1000000LL;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapSz<unsigned short>>(
          (int)&dword_1400C2758,
          (int)&unk_1400A8B4B,
          (__int64)&v65,
          (__int64)v49,
          (__int64)&v44,
          (__int64)&v45);
      }
    }
  }
  if ( AssignedAccessType == 1 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 96LL, &WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids);
    }
    CSession::SetAutoLock(*(_QWORD *)&v2[2], 2LL, 5LL);
  }
  v2[5] = (struct _FILETIME)v43;
  v27 = 0LL;
  v66 = 0LL;
  v1 = 32;
  v59 = 32;
  LastLogonInfo = 0;
  v9 = 3;
  v10 = 0;
LABEL_172:
  Timer::Stop((Timer *)v61);
  DWORD2(v78) = LastLogonInfo;
  LODWORD(v78) = 1;
  DWORD2(v79) = Timer::ElapsedULONG((Timer *)v61);
  LODWORD(v79) = 1;
  WinSqmAddToStream(0LL, 6415LL, 3LL, &v77);
  if ( v47 && Sid )
    RtlFreeSid(Sid);
  if ( v27 )
    (*(void (__fastcall **)(const wchar_t **, __int64))*v27)(v27, 1LL);
  if ( Buffer )
  {
    if ( v52 )
    {
      if ( v52 != 1 )
      {
        if ( v52 == 2 )
          MemoryFree(Buffer);
        goto LABEL_184;
      }
      if ( LsaFreeReturnBuffer(Buffer) >= 0 )
        goto LABEL_184;
    }
    MicrosoftTelemetryAssertTriggeredNoArgs();
  }
LABEL_184:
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
    v37 = v9 - 1;
    if ( v37 )
    {
      v38 = v37 - 1;
      if ( v38 )
      {
        if ( v38 == 1 )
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
  if ( !v46 && !v10 && !v1 )
    v1 = 1;
  return WlStateMachineSetSignal(v1, 0LL);
}
