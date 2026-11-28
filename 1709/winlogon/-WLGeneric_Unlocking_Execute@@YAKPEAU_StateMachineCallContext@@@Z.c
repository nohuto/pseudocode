/*
 * XREFs of ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400058D0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z @ 0x140005398 (-IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z.c)
 *     ?Stop@Timer@@QEAA_KXZ @ 0x140006890 (-Stop@Timer@@QEAA_KXZ.c)
 *     ?ElapsedULONG@Timer@@QEAAKXZ @ 0x1400068D8 (-ElapsedULONG@Timer@@QEAAKXZ.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x140006920 (-MemoryFree@@YAXPEAX@Z.c)
 *     ?GetLastLogonInfoPolicy@CMachine@@QEAAKH@Z @ 0x140006944 (-GetLastLogonInfoPolicy@CMachine@@QEAAKH@Z.c)
 *     ?ImpersonateUser@CUser@@QEAAKH@Z @ 0x140006C08 (-ImpersonateUser@CUser@@QEAAKH@Z.c)
 *     ?UpdateLogonDataOnUnlock@CUser@@QEAAKPEAU_MSV1_0_INTERACTIVE_PROFILE@@AEBU_FILETIME@@PEAU_QUOTA_LIMITS@@@Z @ 0x140006CB8 (-UpdateLogonDataOnUnlock@CUser@@QEAAKPEAU_MSV1_0_INTERACTIVE_PROFILE@@AEBU_FILETIME@@PEAU_QUOTA_.c)
 *     _TlgWrite @ 0x140007458 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1400074F4 (_TlgKeywordOn.c)
 *     _TlgCreateWsz @ 0x14000A2AC (_TlgCreateWsz.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x140010300 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     ?GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_TlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@XZ @ 0x140012270 (-GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV-$TraceLoggingActivity@$1-g_WinlogonProvide.c)
 *     ?StopGlobalTraceLoggingActivity@CGlobalStore@@QEAAXKW4WinLogonActivityStopReason@@W4WinLogonActivityType@@HHHKH@Z @ 0x140012310 (-StopGlobalTraceLoggingActivity@CGlobalStore@@QEAAXKW4WinLogonActivityStopReason@@W4WinLogonActi.c)
 *     ?FreeCredentials@CGlobalStore@@QEAAXXZ @ 0x1400135E4 (-FreeCredentials@CGlobalStore@@QEAAXXZ.c)
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z @ 0x140013660 (-AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDE.c)
 *     ??0CUser@@QEAA@XZ @ 0x1400191F8 (--0CUser@@QEAA@XZ.c)
 *     ?Initialize@CUser@@QEAAKPEAVCGlobalStore@@PEAVCSession@@H@Z @ 0x140019388 (-Initialize@CUser@@QEAAKPEAVCGlobalStore@@PEAVCSession@@H@Z.c)
 *     ?InitializeLogonData@CUser@@QEAAKPEAXU_LUID@@0PEAU_MSV1_0_INTERACTIVE_PROFILE@@HAEBU_FILETIME@@PEAU_QUOTA_LIMITS@@@Z @ 0x1400193D0 (-InitializeLogonData@CUser@@QEAAKPEAXU_LUID@@0PEAU_MSV1_0_INTERACTIVE_PROFILE@@HAEBU_FILETIME@@P.c)
 *     ?SetSamCompatibleUserName@CUser@@QEAAKPEBG@Z @ 0x140019758 (-SetSamCompatibleUserName@CUser@@QEAAKPEBG@Z.c)
 *     ?SetUserName@CUser@@QEAAKPEBG@Z @ 0x1400197E8 (-SetUserName@CUser@@QEAAKPEBG@Z.c)
 *     ?SetDomainName@CUser@@QEAAKPEBG@Z @ 0x140019878 (-SetDomainName@CUser@@QEAAKPEBG@Z.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140019A20 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x14001FCA0 (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140022280 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?GetFriendlyName@@YAPEAGXZ @ 0x140027464 (-GetFriendlyName@@YAPEAGXZ.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140029B34 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     CreateLogonSid @ 0x14002E5B8 (CreateLogonSid.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14002F808 (-WLAlloc@@YAPEAX_K@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x140031CB8 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x140032090 (__security_check_cookie.c)
 *     IsUMgrLaunchShellInfrastructureHostPresent @ 0x140033B7C (IsUMgrLaunchShellInfrastructureHostPresent.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x140033CB0 (IsWinStationConnectAndLockDesktopPresent.c)
 *     ?SetAutoLock@CSession@@QEAAXW4AutoLockType@1@W4AutoLockStartReason@1@@Z @ 0x1400343E8 (-SetAutoLock@CSession@@QEAAXW4AutoLockType@1@W4AutoLockStartReason@1@@Z.c)
 *     memset_0 @ 0x140034CDC (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x140034D00 (_guard_dispatch_icall_nop.c)
 *     ?GetName@CMachine@@QEAAKPEAGPEAK@Z @ 0x1400493B8 (-GetName@CMachine@@QEAAKPEAGPEAK@Z.c)
 *     WPP_SF_ @ 0x14004FC60 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14004FCD8 (WPP_SF_D.c)
 *     ?StringCbCatW@@YAJPEAG_KPEBG@Z @ 0x1400545F0 (-StringCbCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCbCopyW@@YAJPEAG_KPEBG@Z @ 0x140054674 (-StringCbCopyW@@YAJPEAG_KPEBG@Z.c)
 *     WPP_SF_s @ 0x1400565C0 (WPP_SF_s_ea_1400565C0.c)
 *     ?RetrieveLastLogonInfo@CUser@@QEAAKXZ @ 0x140064E64 (-RetrieveLastLogonInfo@CUser@@QEAAKXZ.c)
 */

