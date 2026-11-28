/*
 * XREFs of ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140023410
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x140001AD0 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x140001EA0 (__security_check_cookie.c)
 *     IsWinLogonExtPresent @ 0x140002EA0 (IsWinLogonExtPresent.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x140003ABC (IsWinStationConnectAndLockDesktopPresent.c)
 *     IsMinCredGetLogonTypePresent @ 0x140003D68 (IsMinCredGetLogonTypePresent.c)
 *     ?IsAssignedAccessSingleAppUser@@YAHPEAVCUser@@@Z @ 0x140005210 (-IsAssignedAccessSingleAppUser@@YAHPEAVCUser@@@Z.c)
 *     memset_0 @ 0x14000613C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x140006160 (_guard_dispatch_icall_nop.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x140007D40 (-MemoryFree@@YAXPEAX@Z.c)
 *     _TlgKeywordOn @ 0x14000C644 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x14000C668 (_TlgWrite.c)
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     ?FreeCredentials@CGlobalStore@@QEAAXXZ @ 0x14001284C (-FreeCredentials@CGlobalStore@@QEAAXXZ.c)
 *     ?GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_TlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@XZ @ 0x1400128BC (-GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV-$TraceLoggingActivity@$1-g_WinlogonProvide.c)
 *     ??0Timer@@QEAA@H@Z @ 0x140017220 (--0Timer@@QEAA@H@Z.c)
 *     ?ElapsedULONG@Timer@@QEAAKXZ @ 0x140017244 (-ElapsedULONG@Timer@@QEAAKXZ.c)
 *     ?Stop@Timer@@QEAA_KXZ @ 0x140017494 (-Stop@Timer@@QEAA_KXZ.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140017820 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z @ 0x140017860 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     ?AsyncLogoffSupportSetUser@@YAXPEAX@Z @ 0x14001D694 (-AsyncLogoffSupportSetUser@@YAXPEAX@Z.c)
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z @ 0x14001EFF0 (-AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDE.c)
 *     ?CleanupAutoLogonCredentials@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K_N@Z @ 0x140020420 (-CleanupAutoLogonCredentials@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K_N@Z.c)
 *     ?GetLastLogonInfoPolicy@CMachine@@QEAAKH@Z @ 0x140029E30 (-GetLastLogonInfoPolicy@CMachine@@QEAAKH@Z.c)
 *     ?GetMachinePolicy@CMachine@@QEAAKPEBGK@Z @ 0x140029E68 (-GetMachinePolicy@CMachine@@QEAAKPEBGK@Z.c)
 *     ?GetName@CMachine@@QEAAKPEAGPEAK@Z @ 0x140029F5C (-GetName@CMachine@@QEAAKPEAGPEAK@Z.c)
 *     ?IsAuditingLogFull@CMachine@@QEAAHXZ @ 0x14002A030 (-IsAuditingLogFull@CMachine@@QEAAHXZ.c)
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x14002A2C8 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x140031124 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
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
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14004E818 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?GetFriendlyName@@YAPEAGXZ @ 0x14004F3F8 (-GetFriendlyName@@YAPEAGXZ.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x14005251C (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     CreateLogonSid @ 0x14005E400 (CreateLogonSid.c)
 *     UHReportBootGood @ 0x140060348 (UHReportBootGood.c)
 */

