/*
 * XREFs of ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001AA60
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x140001AD0 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x140001EA0 (__security_check_cookie.c)
 *     IsUMgrLaunchShellInfrastructureHostPresent @ 0x140003988 (IsUMgrLaunchShellInfrastructureHostPresent.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x140003ABC (IsWinStationConnectAndLockDesktopPresent.c)
 *     ?IsAssignedAccessSingleAppUser@@YAHPEAVCUser@@@Z @ 0x140005210 (-IsAssignedAccessSingleAppUser@@YAHPEAVCUser@@@Z.c)
 *     memset_0 @ 0x14000613C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x140006160 (_guard_dispatch_icall_nop.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x140007D40 (-MemoryFree@@YAXPEAX@Z.c)
 *     _TlgCreateWsz @ 0x14000C588 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x14000C644 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x14000C668 (_TlgWrite.c)
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     ?FreeCredentials@CGlobalStore@@QEAAXXZ @ 0x14001284C (-FreeCredentials@CGlobalStore@@QEAAXXZ.c)
 *     ?GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_TlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@XZ @ 0x1400128BC (-GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV-$TraceLoggingActivity@$1-g_WinlogonProvide.c)
 *     ?StopGlobalTraceLoggingActivity@CGlobalStore@@QEAAXKW4WinLogonActivityStopReason@@W4WinLogonActivityType@@HHHKH@Z @ 0x140013BFC (-StopGlobalTraceLoggingActivity@CGlobalStore@@QEAAXKW4WinLogonActivityStopReason@@W4WinLogonActi.c)
 *     ??0Timer@@QEAA@H@Z @ 0x140017220 (--0Timer@@QEAA@H@Z.c)
 *     ?ElapsedULONG@Timer@@QEAAKXZ @ 0x140017244 (-ElapsedULONG@Timer@@QEAAKXZ.c)
 *     ?Stop@Timer@@QEAA_KXZ @ 0x140017494 (-Stop@Timer@@QEAA_KXZ.c)
 *     ?StringCbCatW@@YAJPEAG_KPEBG@Z @ 0x1400174DC (-StringCbCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCbCopyW@@YAJPEAG_KPEBG@Z @ 0x140017560 (-StringCbCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140017820 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     WPP_SF_s @ 0x14001C038 (WPP_SF_s_ea_14001C038.c)
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z @ 0x14001EFF0 (-AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDE.c)
 *     ?GetLastLogonInfoPolicy@CMachine@@QEAAKH@Z @ 0x140029E30 (-GetLastLogonInfoPolicy@CMachine@@QEAAKH@Z.c)
 *     ?GetName@CMachine@@QEAAKPEAGPEAK@Z @ 0x140029F5C (-GetName@CMachine@@QEAAKPEAGPEAK@Z.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x140031124 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     ?IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z @ 0x14003B7E0 (-IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z.c)
 *     ?SetAutoLock@CSession@@QEAAXW4AutoLockType@1@W4AutoLockStartReason@1@@Z @ 0x14003C844 (-SetAutoLock@CSession@@QEAAXW4AutoLockType@1@W4AutoLockStartReason@1@@Z.c)
 *     ??0CUser@@QEAA@XZ @ 0x14003F9FC (--0CUser@@QEAA@XZ.c)
 *     ?ImpersonateUser@CUser@@QEAAKH@Z @ 0x140043590 (-ImpersonateUser@CUser@@QEAAKH@Z.c)
 *     ?Initialize@CUser@@QEAAKPEAVCGlobalStore@@PEAVCSession@@H@Z @ 0x140043650 (-Initialize@CUser@@QEAAKPEAVCGlobalStore@@PEAVCSession@@H@Z.c)
 *     ?InitializeLogonData@CUser@@QEAAKPEAXU_LUID@@0PEAU_MSV1_0_INTERACTIVE_PROFILE@@HAEBU_FILETIME@@PEAU_QUOTA_LIMITS@@@Z @ 0x140043BB0 (-InitializeLogonData@CUser@@QEAAKPEAXU_LUID@@0PEAU_MSV1_0_INTERACTIVE_PROFILE@@HAEBU_FILETIME@@P.c)
 *     ?RetrieveLastLogonInfo@CUser@@QEAAKXZ @ 0x1400459F8 (-RetrieveLastLogonInfo@CUser@@QEAAKXZ.c)
 *     ?SetDomainName@CUser@@QEAAKPEBG@Z @ 0x140045C18 (-SetDomainName@CUser@@QEAAKPEBG@Z.c)
 *     ?SetSamCompatibleUserName@CUser@@QEAAKPEBG@Z @ 0x1400461B8 (-SetSamCompatibleUserName@CUser@@QEAAKPEBG@Z.c)
 *     ?SetUserName@CUser@@QEAAKPEBG@Z @ 0x140046254 (-SetUserName@CUser@@QEAAKPEBG@Z.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x1400472FC (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?UpdateLogonDataOnUnlock@CUser@@QEAAKPEAU_MSV1_0_INTERACTIVE_PROFILE@@AEBU_FILETIME@@PEAU_QUOTA_LIMITS@@@Z @ 0x140047C74 (-UpdateLogonDataOnUnlock@CUser@@QEAAKPEAU_MSV1_0_INTERACTIVE_PROFILE@@AEBU_FILETIME@@PEAU_QUOTA_.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14004E818 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?GetFriendlyName@@YAPEAGXZ @ 0x14004F3F8 (-GetFriendlyName@@YAPEAGXZ.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x14005251C (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     CreateLogonSid @ 0x14005E400 (CreateLogonSid.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14005ED18 (-WLAlloc@@YAPEAX_K@Z.c)
 */