unsigned int __fastcall WLGeneric_Unlocking_Execute(struct _StateMachineCallContext *a1)
{
  struct _FILETIME *v1; // r14
  struct _CRED_PROV_CREDENTIAL *v2; // r12
  int v3; // r13d
  enum _SECURITY_LOGON_TYPE v4; // ebx
  CSession *v5; // rcx
  int IsLogonFromUnlockEnabled; // r15d
  void *LogonSid; // rdx
  unsigned int updated; // eax
  DWORD LastLogonInfo; // ebx
  NTSTATUS InformationToken; // eax
  BOOL v11; // ebx
  CSession *v12; // rcx
  _LUID *v13; // rbx
  NTSTATUS v14; // eax
  unsigned int LastLogonInfoPolicy; // r15d
  CUser *v16; // r13
  unsigned int v17; // edi
  struct _FILETIME v18; // rcx
  CSession *v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // r9
  const char *v22; // r9
  __int64 v23; // rcx
  CSession *v24; // rcx
  CUser *v25; // rax
  int v26; // r9d
  CSession *v27; // rcx
  __int64 v28; // rdx
  CSession *v29; // rcx
  __int64 v30; // rdx
  CUser *v31; // rcx
  wchar_t *v32; // rax
  WCHAR *v33; // r15
  WCHAR *v34; // rbx
  unsigned __int16 *FriendlyName; // rax
  CUser *v36; // rcx
  unsigned int v37; // r12d
  BOOL v38; // ebx
  __int64 v39; // r10
  __int64 v40; // rax
  SIZE_T v41; // r12
  unsigned __int16 *v42; // rax
  unsigned __int16 *v43; // r13
  unsigned int v44; // r9d
  CSession *v45; // rcx
  CSession *v46; // rcx
  __int64 v47; // rdx
  unsigned int v49; // [rsp+60h] [rbp-448h] BYREF
  int v50; // [rsp+64h] [rbp-444h]
  bool v51; // [rsp+68h] [rbp-440h] BYREF
  BOOL v52; // [rsp+6Ch] [rbp-43Ch]
  int v53; // [rsp+70h] [rbp-438h] BYREF
  unsigned int v54[2]; // [rsp+78h] [rbp-430h] BYREF
  int v55; // [rsp+80h] [rbp-428h]
  int v56; // [rsp+84h] [rbp-424h] BYREF
  int v57; // [rsp+88h] [rbp-420h]
  int v58; // [rsp+8Ch] [rbp-41Ch]
  HANDLE TokenHandle; // [rsp+90h] [rbp-418h] BYREF
  _LUID SourceLuid; // [rsp+98h] [rbp-410h] BYREF
  int v61; // [rsp+A0h] [rbp-408h]
  int v62; // [rsp+A4h] [rbp-404h]
  PSID Sid; // [rsp+A8h] [rbp-400h]
  PVOID Buffer; // [rsp+B0h] [rbp-3F8h] BYREF
  __int64 v65; // [rsp+B8h] [rbp-3F0h] BYREF
  LPWSTR StringSid; // [rsp+C0h] [rbp-3E8h] BYREF
  ULONG nSize; // [rsp+C8h] [rbp-3E0h] BYREF
  CUser *v68; // [rsp+D0h] [rbp-3D8h]
  struct _FILETIME *v69; // [rsp+D8h] [rbp-3D0h]
  _FILETIME v70[2]; // [rsp+E0h] [rbp-3C8h] BYREF
  ULONG ReturnLength[4]; // [rsp+F0h] [rbp-3B8h] BYREF
  struct _CRED_PROV_CREDENTIAL *v72; // [rsp+100h] [rbp-3A8h]
  unsigned int v73; // [rsp+108h] [rbp-3A0h] BYREF
  struct _QUOTA_LIMITS v74; // [rsp+110h] [rbp-398h] BYREF
  _DWORD v75[12]; // [rsp+140h] [rbp-368h] BYREF
  char pData[32]; // [rsp+170h] [rbp-338h] BYREF
  unsigned int *v77; // [rsp+190h] [rbp-318h]
  __int64 v78; // [rsp+198h] [rbp-310h]
  bool *v79; // [rsp+1A0h] [rbp-308h]
  __int64 v80; // [rsp+1A8h] [rbp-300h]
  char v81[16]; // [rsp+1B0h] [rbp-2F8h] BYREF
  wchar_t String2[16]; // [rsp+1C0h] [rbp-2E8h] BYREF
  PSID TokenInformation[12]; // [rsp+1E0h] [rbp-2C8h] BYREF
  WCHAR NameBuffer[280]; // [rsp+240h] [rbp-268h] BYREF

  v50 = 0;
  v49 = 0;
  v62 = 0;
  v1 = (struct _FILETIME *)*((_QWORD *)a1 + 1);
  v69 = v1;
  v2 = *(struct _CRED_PROV_CREDENTIAL **)(*(_QWORD *)v1 + 104LL);
  v72 = v2;
  Sid = 0LL;
  SourceLuid = 0LL;
  TokenHandle = 0LL;
  Buffer = 0LL;
  v52 = 0;
  v3 = 0;
  v57 = 0;
  v61 = 0;
  v4 = Unlock;
  v70[0] = 0LL;
  v70[1] = 0LL;
  GetSystemTimeAsFileTime(v70);
  memset_0(v75, 0, sizeof(v75));
  v56 = 0;
  IsLogonFromUnlockEnabled = CSession::IsLogonFromUnlockEnabled(v5, v1);
  v55 = IsLogonFromUnlockEnabled;
  *(_QWORD *)v54 = 0LL;
  v68 = 0LL;
  v58 = 0;
  memset_0(NameBuffer, 0, 0x222uLL);
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 48LL, &WPP_460401b952113db4ede0dd9c5400bdaf_Traceguids);
  }
  v75[2] = 1;
  v75[0] = 1;
  WLEventWrite(&WLDiagEvt_Unlock_Start);
  WlDisplayStatusByResourceId(1005LL, 2LL, 16LL);
  v1[6].dwHighDateTime = 0;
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
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 49LL, &WPP_460401b952113db4ede0dd9c5400bdaf_Traceguids);
      }
      LastLogonInfo = 14;
      v50 = 14;
      goto LABEL_18;
    }
    v4 = Interactive;
  }
  else
  {
    v18 = v1[3];
    LogonSid = *(void **)(*(_QWORD *)&v18 + 120LL);
    Sid = LogonSid;
    SourceLuid = *(_LUID *)(*(_QWORD *)&v18 + 128LL);
  }
  updated = AuthenticateUser(
              (struct _WLSM_GLOBAL_CONTEXT *)v1,
              v4,
              LogonSid,
              v2,
              &SourceLuid,
              &TokenHandle,
              &v74,
              &Buffer,
              &v73,
              (int *)&v1[5].dwHighDateTime,
              (int *)&v1[6],
              &v56);
  LastLogonInfo = updated;
  v50 = updated;
  if ( updated )
  {
    v19 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_18;
    }
    v20 = 50LL;