unsigned int __fastcall WLGeneric_Authenticating_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v2; // r15
  struct _CRED_PROV_CREDENTIAL *v3; // rdi
  CUser *v4; // r14
  CMachine *v5; // rcx
  int LastError; // ebx
  unsigned int v7; // edi
  unsigned int LogonType; // ebx
  __int64 v9; // rax
  PSID v10; // r13
  CMachine *v11; // rcx
  unsigned __int16 v12; // dx
  CUser *v13; // rax
  int v14; // r9d
  CMachine *v15; // rcx
  unsigned __int16 v16; // dx
  CMachine *v17; // rcx
  unsigned __int16 v18; // dx
  NTSTATUS LogonSessionData; // eax
  int v20; // eax
  CMachine *v21; // rcx
  unsigned __int16 v22; // dx
  CMachine *v23; // rcx
  unsigned __int16 v24; // dx
  CUser *v25; // rcx
  wchar_t *v26; // rbx
  WCHAR *v27; // r13
  WCHAR *v28; // rbx
  unsigned __int16 *FriendlyName; // rax
  CUser *v30; // rcx
  BOOL v31; // ebx
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r8
  char *GlobalTraceLoggingActivity; // r9
  unsigned int v37; // [rsp+60h] [rbp-3A8h] BYREF
  int v38; // [rsp+64h] [rbp-3A4h]
  bool v39; // [rsp+68h] [rbp-3A0h] BYREF
  unsigned int IsAuditingLogFull; // [rsp+6Ch] [rbp-39Ch] BYREF
  unsigned int v41; // [rsp+70h] [rbp-398h] BYREF
  int v42; // [rsp+74h] [rbp-394h] BYREF
  unsigned int v43; // [rsp+78h] [rbp-390h]
  int v44; // [rsp+7Ch] [rbp-38Ch]
  int v45; // [rsp+80h] [rbp-388h]
  _LUID LogonId; // [rsp+88h] [rbp-380h] BYREF
  PSID Sid; // [rsp+90h] [rbp-378h]
  PSECURITY_LOGON_SESSION_DATA ppLogonSessionData; // [rsp+98h] [rbp-370h] BYREF
  HANDLE Handle; // [rsp+A0h] [rbp-368h] BYREF
  PVOID Buffer; // [rsp+A8h] [rbp-360h] BYREF
  ULONG nSize; // [rsp+B0h] [rbp-358h] BYREF
  CUser *v52; // [rsp+B8h] [rbp-350h]
  unsigned int v53; // [rsp+C0h] [rbp-348h] BYREF
  __int64 v54; // [rsp+C8h] [rbp-340h]
  _BYTE v55[16]; // [rsp+D0h] [rbp-338h] BYREF
  struct _QUOTA_LIMITS v56; // [rsp+E0h] [rbp-328h] BYREF
  _DWORD v57[12]; // [rsp+110h] [rbp-2F8h] BYREF
  char pData[32]; // [rsp+140h] [rbp-2C8h] BYREF
  unsigned int *v59; // [rsp+160h] [rbp-2A8h]
  __int64 v60; // [rsp+168h] [rbp-2A0h]
  bool *v61; // [rsp+170h] [rbp-298h]
  __int64 v62; // [rsp+178h] [rbp-290h]
  wchar_t String2[16]; // [rsp+180h] [rbp-288h] BYREF
  WCHAR NameBuffer[280]; // [rsp+1A0h] [rbp-268h] BYREF

  WLEventWrite(&WLEvt_AuthenticateUser_Start);
  Timer::Timer((Timer *)v55);
  memset_0(v57, 0, sizeof(v57));
  v57[2] = 0;
  v57[0] = 1;
  v38 = 87;
  Sid = 0LL;
  LogonId = 0LL;
  Handle = 0LL;
  v44 = 0;
  v37 = 0;
  v45 = 0;
  memset_0(NameBuffer, 0, 0x222uLL);
  Buffer = 0LL;
  ppLogonSessionData = 0LL;
  v2 = *((_QWORD *)a1 + 1);
  v54 = v2;
  v3 = *(struct _CRED_PROV_CREDENTIAL **)(*(_QWORD *)v2 + 104LL);
  v4 = 0LL;
  v52 = 0LL;
  v42 = 0;
  v41 = 0;
  *(_DWORD *)(v2 + 44) = -1073741801;
  *(_QWORD *)(v2 + 48) = 0LL;
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x29u, (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids);
  }
  CMachine::RegQueryDWORD(
    v5,
    L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
    L"ForceAutoLockOnLogon",
    v41,
    &v41);
  if ( !v41 )
    WlDisplayStatusByResourceId(1002LL, 3LL, 16LL, 0LL);
  Sid = (PSID)CreateLogonSid();
  if ( !Sid )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Au, (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids);
    }
    LastError = 14;
    v38 = 14;
    goto LABEL_13;
  }
  LogonType = 2;
  if ( !(unsigned int)CSession::IsBoundToConsole(*(CSession **)(v2 + 16)) )
    LogonType = 10;
  v43 = LogonType;
  if ( !IsWinStationConnectAndLockDesktopPresent() && IsMinCredGetLogonTypePresent() )
  {
    LogonType = MinCredGetLogonType();
    v43 = LogonType;
  }
  v9 = *(_QWORD *)(v2 + 16);
  if ( *(_DWORD *)(v9 + 148) == 3 )
    LogonType = 2;
  v43 = LogonType;
  if ( *(_DWORD *)(v9 + 236) )
    LogonType = 2;
  v43 = LogonType;
  IsAuditingLogFull = CMachine::IsAuditingLogFull((CMachine *)2);
  GetSystemTimeAsFileTime((LPFILETIME)(v2 + 56));
  v10 = Sid;
  LastError = AuthenticateUser(
                (RTL_SRWLOCK **)v2,
                LogonType,
                Sid,
                v3,
                &LogonId,
                &Handle,
                &v56,
                &Buffer,
                &v53,
                (int *)(v2 + 44),
                (int *)(v2 + 48),
                &v42);
  v38 = LastError;
  CleanupAutoLogonCredentials((struct _WLSM_GLOBAL_CONTEXT *)v2, LastError, v41 != 0);
  if ( LastError )
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_13;
    }
    v12 = 43;
    goto LABEL_28;
  }
  if ( (*(_BYTE *)v3 & 4) != 0 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Cu, (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids);
    }
    CSession::SetAutoLock(*(_QWORD *)(v2 + 16), 2LL, 2LL);
  }
  v13 = (CUser *)operator new(0x258uLL);
  if ( v13 )
    v4 = CUser::CUser(v13);
  else
    v4 = 0LL;
  v52 = v4;
  if ( !v4 )
  {
    LastError = 14;
    v38 = 14;
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_13;
    }
    v16 = 45;
    goto LABEL_43;
  }
  LastError = CUser::Initialize(v4, *(struct CGlobalStore **)v2, *(struct CSession **)(v2 + 16), v14);
  v38 = LastError;
  if ( LastError )
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_13;
    }
    v12 = 46;
    goto LABEL_28;
  }
  LastError = CUser::InitializeLogonData(
                v4,
                v10,
                LogonId,
                Handle,
                (struct _MSV1_0_INTERACTIVE_PROFILE *)Buffer,
                v42,
                (const struct _FILETIME *)(v2 + 56),
                &v56);
  v38 = LastError;
  if ( LastError )
  {
    v17 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_13;
    }
    v18 = 47;
    goto LABEL_54;
  }
  v44 = 1;
  if ( (unsigned int)IsAssignedAccessSingleAppUser(v4) )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x30u, (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids);
    }
    CSession::SetAutoLock(*(_QWORD *)(v2 + 16), 2LL, 4LL);
  }
  LogonSessionData = LsaGetLogonSessionData(&LogonId, &ppLogonSessionData);
  if ( LogonSessionData < 0 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x36u,
        (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids,
        LogonSessionData);
    }
  }
  else if ( (ppLogonSessionData->UserFlags & 0x40000) != 0 && IsWinLogonExtPresent() )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x31u, (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids);
    }
    v20 = EnableDisableElevationForSessionWorker(*(unsigned int *)(*(_QWORD *)(v2 + 16) + 88LL), 0LL);
    if ( v20 )
    {
      if ( v20 == 5 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x33u,
            (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids,
            5);
        }
        LastError = 5;
        v38 = 5;
        goto LABEL_55;
      }
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x34u,
          (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids,
          v20);
      }
    }
    else
    {
      *(_DWORD *)(*(_QWORD *)(v2 + 16) + 276LL) = 1;
      v21 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        v22 = 50;
LABEL_88:
        WPP_SF_(*((_QWORD *)v21 + 2), v22, (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids);
      }
    }
  }
  else
  {
    v21 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      v22 = 53;
      goto LABEL_88;
    }
  }
  if ( *(_DWORD *)(*(_QWORD *)v2 + 136LL)
    && CMachine::GetMachinePolicy(*(CMachine **)(v2 + 8), L"SafeModeBlockNonAdmins", 0)
    && !*((_DWORD *)v4 + 38) )
  {
    LastError = 5;
    v38 = 5;
    *(_DWORD *)(v2 + 52) = 2037;
    v23 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_13;
    }
    v24 = 55;
    goto LABEL_100;
  }
  if ( IsAuditingLogFull && !*((_DWORD *)v4 + 38) )
  {
    LastError = 5;
    v38 = 5;
    *(_DWORD *)(v2 + 52) = 2030;
    v23 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_13;
    }
    v24 = 56;