unsigned int __fastcall WLGeneric_Unlocking_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v1; // rsi
  struct _CRED_PROV_CREDENTIAL *v2; // r12
  enum _SECURITY_LOGON_TYPE v3; // ebx
  CSession *v4; // rcx
  int IsLogonFromUnlockEnabled; // r13d
  void *LogonSid; // rdx
  DWORD LastLogonInfo; // ebx
  __int64 v8; // rcx
  unsigned int v9; // eax
  CMachine *v10; // rcx
  unsigned __int16 v11; // dx
  int v12; // r9d
  NTSTATUS InformationToken; // eax
  BOOL v14; // ebx
  CMachine *v15; // rcx
  const char *v16; // r9
  CMachine *v17; // rcx
  CUser *v18; // rax
  int v19; // r9d
  CUser *v20; // r13
  CMachine *v21; // rcx
  unsigned __int16 v22; // dx
  CUser *v23; // rcx
  wchar_t *v24; // rbx
  WCHAR *v25; // r12
  WCHAR *v26; // rbx
  unsigned __int16 *FriendlyName; // rax
  CUser *v28; // rcx
  unsigned int v29; // r13d
  BOOL v30; // ebx
  struct CUser *v31; // r14
  __int64 v32; // r10
  unsigned int v33; // r15d
  CUser *v34; // rdi
  __int64 v35; // rax
  SIZE_T v36; // r12
  unsigned __int16 *v37; // rax
  unsigned __int16 *v38; // r13
  unsigned int v39; // r9d
  CMachine *v40; // rcx
  CMachine *v41; // rcx
  unsigned __int16 v42; // dx
  _LUID *v43; // rbx
  NTSTATUS v44; // eax
  unsigned int updated; // eax
  unsigned int LastLogonInfoPolicy; // r15d
  int IsBoundToConsole; // eax
  unsigned int v49; // [rsp+60h] [rbp-448h] BYREF
  int v50; // [rsp+64h] [rbp-444h]
  CUser *v51; // [rsp+68h] [rbp-440h]
  bool v52; // [rsp+70h] [rbp-438h] BYREF
  BOOL v53; // [rsp+74h] [rbp-434h]
  unsigned int v54; // [rsp+78h] [rbp-430h] BYREF
  int v55; // [rsp+7Ch] [rbp-42Ch]
  int v56; // [rsp+80h] [rbp-428h] BYREF
  int v57; // [rsp+84h] [rbp-424h]
  HANDLE TokenHandle; // [rsp+88h] [rbp-420h] BYREF
  _LUID SourceLuid; // [rsp+90h] [rbp-418h] BYREF
  int v60; // [rsp+98h] [rbp-410h]
  int v61; // [rsp+9Ch] [rbp-40Ch]
  int v62; // [rsp+A0h] [rbp-408h]
  PSID Sid; // [rsp+A8h] [rbp-400h]
  PVOID Buffer; // [rsp+B0h] [rbp-3F8h] BYREF
  __int64 v65; // [rsp+B8h] [rbp-3F0h] BYREF
  LPWSTR StringSid; // [rsp+C0h] [rbp-3E8h] BYREF
  ULONG nSize; // [rsp+C8h] [rbp-3E0h] BYREF
  unsigned int v68[2]; // [rsp+D0h] [rbp-3D8h] BYREF
  CUser *v69; // [rsp+D8h] [rbp-3D0h]
  __int64 v70; // [rsp+E0h] [rbp-3C8h]
  ULONG ReturnLength[3]; // [rsp+E8h] [rbp-3C0h] BYREF
  unsigned int v72; // [rsp+F4h] [rbp-3B4h] BYREF
  _BYTE v73[16]; // [rsp+F8h] [rbp-3B0h] BYREF
  struct _QUOTA_LIMITS v74; // [rsp+108h] [rbp-3A0h] BYREF
  _DWORD v75[14]; // [rsp+138h] [rbp-370h] BYREF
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
  v1 = *((_QWORD *)a1 + 1);
  v70 = v1;
  v2 = *(struct _CRED_PROV_CREDENTIAL **)(*(_QWORD *)v1 + 104LL);
  *(_QWORD *)v68 = v2;
  Sid = 0LL;
  SourceLuid = 0LL;
  TokenHandle = 0LL;
  Buffer = 0LL;
  v53 = 0;
  v55 = 0;
  v60 = 0;
  v3 = Unlock;
  Timer::Timer((Timer *)v73);
  memset_0(v75, 0, 0x30uLL);
  v56 = 0;
  IsLogonFromUnlockEnabled = CSession::IsLogonFromUnlockEnabled(v4, (void *)v1);
  v61 = IsLogonFromUnlockEnabled;
  v51 = 0LL;
  v69 = 0LL;
  v57 = 0;
  memset_0(NameBuffer, 0, 0x222uLL);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x30u, (__int64)&WPP_d079c0a4e1f632613ae4193f41ae582f_Traceguids);
  }
  v75[2] = 1;
  v75[0] = 1;
  WLEventWrite(&WLDiagEvt_Unlock_Start);
  WlDisplayStatusByResourceId(1005LL, 2LL, 16LL, 0LL);
  *(_DWORD *)(v1 + 52) = 0;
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
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x31u, (__int64)&WPP_d079c0a4e1f632613ae4193f41ae582f_Traceguids);
      }
      LastLogonInfo = 14;
      v50 = 14;
      goto LABEL_198;
    }
    v3 = Interactive;
  }
  else
  {
    v8 = *(_QWORD *)(v1 + 24);
    LogonSid = *(void **)(v8 + 120);
    Sid = LogonSid;
    SourceLuid = *(_LUID *)(v8 + 128);
  }
  v9 = AuthenticateUser(
         (struct _WLSM_GLOBAL_CONTEXT *)v1,
         v3,
         LogonSid,
         v2,
         &SourceLuid,
         &TokenHandle,
         &v74,
         &Buffer,
         &v72,
         (int *)(v1 + 44),
         (int *)(v1 + 48),
         &v56);
  LastLogonInfo = v9;
  v50 = v9;
  if ( v9 )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_198;
    }
    v11 = 50;
    v12 = v9;
    goto LABEL_68;
  }
  InformationToken = NtQueryInformationToken(TokenHandle, TokenUser, TokenInformation, 0x54u, ReturnLength);
  if ( InformationToken < 0 )
  {
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x33u,
        (__int64)&WPP_d079c0a4e1f632613ae4193f41ae582f_Traceguids,
        InformationToken);
      v15 = WPP_GLOBAL_Control;
    }
    v14 = v53;
  }
  else
  {
    v14 = RtlEqualSid(TokenInformation[0], *(PSID *)(*(_QWORD *)(v1 + 24) + 160LL)) != 0;
    v53 = v14;
    ReturnLength[1] = v14;
    v15 = WPP_GLOBAL_Control;
  }
  if ( v15 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v15 + 7) & 0x4000) != 0 && *((_BYTE *)v15 + 25) >= 4u )
  {
    v16 = "same";
    if ( !v14 )
      v16 = "different";
    WPP_SF_s(*((_QWORD *)v15 + 2), 52LL, &WPP_d079c0a4e1f632613ae4193f41ae582f_Traceguids, v16);
    v15 = WPP_GLOBAL_Control;
  }
  if ( v14 )
  {
    if ( (*(_BYTE *)v2 & 4) != 0 )
    {
      if ( v15 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v15 + 7) & 0x1000) != 0 && *((_BYTE *)v15 + 25) >= 4u )
        WPP_SF_(*((_QWORD *)v15 + 2), 0x49u, (__int64)&WPP_d079c0a4e1f632613ae4193f41ae582f_Traceguids);
      CSession::SetAutoLock(*(_QWORD *)(v1 + 16), 1LL, 3LL);
    }
    if ( (unsigned int)IsAssignedAccessSingleAppUser(*(struct CUser **)(v1 + 24)) )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x4Au, (__int64)&WPP_d079c0a4e1f632613ae4193f41ae582f_Traceguids);
      }
      CSession::SetAutoLock(*(_QWORD *)(v1 + 16), 2LL, 5LL);
    }
    if ( IsLogonFromUnlockEnabled )
    {
      v43 = (_LUID *)WLAlloc(0x10uLL);
      RtlCopyLuid(v43, &SourceLuid);
      v43[1] = (_LUID)TokenHandle;
      v44 = TpSimpleTryPost((PTP_SIMPLE_CALLBACK)TransferCredentialsWorkerThread, v43, 0LL);
      if ( v44 < 0 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x4Bu,
            (__int64)&WPP_d079c0a4e1f632613ae4193f41ae582f_Traceguids,
            v44);
        }
      }
      else
      {
        TokenHandle = 0LL;
      }
    }
    updated = CUser::UpdateLogonDataOnUnlock(
                *(CUser **)(v1 + 24),
                (struct _MSV1_0_INTERACTIVE_PROFILE *)Buffer,
                (const struct _FILETIME *)(v1 + 56),
                &v74);
    LastLogonInfo = updated;
    v50 = updated;
    if ( !updated )
    {
      LastLogonInfoPolicy = CMachine::GetLastLogonInfoPolicy(*(CMachine **)(v1 + 8), 0);
      if ( !LastLogonInfoPolicy )
        goto LABEL_198;
      LastLogonInfo = CUser::RetrieveLastLogonInfo(*(CUser **)(v1 + 24));
      v50 = LastLogonInfo;
      if ( !LastLogonInfo )
        goto LABEL_198;
      if ( LastLogonInfoPolicy != 1 )
        goto LABEL_198;
      *(_DWORD *)(v1 + 52) = 2031;
      v21 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_198;
      }
      v22 = 77;