LABEL_30:
    v21 = updated;
LABEL_31:
    WPP_SF_D(*((_QWORD *)v19 + 2), v20, &WPP_460401b952113db4ede0dd9c5400bdaf_Traceguids, v21);
    goto LABEL_18;
  }
  InformationToken = NtQueryInformationToken(TokenHandle, TokenUser, TokenInformation, 0x54u, ReturnLength);
  if ( InformationToken < 0 )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        51LL,
        &WPP_460401b952113db4ede0dd9c5400bdaf_Traceguids,
        (unsigned int)InformationToken);
      v12 = WPP_GLOBAL_Control;
    }
    v11 = v52;
  }
  else
  {
    v11 = RtlEqualSid(TokenInformation[0], *(PSID *)(*(_QWORD *)&v1[3] + 160LL)) != 0;
    v52 = v11;
    ReturnLength[1] = v11;
    v12 = WPP_GLOBAL_Control;
  }
  if ( v12 != (CSession *)&WPP_GLOBAL_Control && (*((_DWORD *)v12 + 7) & 0x4000) != 0 && *((_BYTE *)v12 + 25) >= 4u )
  {
    v22 = "same";
    if ( !v11 )
      v22 = "different";
    WPP_SF_s(*((_QWORD *)v12 + 2), 52LL, &WPP_460401b952113db4ede0dd9c5400bdaf_Traceguids, v22);
    v12 = WPP_GLOBAL_Control;
  }
  if ( v11 )
  {
    if ( (*(_BYTE *)v2 & 4) != 0 )
    {
      if ( v12 != (CSession *)&WPP_GLOBAL_Control )
      {
        if ( (*((_DWORD *)v12 + 7) & 0x1000) != 0 && *((_BYTE *)v12 + 25) >= 4u )
          WPP_SF_(*((_QWORD *)v12 + 2), 72LL, &WPP_460401b952113db4ede0dd9c5400bdaf_Traceguids);
        IsLogonFromUnlockEnabled = v55;
      }
      CSession::SetAutoLock(*(_QWORD *)&v1[2], 1LL, 3LL);
    }
    if ( IsLogonFromUnlockEnabled )
    {
      v13 = (_LUID *)WLAlloc(0x10uLL);
      RtlCopyLuid(v13, &SourceLuid);
      v13[1] = (_LUID)TokenHandle;
      v14 = TpSimpleTryPost(TransferCredentialsWorkerThread, v13, 0LL);
      if ( v14 < 0 )
      {
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            73LL,
            &WPP_460401b952113db4ede0dd9c5400bdaf_Traceguids,
            (unsigned int)v14);
        }
      }
      else
      {
        TokenHandle = 0LL;
      }
    }
    updated = CUser::UpdateLogonDataOnUnlock(
                *(CUser **)&v1[3],
                (struct _MSV1_0_INTERACTIVE_PROFILE *)Buffer,
                v1 + 7,
                &v74);
    LastLogonInfo = updated;
    v50 = updated;
    if ( !updated )
    {
      LastLogonInfoPolicy = CMachine::GetLastLogonInfoPolicy(*(CMachine **)&v1[1], 0);
      if ( LastLogonInfoPolicy )
      {
        LastLogonInfo = CUser::RetrieveLastLogonInfo(*(CUser **)&v1[3]);
        v50 = LastLogonInfo;
        if ( LastLogonInfo )
        {
          if ( LastLogonInfoPolicy == 1 )
          {
            v1[6].dwHighDateTime = 2031;
            if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 75LL, &WPP_460401b952113db4ede0dd9c5400bdaf_Traceguids);
            }
          }
        }
      }
      goto LABEL_18;
    }
    v19 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