LABEL_100:
    WPP_SF_(*((_QWORD *)v23 + 2), v24, (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids);
    goto LABEL_55;
  }
  LastError = CUser::ImpersonateUser(v4, 0);
  v38 = LastError;
  if ( LastError )
  {
    v17 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_13;
    }
    v18 = 57;
    goto LABEL_54;
  }
  nSize = 273;
  if ( !GetUserNameExW(NameSamCompatible, NameBuffer, &nSize) )
  {
    LastError = GetLastError();
    v38 = LastError;
    v25 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x3Au,
        (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids,
        LastError);
    }
    CUser::StopImpersonating(v25);
    goto LABEL_55;
  }
  LastError = CUser::SetSamCompatibleUserName(v4, (const unsigned __int16 *)NameBuffer);
  v38 = LastError;
  if ( LastError )
  {
    v17 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_13;
    }
    v18 = 59;
LABEL_54:
    WPP_SF_d(*((_QWORD *)v17 + 2), v18, (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids, LastError);
LABEL_55:
    v7 = v37;
    goto LABEL_159;
  }
  v26 = wcschr((const wchar_t *)NameBuffer, 0x5Cu);
  if ( v26 )
  {
    v27 = NameBuffer;
    *v26 = 0;
    v28 = (WCHAR *)(v26 + 1);
  }
  else
  {
    v28 = NameBuffer;
    v27 = (WCHAR *)&pPassword;
  }
  FriendlyName = GetFriendlyName();
  if ( FriendlyName )
    *((_QWORD *)v4 + 14) = FriendlyName;
  CUser::StopImpersonating(v30);
  LastError = CUser::SetUserName(v4, (const unsigned __int16 *)v28);
  v38 = LastError;
  if ( LastError )
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_13;
    }
    v12 = 60;
    goto LABEL_28;
  }
  LastError = CUser::SetDomainName(v4, (const unsigned __int16 *)v27);
  v38 = LastError;
  if ( LastError )
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_13;
    }
    v12 = 61;
    goto LABEL_28;
  }
  IsAuditingLogFull = CMachine::GetLastLogonInfoPolicy(*(CMachine **)(v2 + 8), 0);
  if ( IsAuditingLogFull )
  {
    LastError = CUser::RetrieveLastLogonInfo(v4);
    v38 = LastError;
    if ( LastError )
    {
      if ( IsAuditingLogFull == 1 )
      {
        *(_DWORD *)(v2 + 52) = 2031;
        v15 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_13;
        }
        v16 = 62;
LABEL_43:
        WPP_SF_(*((_QWORD *)v15 + 2), v16, (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids);
        goto LABEL_13;
      }
    }
  }
  memset_0(String2, 0, sizeof(String2));
  IsAuditingLogFull = 16;
  LastError = CMachine::GetName(*(CMachine **)(v2 + 8), String2, &IsAuditingLogFull);
  v38 = LastError;
  if ( LastError )
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_13;
    }
    v12 = 63;