LABEL_197:
      WPP_SF_(*((_QWORD *)v21 + 2), v22, (__int64)&WPP_d079c0a4e1f632613ae4193f41ae582f_Traceguids);
      goto LABEL_198;
    }
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_198;
    }
    v11 = 76;
    v12 = updated;
LABEL_68:
    WPP_SF_d(*((_QWORD *)v10 + 2), v11, (__int64)&WPP_d079c0a4e1f632613ae4193f41ae582f_Traceguids, v12);
LABEL_198:
    v33 = v49;
    v34 = v51;
    goto LABEL_199;
  }
  LastLogonInfo = -1;
  v50 = -1;
  *(_DWORD *)(v1 + 52) = 1400;
  if ( !IsLogonFromUnlockEnabled )
    goto LABEL_198;
  if ( IsWinStationConnectAndLockDesktopPresent() && IsWinStationConnectAndLockDesktopPresent() )
  {
    v65 = 0LL;
    v54 = 0;
    if ( (unsigned __int8)WinStationGetAllUserSessions(0LL, TokenInformation[0], &v65, &v54) )
    {
      v17 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x35u, (__int64)&WPP_d079c0a4e1f632613ae4193f41ae582f_Traceguids);
        v17 = WPP_GLOBAL_Control;
      }
      v55 = 1;
      if ( (*(_BYTE *)v2 & 4) != 0 )
      {
        if ( v17 != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)v17 + 7) & 0x1000) != 0
          && *((_BYTE *)v17 + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)v17 + 2), 0x36u, (__int64)&WPP_d079c0a4e1f632613ae4193f41ae582f_Traceguids);
        }
        CSession::SetAutoLock(*(_QWORD *)(v1 + 16), 1LL, 3LL);
      }
      *(_DWORD *)(*(_QWORD *)(v1 + 16) + 256LL) = *(_DWORD *)(v65 + 4);
      WinStationFreeUserSessionInfo(v65, v54);
      v65 = 0LL;
    }
    else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
           && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x37u, (__int64)&WPP_d079c0a4e1f632613ae4193f41ae582f_Traceguids);
    }
  }
  if ( !v55 )
  {
    if ( !IsUMgrLaunchShellInfrastructureHostPresent() )
      goto LABEL_198;
    StringSid = 0LL;
    if ( !ConvertSidToStringSidW(*(PSID *)(*(_QWORD *)(v1 + 24) + 160LL), &StringSid) )
      goto LABEL_161;
    v35 = -1LL;
    do
      ++v35;
    while ( StringSid[v35] );
    v36 = 2 * v35 + 96;
    v37 = (unsigned __int16 *)LocalAlloc(0, v36);
    v38 = v37;
    if ( !v37 )
    {
LABEL_160:
      LocalFree(StringSid);
LABEL_161:
      if ( WTSDisconnectSession(0LL, 0xFFFFFFFF, 0) )
        goto LABEL_198;
      LastLogonInfo = GetLastError();
      v50 = LastLogonInfo;
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_198;
      }
      v11 = 72;
LABEL_67:
      v12 = LastLogonInfo;
      goto LABEL_68;
    }
    StringCbCopyW(v37, v36, (size_t *)L"%SYSTEMROOT%\\System32\\WinLogon.exe -UserSwitch ");
    StringCbCatW(v38, v36, (size_t *)StringSid);
    if ( (unsigned __int8)WinStationPreCreateGlassReplacementSessionEx(
                            v38,
                            *(unsigned int *)(*(_QWORD *)(v1 + 16) + 88LL),
                            0xFFFFFFFFLL,
                            &v54)
      && (v39 = v54, (int)v54 > 0) )
    {
      v40 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control )
      {
        if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x43u,
            (__int64)&WPP_d079c0a4e1f632613ae4193f41ae582f_Traceguids,
            v54);
          v40 = WPP_GLOBAL_Control;
          v39 = v54;
        }
        if ( v40 != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)v40 + 7) & 0x1000) != 0
          && *((_BYTE *)v40 + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)v40 + 2), 0x44u, (__int64)&WPP_d079c0a4e1f632613ae4193f41ae582f_Traceguids);
          v39 = v54;
        }
      }
      if ( (int)UMgrSetCachedCredentials(v39, *(_QWORD *)(*(_QWORD *)(v1 + 24) + 160LL), *(_QWORD *)v68) >= 0 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x46u, (__int64)&WPP_d079c0a4e1f632613ae4193f41ae582f_Traceguids);
        }
        v60 = 1;
        ReturnLength[2] = 1;
        goto LABEL_159;
      }
      v41 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