LABEL_18:
      v16 = *(CUser **)v54;
LABEL_19:
      v17 = v49;
      goto LABEL_186;
    }
    v20 = 74LL;
    goto LABEL_30;
  }
  LastLogonInfo = -1;
  v50 = -1;
  v1[6].dwHighDateTime = 1400;
  if ( !IsLogonFromUnlockEnabled )
    goto LABEL_18;
  if ( (unsigned __int8)IsWinStationConnectAndLockDesktopPresent(v12)
    && (unsigned __int8)IsWinStationConnectAndLockDesktopPresent(v23) )
  {
    v65 = 0LL;
    v53 = 0;
    if ( (unsigned __int8)WinStationGetAllUserSessions(0LL, TokenInformation[0], &v65, &v53) )
    {
      v24 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 53LL, &WPP_460401b952113db4ede0dd9c5400bdaf_Traceguids);
        v24 = WPP_GLOBAL_Control;
      }
      v3 = 1;
      v57 = 1;
      if ( (*(_BYTE *)v2 & 4) != 0 )
      {
        if ( v24 != (CSession *)&WPP_GLOBAL_Control
          && (*((_DWORD *)v24 + 7) & 0x1000) != 0
          && *((_BYTE *)v24 + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)v24 + 2), 54LL, &WPP_460401b952113db4ede0dd9c5400bdaf_Traceguids);
        }
        CSession::SetAutoLock(*(_QWORD *)&v1[2], 1LL, 3LL);
      }
      *(_DWORD *)(*(_QWORD *)&v1[2] + 248LL) = *(_DWORD *)(v65 + 4);
      WinStationFreeUserSessionInfo(v65, (unsigned int)v53);
      v65 = 0LL;
    }
    else if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
           && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 55LL, &WPP_460401b952113db4ede0dd9c5400bdaf_Traceguids);
    }
  }
  if ( !v3 )
  {
    if ( !(unsigned __int8)IsUMgrLaunchShellInfrastructureHostPresent() )
      goto LABEL_18;
    StringSid = 0LL;
    if ( !ConvertSidToStringSidW(*(PSID *)(*(_QWORD *)&v1[3] + 160LL), &StringSid) )
      goto LABEL_161;
    v40 = -1LL;
    do
      ++v40;
    while ( StringSid[v40] );
    v41 = 2 * v40 + 96;
    v42 = (unsigned __int16 *)LocalAlloc(0, v41);
    v43 = v42;
    if ( !v42 )
    {
LABEL_160:
      LocalFree(StringSid);
LABEL_161:
      if ( WTSDisconnectSession(0LL, 0xFFFFFFFF, 0) )
        goto LABEL_18;
      LastLogonInfo = GetLastError();
      v50 = LastLogonInfo;
      v19 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_18;
      }
      v20 = 71LL;
      v21 = LastLogonInfo;
      goto LABEL_31;
    }
    StringCbCopyW(v42, v41, L"%SYSTEMROOT%\\System32\\WinLogon.exe -UserSwitch ");
    StringCbCatW(v43, v41, (const unsigned __int16 *)StringSid);
    if ( (unsigned __int8)WinStationPreCreateGlassReplacementSessionEx(
                            v43,
                            *(unsigned int *)(*(_QWORD *)&v1[2] + 88LL),
                            0xFFFFFFFFLL,
                            &v53)
      && (v44 = v53, v53 > 0) )
    {
      v45 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control )
      {
        if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            66LL,
            &WPP_460401b952113db4ede0dd9c5400bdaf_Traceguids,
            (unsigned int)v53);
          v45 = WPP_GLOBAL_Control;
          v44 = v53;
        }
        if ( v45 != (CSession *)&WPP_GLOBAL_Control
          && (*((_DWORD *)v45 + 7) & 0x1000) != 0
          && *((_BYTE *)v45 + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)v45 + 2), 67LL, &WPP_460401b952113db4ede0dd9c5400bdaf_Traceguids);
          v44 = v53;
        }
      }
      if ( (int)UMgrSetCachedCredentials(v44, *(_QWORD *)(*(_QWORD *)&v1[3] + 160LL), v72) >= 0 )
      {
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 69LL, &WPP_460401b952113db4ede0dd9c5400bdaf_Traceguids);
        }
        v61 = 1;
        ReturnLength[2] = 1;
        goto LABEL_159;
      }
      v46 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