LABEL_28:
    WPP_SF_d(*((_QWORD *)v11 + 2), v12, (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids, LastError);
LABEL_13:
    v7 = v37;
    goto LABEL_159;
  }
  v31 = _wcsicmp((const wchar_t *)v27, String2) == 0;
  *((_DWORD *)v4 + 74) = v31;
  GlobalTraceLoggingActivity = (char *)CGlobalStore::GetGlobalTraceLoggingActivity(*(RTL_SRWLOCK **)v2);
  if ( GlobalTraceLoggingActivity
    && hProvider > 5u
    && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000000uLL) )
  {
    v37 = *(_DWORD *)(*(_QWORD *)(v2 + 16) + 88LL);
    v59 = &v37;
    v60 = 4LL;
    v39 = !v31;
    v61 = &v39;
    v62 = 1LL;
    TlgWrite(
      (TraceLoggingHProvider)&hProvider,
      &unk_14007635B,
      (LPCGUID)(GlobalTraceLoggingActivity + 8),
      0LL,
      4u,
      (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v7 = 31;
  v45 = 31;
  UHReportBootGood(v33, v32, v34, GlobalTraceLoggingActivity);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x40u, (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids);
  }
  AsyncLogoffSupportSetUser(*((void **)v4 + 17));
  *(_QWORD *)(v2 + 24) = v4;
  v4 = 0LL;
  v52 = 0LL;
  LastError = 0;
  v38 = 0;
LABEL_159:
  if ( Sid )
    RtlFreeSid(Sid);
  if ( ppLogonSessionData )
    LsaFreeReturnBuffer(ppLogonSessionData);
  if ( v7 != 31 )
    CGlobalStore::FreeCredentials(*(CGlobalStore **)v2);
  if ( LastError )
  {
    if ( v4 )
      _guard_dispatch_icall_fptr();
    if ( !v44 )
    {
      if ( Handle )
        NtClose(Handle);
      if ( Buffer )
      {
        if ( v42 )
          LsaFreeReturnBuffer(Buffer);
        else
          MemoryFree(Buffer);
      }
    }
  }
  WLEventWrite(&WLEvt_AuthenticateUser_Stop, LastError);
  Timer::Stop((Timer *)v55);
  v57[6] = LastError;
  v57[4] = 1;
  v57[10] = Timer::ElapsedULONG((Timer *)v55);
  v57[8] = 1;
  WinSqmAddToStream(0LL, 6415LL, 3LL, v57);
  *(_DWORD *)(v2 + 40) = LastError;
  if ( LastError )
    v7 = 1;
  return WlStateMachineSetSignal(v7, 0LL);
}