LABEL_159:
        LocalFree(v38);
        goto LABEL_160;
      }
      v42 = 69;
    }
    else
    {
      v41 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_159;
      }
      v42 = 71;
    }
    WPP_SF_(*((_QWORD *)v41 + 2), v42, (__int64)&WPP_d079c0a4e1f632613ae4193f41ae582f_Traceguids);
    goto LABEL_159;
  }
  *(_DWORD *)(v1 + 52) = 0;
  v18 = (CUser *)operator new(0x258uLL);
  if ( v18 )
  {
    v20 = CUser::CUser(v18);
    v51 = v20;
  }
  else
  {
    v20 = 0LL;
    v51 = 0LL;
  }
  v69 = v20;
  if ( !v20 )
  {
    LastLogonInfo = 14;
    v50 = 14;
    v21 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_198;
    }
    v22 = 56;
    goto LABEL_197;
  }
  LastLogonInfo = CUser::Initialize(v20, *(struct CGlobalStore **)v1, *(struct CSession **)(v1 + 16), v19);
  v50 = LastLogonInfo;
  if ( LastLogonInfo )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_198;
    }
    v11 = 57;
    goto LABEL_67;
  }
  LastLogonInfo = CUser::InitializeLogonData(
                    v20,
                    Sid,
                    SourceLuid,
                    TokenHandle,
                    (struct _MSV1_0_INTERACTIVE_PROFILE *)Buffer,
                    v56,
                    (const struct _FILETIME *)(v1 + 56),
                    &v74);
  v50 = LastLogonInfo;
  if ( LastLogonInfo )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_198;
    }
    v11 = 58;
    goto LABEL_67;
  }
  v57 = 1;
  LastLogonInfo = CUser::ImpersonateUser(v20, 0);
  v50 = LastLogonInfo;
  if ( LastLogonInfo )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_198;
    }
    v11 = 59;
    goto LABEL_67;
  }
  nSize = 273;
  if ( !GetUserNameExW(NameSamCompatible, NameBuffer, &nSize) )
  {
    LastLogonInfo = GetLastError();
    v50 = LastLogonInfo;
    v23 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x3Cu,
        (__int64)&WPP_d079c0a4e1f632613ae4193f41ae582f_Traceguids,
        LastLogonInfo);
    }
    CUser::StopImpersonating(v23);
    goto LABEL_198;
  }
  LastLogonInfo = CUser::SetSamCompatibleUserName(v20, (const unsigned __int16 *)NameBuffer);
  v50 = LastLogonInfo;
  if ( LastLogonInfo )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_198;
    }
    v11 = 61;
    goto LABEL_67;
  }
  v24 = wcschr((const wchar_t *)NameBuffer, 0x5Cu);
  if ( v24 )
  {
    v25 = NameBuffer;
    *v24 = 0;
    v26 = (WCHAR *)(v24 + 1);
  }
  else
  {
    v26 = NameBuffer;
    v25 = (WCHAR *)&pPassword;
  }
  FriendlyName = GetFriendlyName();
  if ( FriendlyName )
    *((_QWORD *)v20 + 14) = FriendlyName;
  CUser::StopImpersonating(v28);
  LastLogonInfo = CUser::SetUserName(v20, (const unsigned __int16 *)v26);
  v50 = LastLogonInfo;
  if ( LastLogonInfo )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_198;
    }
    v11 = 62;
    goto LABEL_100;
  }
  LastLogonInfo = CUser::SetDomainName(v20, (const unsigned __int16 *)v25);
  v50 = LastLogonInfo;
  if ( LastLogonInfo )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_198;
    }
    v11 = 63;
    goto LABEL_100;
  }
  v29 = CMachine::GetLastLogonInfoPolicy(*(CMachine **)(v1 + 8), 0);
  if ( v29 )
  {
    LastLogonInfo = CUser::RetrieveLastLogonInfo(v51);
    v50 = LastLogonInfo;
    if ( LastLogonInfo )
    {
      if ( v29 == 1 )
      {
        *(_DWORD *)(v1 + 52) = 2031;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x40u, (__int64)&WPP_d079c0a4e1f632613ae4193f41ae582f_Traceguids);
        }
        goto LABEL_198;
      }
    }
  }
  memset_0(String2, 0, sizeof(String2));
  v68[0] = 16;
  LastLogonInfo = CMachine::GetName(*(CMachine **)(v1 + 8), String2, v68);
  v50 = LastLogonInfo;
  if ( LastLogonInfo )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_198;
    }
    v11 = 65;