LABEL_159:
        LocalFree(v43);
        goto LABEL_160;
      }
      v47 = 68LL;
    }
    else
    {
      v46 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_159;
      }
      v47 = 70LL;
    }
    WPP_SF_(*((_QWORD *)v46 + 2), v47, &WPP_460401b952113db4ede0dd9c5400bdaf_Traceguids);
    goto LABEL_159;
  }
  v1[6].dwHighDateTime = 0;
  v25 = (CUser *)operator new(0x238uLL);
  if ( v25 )
    v16 = CUser::CUser(v25);
  else
    v16 = 0LL;
  v68 = v16;
  if ( !v16 )
  {
    LastLogonInfo = 14;
    v50 = 14;
    v27 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_19;
    }
    v28 = 56LL;
    goto LABEL_69;
  }
  LastLogonInfo = CUser::Initialize(v16, *(struct CGlobalStore **)v1, *(struct CSession **)&v1[2], v26);
  v50 = LastLogonInfo;
  if ( LastLogonInfo )
  {
    v29 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_19;
    }
    v30 = 57LL;
    goto LABEL_75;
  }
  LastLogonInfo = CUser::InitializeLogonData(
                    v16,
                    Sid,
                    SourceLuid,
                    TokenHandle,
                    (struct _MSV1_0_INTERACTIVE_PROFILE *)Buffer,
                    v56,
                    v1 + 7,
                    &v74);
  v50 = LastLogonInfo;
  if ( LastLogonInfo )
  {
    v29 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_19;
    }
    v30 = 58LL;
    goto LABEL_75;
  }
  v58 = 1;
  LastLogonInfo = CUser::ImpersonateUser(v16, 0);
  v50 = LastLogonInfo;
  if ( LastLogonInfo )
  {
    v29 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_19;
    }
    v30 = 59LL;
    goto LABEL_75;
  }
  nSize = 273;
  if ( !GetUserNameExW(NameSamCompatible, NameBuffer, &nSize) )
  {
    LastLogonInfo = GetLastError();
    v50 = LastLogonInfo;
    v31 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        60LL,
        &WPP_460401b952113db4ede0dd9c5400bdaf_Traceguids,
        LastLogonInfo);
    }
    CUser::StopImpersonating(v31);
    goto LABEL_19;
  }
  LastLogonInfo = CUser::SetSamCompatibleUserName(v16, (const unsigned __int16 *)NameBuffer);
  v50 = LastLogonInfo;
  if ( LastLogonInfo )
  {
    v29 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_19;
    }
    v30 = 61LL;
    goto LABEL_75;
  }
  v32 = wcschr((const wchar_t *)NameBuffer, 0x5Cu);
  if ( v32 )
  {
    v33 = NameBuffer;
    *v32 = 0;
    v34 = (WCHAR *)(v32 + 1);
  }
  else
  {
    v34 = NameBuffer;
    v33 = (WCHAR *)&pPassword;
  }
  FriendlyName = GetFriendlyName();
  if ( FriendlyName )
    *((_QWORD *)v16 + 14) = FriendlyName;
  CUser::StopImpersonating(v36);
  LastLogonInfo = CUser::SetUserName(v16, (const unsigned __int16 *)v34);
  v50 = LastLogonInfo;
  if ( LastLogonInfo )
  {
    v29 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_19;
    }
    v30 = 62LL;
    goto LABEL_75;
  }
  LastLogonInfo = CUser::SetDomainName(v16, (const unsigned __int16 *)v33);
  v50 = LastLogonInfo;
  if ( LastLogonInfo )
  {
    v29 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_19;
    }
    v30 = 63LL;
    goto LABEL_75;
  }
  v37 = CMachine::GetLastLogonInfoPolicy(*(CMachine **)&v1[1], 0);
  if ( v37 )
  {
    LastLogonInfo = CUser::RetrieveLastLogonInfo(v16);
    v50 = LastLogonInfo;
    if ( LastLogonInfo )
    {
      if ( v37 == 1 )
      {
        v1[6].dwHighDateTime = 2031;
        v27 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_19;
        }
        v28 = 64LL;
LABEL_69:
        WPP_SF_(*((_QWORD *)v27 + 2), v28, &WPP_460401b952113db4ede0dd9c5400bdaf_Traceguids);
        goto LABEL_19;
      }
    }
  }
  memset_0(String2, 0, sizeof(String2));
  v54[0] = 16;
  LastLogonInfo = CMachine::GetName(*(CMachine **)&v1[1], String2, v54);
  v50 = LastLogonInfo;
  if ( LastLogonInfo )
  {
    v29 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_19;
    }
    v30 = 65LL;