LABEL_100:
    v12 = LastLogonInfo;
    goto LABEL_68;
  }
  v30 = _wcsicmp((const wchar_t *)v25, String2) == 0;
  v31 = v51;
  *((_DWORD *)v51 + 74) = v30;
  if ( CGlobalStore::GetGlobalTraceLoggingActivity(*(RTL_SRWLOCK **)v1)
    && hProvider > 5u
    && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000000uLL) )
  {
    v49 = *(_DWORD *)(*(_QWORD *)(v1 + 16) + 88LL);
    v77 = &v49;
    v78 = 4LL;
    v52 = !v30;
    v79 = &v52;
    v80 = 1LL;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v81, v25);
    TlgWrite(
      (TraceLoggingHProvider)&hProvider,
      &unk_140075E75,
      (LPCGUID)(v32 + 8),
      0LL,
      5u,
      (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( (unsigned int)IsAssignedAccessSingleAppUser(v31) )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x42u, (__int64)&WPP_d079c0a4e1f632613ae4193f41ae582f_Traceguids);
    }
    CSession::SetAutoLock(*(_QWORD *)(v1 + 16), 2LL, 5LL);
  }
  v33 = 31;
  v62 = 31;
  *(_QWORD *)(v1 + 32) = v31;
  v34 = 0LL;
  v69 = 0LL;
  LastLogonInfo = 0;
  v50 = 0;