LABEL_75:
    WPP_SF_D(*((_QWORD *)v29 + 2), v30, &WPP_460401b952113db4ede0dd9c5400bdaf_Traceguids, LastLogonInfo);
    goto LABEL_19;
  }
  v38 = _wcsicmp((const wchar_t *)v33, String2) == 0;
  *((_DWORD *)v16 + 74) = v38;
  if ( ((__int64 (__fastcall *)(_QWORD))CGlobalStore::GetGlobalTraceLoggingActivity)(*v1)
    && hProvider > 5u
    && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000000uLL) )
  {
    v49 = *(_DWORD *)(*(_QWORD *)&v1[2] + 88LL);
    v77 = &v49;
    v78 = 4LL;
    v51 = !v38;
    v79 = &v51;
    v80 = 1LL;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v81, v33);
    TlgWrite(
      (TraceLoggingHProvider)&hProvider,
      &unk_140080C9D,
      (LPCGUID)(v39 + 8),
      0LL,
      5u,
      (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v17 = 30;
  v62 = 30;
  v1[4] = (struct _FILETIME)v16;
  v16 = 0LL;
  v68 = 0LL;
  LastLogonInfo = 0;
  v50 = 0;
LABEL_186:
  if ( !v55 )
    goto LABEL_190;
  if ( Sid )
    RtlFreeSid(Sid);
  if ( v17 != 30 )
LABEL_190:
    CGlobalStore::FreeCredentials(*(CGlobalStore **)v1);
  if ( v16 && LastLogonInfo )
    _guard_dispatch_icall_fptr();
  if ( !v57 || LastLogonInfo && !v58 )
  {
    if ( Buffer )
    {
      if ( v56 )
        LsaFreeReturnBuffer(Buffer);
      else
        MemoryFree(Buffer);
    }
    if ( TokenHandle )
      NtClose(TokenHandle);
  }
  Timer::Stop((Timer *)v70);
  v75[6] = LastLogonInfo;
  v75[4] = 1;
  v75[10] = Timer::ElapsedULONG((Timer *)v70);
  v75[8] = 1;
  WinSqmAddToStream(0LL, 6415LL, 3LL, v75);
  v1[5].dwLowDateTime = LastLogonInfo;
  if ( v17 != 30 && LastLogonInfo )
  {
    if ( v61 )
    {
      CSession::IsBoundToConsole(*(CSession **)&v1[2]);
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))CGlobalStore::StopGlobalTraceLoggingActivity)(
        *v1,
        *(unsigned int *)(*(_QWORD *)&v1[2] + 88LL),
        2LL);
    }
    v17 = 1;
  }
  if ( !v52 && !v17 )
    v17 = 1;
  return WlStateMachineSetSignal(v17, 0LL);
}