LABEL_199:
  if ( !v61 )
    goto LABEL_203;
  if ( Sid )
    RtlFreeSid(Sid);
  if ( v33 != 31 )
LABEL_203:
    CGlobalStore::FreeCredentials(*(CGlobalStore **)v1);
  if ( v34 && LastLogonInfo )
    _guard_dispatch_icall_fptr();
  if ( !v55 || LastLogonInfo && !v57 )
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
  Timer::Stop((Timer *)v73);
  v75[6] = LastLogonInfo;
  v75[4] = 1;
  v75[10] = Timer::ElapsedULONG((Timer *)v73);
  v75[8] = 1;
  WinSqmAddToStream(0LL, 6415LL, 3LL, v75);
  *(_DWORD *)(v1 + 40) = LastLogonInfo;
  if ( v33 != 31 && LastLogonInfo )
  {
    if ( v60 )
    {
      IsBoundToConsole = CSession::IsBoundToConsole(*(CSession **)(v1 + 16));
      CGlobalStore::StopGlobalTraceLoggingActivity(
        *(RTL_SRWLOCK **)v1,
        *(_DWORD *)(*(_QWORD *)(v1 + 16) + 88LL),
        2,
        2,
        IsBoundToConsole == 0,
        0,
        0,
        0,
        0);
    }
    v33 = 1;
  }
  if ( !v53 && !v33 )
    v33 = 1;
  return WlStateMachineSetSignal(v33, 0LL);
}
