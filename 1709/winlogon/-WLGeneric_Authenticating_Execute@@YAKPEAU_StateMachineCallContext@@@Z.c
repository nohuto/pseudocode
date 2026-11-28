/*
 * XREFs of ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140023780
 * Callers:
 *     <none>
 * Callees:
 *     ?MemoryFree@@YAXPEAX@Z @ 0x140006920 (-MemoryFree@@YAXPEAX@Z.c)
 *     _TlgWrite @ 0x140007458 (_TlgWrite.c)
 *     ?GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_TlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@XZ @ 0x140012270 (-GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV-$TraceLoggingActivity@$1-g_WinlogonProvide.c)
 *     ?FreeCredentials@CGlobalStore@@QEAAXXZ @ 0x1400135E4 (-FreeCredentials@CGlobalStore@@QEAAXXZ.c)
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z @ 0x140013660 (-AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDE.c)
 *     ??0CUser@@QEAA@XZ @ 0x1400191F8 (--0CUser@@QEAA@XZ.c)
 *     ?Initialize@CUser@@QEAAKPEAVCGlobalStore@@PEAVCSession@@H@Z @ 0x140019388 (-Initialize@CUser@@QEAAKPEAVCGlobalStore@@PEAVCSession@@H@Z.c)
 *     ?InitializeLogonData@CUser@@QEAAKPEAXU_LUID@@0PEAU_MSV1_0_INTERACTIVE_PROFILE@@HAEBU_FILETIME@@PEAU_QUOTA_LIMITS@@@Z @ 0x1400193D0 (-InitializeLogonData@CUser@@QEAAKPEAXU_LUID@@0PEAU_MSV1_0_INTERACTIVE_PROFILE@@HAEBU_FILETIME@@P.c)
 *     ?SetSamCompatibleUserName@CUser@@QEAAKPEBG@Z @ 0x140019758 (-SetSamCompatibleUserName@CUser@@QEAAKPEBG@Z.c)
 *     ?SetUserName@CUser@@QEAAKPEBG@Z @ 0x1400197E8 (-SetUserName@CUser@@QEAAKPEBG@Z.c)
 *     ?SetDomainName@CUser@@QEAAKPEBG@Z @ 0x140019878 (-SetDomainName@CUser@@QEAAKPEBG@Z.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140019A20 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z @ 0x14001F2E4 (-WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x14001F670 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     ?FetchMachineName@CMachine@@AEAAKXZ @ 0x14002497C (-FetchMachineName@CMachine@@AEAAKXZ.c)
 *     ?IsAuditingLogFull@CMachine@@QEAAHXZ @ 0x140024A50 (-IsAuditingLogFull@CMachine@@QEAAHXZ.c)
 *     ?GetMachinePolicy@CMachine@@QEAAKPEBGK@Z @ 0x140024B00 (-GetMachinePolicy@CMachine@@QEAAKPEBGK@Z.c)
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x140024BF0 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     UHReportBootGood @ 0x1400272CC (UHReportBootGood.c)
 *     ?GetFriendlyName@@YAPEAGXZ @ 0x140027464 (-GetFriendlyName@@YAPEAGXZ.c)
 *     ?CleanupAutoLogonCredentials@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K_N@Z @ 0x1400274E4 (-CleanupAutoLogonCredentials@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K_N@Z.c)
 *     SignalManagerSetSignal @ 0x14002A780 (SignalManagerSetSignal.c)
 *     CreateLogonSid @ 0x14002E5B8 (CreateLogonSid.c)
 *     ??2@YAPEAX_K@Z @ 0x140031CB8 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x140032090 (__security_check_cookie.c)
 *     IsWinLogonExtPresent @ 0x140033094 (IsWinLogonExtPresent.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x140033CB0 (IsWinStationConnectAndLockDesktopPresent.c)
 *     IsMinCredGetLogonTypePresent @ 0x140033F5C (IsMinCredGetLogonTypePresent.c)
 *     ?SetAutoLock@CSession@@QEAAXW4AutoLockType@1@W4AutoLockStartReason@1@@Z @ 0x1400343E8 (-SetAutoLock@CSession@@QEAAXW4AutoLockType@1@W4AutoLockStartReason@1@@Z.c)
 *     memset_0 @ 0x140034CDC (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x140034D00 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x14004FC60 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14004FCD8 (WPP_SF_D.c)
 *     ?RetrieveLastLogonInfo@CUser@@QEAAKXZ @ 0x140064E64 (-RetrieveLastLogonInfo@CUser@@QEAAKXZ.c)
 */

__int64 __fastcall WLGeneric_Authenticating_Execute(struct _StateMachineCallContext *a1)
{
  int v2; // r12d
  _FILETIME v3; // r13
  struct _CRED_PROV_CREDENTIAL *v4; // rdi
  CUser *v5; // r15
  int *v6; // rsi
  int *v7; // r14
  CMachine *v8; // rcx
  __int64 v9; // r11
  __int64 v10; // rdx
  unsigned int MachineName; // ebx
  __int64 v12; // r8
  wchar_t *v13; // rcx
  __int64 v14; // r10
  wchar_t *v15; // rax
  BOOL v16; // ebx
  __int64 v17; // rdx
  __int64 v18; // rcx
  char *GlobalTraceLoggingActivity; // r8
  void *v20; // rbx
  PSID LogonSid; // rax
  int v22; // edi
  unsigned __int16 *String; // rax
  unsigned __int16 *v25; // rbx
  HANDLE ProcessHeap; // rax
  __int64 v27; // rbx
  __int64 v28; // rcx
  _SECURITY_LOGON_TYPE LogonType; // ebx
  CMachine *v30; // rcx
  int IsAuditingLogFull; // r13d
  const struct _FILETIME *v32; // r12
  _FILETIME v33; // rsi
  CUser *v34; // rax
  unsigned int v35; // eax
  unsigned int v36; // eax
  NTSTATUS LogonSessionData; // eax
  CSession *v38; // rcx
  CSession *v39; // rcx
  unsigned int v40; // eax
  wchar_t *v41; // rax
  wchar_t *v42; // rsi
  wchar_t *v43; // rbx
  unsigned __int16 *FriendlyName; // rax
  CUser *v45; // rcx
  unsigned int v46; // eax
  CMachine *v47; // rcx
  unsigned int *v48; // rbx
  unsigned int v49; // edi
  CMachine *v50; // rdi
  __int64 v51; // r11
  CSession *v52; // rcx
  __int64 v53; // rdx
  __int64 v54; // r9
  unsigned int v55; // eax
  __int64 v56; // rdx
  DWORD LastError; // eax
  __int64 v58; // rdx
  __int64 v59; // r9
  DWORD v60; // eax
  CUser *v61; // rcx
  CSession *v62; // rcx
  __int64 v63; // rdx
  _FILETIME v64; // rcx
  int v65; // eax
  __int64 result; // rax
  int *v67; // [rsp+48h] [rbp-410h]
  int v68; // [rsp+60h] [rbp-3F8h]
  int v69; // [rsp+68h] [rbp-3F0h] BYREF
  PSID Sid; // [rsp+70h] [rbp-3E8h]
  bool v71; // [rsp+78h] [rbp-3E0h] BYREF
  _SECURITY_LOGON_TYPE v72; // [rsp+80h] [rbp-3D8h] BYREF
  unsigned int v73; // [rsp+88h] [rbp-3D0h] BYREF
  int v74; // [rsp+8Ch] [rbp-3CCh] BYREF
  int v75; // [rsp+90h] [rbp-3C8h]
  unsigned int v76; // [rsp+94h] [rbp-3C4h]
  int v77; // [rsp+98h] [rbp-3C0h]
  _LUID LogonId; // [rsp+A0h] [rbp-3B8h] BYREF
  PSECURITY_LOGON_SESSION_DATA ppLogonSessionData; // [rsp+A8h] [rbp-3B0h] BYREF
  HANDLE Handle; // [rsp+B0h] [rbp-3A8h] BYREF
  PVOID Buffer; // [rsp+B8h] [rbp-3A0h] BYREF
  DWORD v82; // [rsp+C0h] [rbp-398h]
  ULONG nSize; // [rsp+C4h] [rbp-394h] BYREF
  unsigned int v84; // [rsp+C8h] [rbp-390h]
  CUser *v85; // [rsp+D0h] [rbp-388h]
  _FILETIME SystemTimeAsFileTime; // [rsp+D8h] [rbp-380h] BYREF
  _FILETIME v87; // [rsp+E0h] [rbp-378h] BYREF
  wchar_t *v88; // [rsp+E8h] [rbp-370h]
  __int64 v89; // [rsp+F0h] [rbp-368h]
  unsigned int v90; // [rsp+F8h] [rbp-360h] BYREF
  wchar_t *v91; // [rsp+100h] [rbp-358h]
  __int64 v92; // [rsp+108h] [rbp-350h]
  __int64 v93; // [rsp+110h] [rbp-348h]
  struct _QUOTA_LIMITS v94; // [rsp+118h] [rbp-340h] BYREF
  _FILETIME v95; // [rsp+148h] [rbp-310h] BYREF
  __int64 v96; // [rsp+150h] [rbp-308h]
  _DWORD v97[14]; // [rsp+158h] [rbp-300h] BYREF
  _BYTE pData[32]; // [rsp+190h] [rbp-2C8h] BYREF
  int *v99; // [rsp+1B0h] [rbp-2A8h]
  __int64 v100; // [rsp+1B8h] [rbp-2A0h]
  bool *v101; // [rsp+1C0h] [rbp-298h]
  __int64 v102; // [rsp+1C8h] [rbp-290h]
  wchar_t String2[16]; // [rsp+1D0h] [rbp-288h] BYREF
  wchar_t String1[280]; // [rsp+1F0h] [rbp-268h] BYREF

  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_AuthenticateUser_Start) )
    EtwEventWrite(g_TraceRegHandle, &WLEvt_AuthenticateUser_Start, 0, 0LL);
  SystemTimeAsFileTime = 0LL;
  v87 = 0LL;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  memset_0(v97, 0, 0x30uLL);
  v97[2] = 0;
  v97[0] = 1;
  Sid = 0LL;
  LogonId = 0LL;
  Handle = 0LL;
  v68 = 0;
  v2 = 0;
  v69 = 0;
  v77 = 0;
  memset_0(String1, 0, 0x222uLL);
  v72 = Interactive;
  Buffer = 0LL;
  ppLogonSessionData = 0LL;
  v3 = (_FILETIME)*((_QWORD *)a1 + 1);
  v95 = v3;
  v4 = *(struct _CRED_PROV_CREDENTIAL **)(**(_QWORD **)&v3 + 104LL);
  v5 = 0LL;
  v85 = 0LL;
  v74 = 0;
  v73 = 0;
  v6 = (int *)(*(_QWORD *)&v3 + 44LL);
  *(_DWORD *)(*(_QWORD *)&v3 + 44LL) = -1073741801;
  v7 = (int *)(*(_QWORD *)&v3 + 48LL);
  *(_DWORD *)(*(_QWORD *)&v3 + 48LL) = 0;
  *(_DWORD *)(*(_QWORD *)&v3 + 52LL) = 0;
  v8 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 41LL, &WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids);
  }
  CMachine::RegQueryDWORD(
    v8,
    L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
    L"ForceAutoLockOnLogon",
    v73,
    &v73);
  if ( !v73 )
  {
    if ( (unsigned __int8)IsWinLogonExtPresent() )
    {
      String = AllocAndLoadString(0x3EAu, 0LL);
      v25 = String;
      if ( String )
      {
        WlDisplayStatus((__int64)String, 3u, 0x10u);
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v25);
      }
    }
  }
  LogonSid = (PSID)CreateLogonSid();
  Sid = LogonSid;
  if ( !LogonSid )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 42LL, &WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids);
      LogonSid = Sid;
    }
    MachineName = 14;
    goto LABEL_28;
  }
  v27 = *(_QWORD *)(*(_QWORD *)&v3 + 16LL);
  if ( RtlGetActiveConsoleId() == *(_DWORD *)(v27 + 88) )
  {
    LogonType = v72;
  }
  else
  {
    LogonType = RemoteInteractive;
    v75 = 10;
  }
  if ( !(unsigned __int8)IsWinStationConnectAndLockDesktopPresent(v28)
    && (unsigned __int8)IsMinCredGetLogonTypePresent() )
  {
    LogonType = (unsigned int)MinCredGetLogonType();
    v75 = LogonType;
  }
  v30 = *(CMachine **)(*(_QWORD *)&v3 + 16LL);
  if ( *((_DWORD *)v30 + 37) == 3 )
  {
    LogonType = Interactive;
    v75 = 2;
  }
  if ( *((_DWORD *)v30 + 59) )
  {
    LogonType = Interactive;
    v75 = 2;
  }
  IsAuditingLogFull = CMachine::IsAuditingLogFull(v30);
  v32 = (const struct _FILETIME *)(*(_QWORD *)&v95 + 56LL);
  GetSystemTimeAsFileTime((LPFILETIME)(*(_QWORD *)&v95 + 56LL));
  v67 = v6;
  v33 = v95;
  MachineName = AuthenticateUser(
                  *(RTL_SRWLOCK ***)&v95,
                  LogonType,
                  Sid,
                  v4,
                  &LogonId,
                  &Handle,
                  &v94,
                  &Buffer,
                  &v90,
                  v67,
                  v7,
                  &v74);
  CleanupAutoLogonCredentials(*(struct _WLSM_GLOBAL_CONTEXT **)&v33, MachineName, v73 != 0);
  if ( MachineName )
  {
    v52 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_86;
    }
    v53 = 43LL;
    v54 = MachineName;
    goto LABEL_85;
  }
  if ( (*(_BYTE *)v4 & 4) != 0 )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 44LL, &WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids);
    }
    CSession::SetAutoLock(*(_QWORD *)(*(_QWORD *)&v33 + 16LL), 2LL, 2LL);
  }
  v34 = (CUser *)operator new(0x238uLL);
  if ( v34 )
    v5 = CUser::CUser(v34);
  else
    v5 = 0LL;
  v85 = v5;
  if ( !v5 )
  {
    MachineName = 14;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 45LL, &WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids);
      v3 = v33;
      v2 = v69;
      goto LABEL_27;
    }
    goto LABEL_86;
  }
  v35 = CUser::Initialize(v5, **(struct CGlobalStore ***)&v33, *(struct CSession **)(*(_QWORD *)&v33 + 16LL));
  MachineName = v35;
  if ( v35 )
  {
    v52 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_86;
    }
    v53 = 46LL;
    v54 = v35;
LABEL_85:
    WPP_SF_D(*((_QWORD *)v52 + 2), v53, &WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids, v54);
LABEL_86:
    v3 = v33;
LABEL_87:
    v2 = v69;
LABEL_27:
    LogonSid = Sid;
LABEL_28:
    v22 = v68;
    goto LABEL_194;
  }
  v36 = CUser::InitializeLogonData(
          v5,
          Sid,
          LogonId,
          Handle,
          (struct _MSV1_0_INTERACTIVE_PROFILE *)Buffer,
          v74,
          v32,
          &v94);
  MachineName = v36;
  if ( v36 )
  {
    v52 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      v3 = v33;
LABEL_156:
      v22 = v68;
      goto LABEL_157;
    }
    v53 = 47LL;
    v54 = v36;
    goto LABEL_85;
  }
  v22 = 1;
  v68 = 1;
  LogonSessionData = LsaGetLogonSessionData(&LogonId, &ppLogonSessionData);
  if ( LogonSessionData < 0 )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        53LL,
        &WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids,
        (unsigned int)LogonSessionData);
    }
  }
  else if ( (ppLogonSessionData->UserFlags & 0x40000) != 0 && (unsigned __int8)IsWinLogonExtPresent() )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 48LL, &WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids);
    }
    v55 = EnableDisableElevationForSessionWorker(*(unsigned int *)(*(_QWORD *)(*(_QWORD *)&v33 + 16LL) + 88LL), 0LL);
    if ( v55 )
    {
      if ( v55 == 5 )
      {
        if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          MachineName = 5;
        }
        else
        {
          MachineName = 5;
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 50LL, &WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids, 5LL);
        }
        v3 = v33;
        v2 = v69;
        LogonSid = Sid;
        goto LABEL_194;
      }
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 51LL, &WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids, v55);
      }
    }
    else
    {
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)&v33 + 16LL) + 268LL) = 1;
      v38 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        v56 = 49LL;
LABEL_129:
        WPP_SF_(*((_QWORD *)v38 + 2), v56, &WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids);
      }
    }
  }
  else
  {
    v38 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      v56 = 52LL;
      goto LABEL_129;
    }
  }
  if ( *(_DWORD *)(**(_QWORD **)&v33 + 136LL)
    && CMachine::GetMachinePolicy(*(CMachine **)(*(_QWORD *)&v33 + 8LL), L"SafeModeBlockNonAdmins", 0)
    && !*((_DWORD *)v5 + 38) )
  {
    MachineName = 5;
    v3 = v33;
    *(_DWORD *)(*(_QWORD *)&v33 + 52LL) = 2037;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 54LL, &WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids);
      v2 = v69;
      LogonSid = Sid;
      goto LABEL_194;
    }
    goto LABEL_157;
  }
  if ( IsAuditingLogFull && !*((_DWORD *)v5 + 38) )
  {
    MachineName = 5;
    v3 = v33;
    *(_DWORD *)(*(_QWORD *)&v33 + 52LL) = 2030;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 55LL, &WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids);
      v2 = v69;
      LogonSid = Sid;
      goto LABEL_194;
    }
    goto LABEL_157;
  }
  MachineName = 0;
  v82 = 0;
  if ( !ImpersonateLoggedOnUser(*((HANDLE *)v5 + 17)) )
  {
    LastError = GetLastError();
    MachineName = LastError;
    v82 = LastError;
    v39 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_57;
    }
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 21LL, &WPP_9ef627bfa1073328771169e1341c0396_Traceguids, LastError);
  }
  v39 = WPP_GLOBAL_Control;
LABEL_57:
  if ( MachineName )
  {
    if ( v39 == (CSession *)&WPP_GLOBAL_Control || (*((_DWORD *)v39 + 7) & 0x1000) == 0 || *((_BYTE *)v39 + 25) < 2u )
      goto LABEL_154;
    v58 = 56LL;
    v59 = MachineName;
    goto LABEL_153;
  }
  nSize = 273;
  if ( GetUserNameExW(NameSamCompatible, (LPWSTR)String1, &nSize) )
  {
    v40 = CUser::SetSamCompatibleUserName((HANDLE *)v5, String1);
    MachineName = v40;
    if ( !v40 )
    {
      v41 = wcschr(String1, 0x5Cu);
      if ( v41 )
      {
        v42 = String1;
        *v41 = 0;
        v43 = v41 + 1;
      }
      else
      {
        v43 = String1;
        v42 = (wchar_t *)&pPassword;
      }
      FriendlyName = GetFriendlyName();
      if ( FriendlyName )
        *((_QWORD *)v5 + 14) = FriendlyName;
      CUser::StopImpersonating(v45);
      v46 = CUser::SetUserName((HANDLE *)v5, v43);
      MachineName = v46;
      if ( v46 )
      {
        v62 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_173;
        }
        v63 = 59LL;
      }
      else
      {
        v46 = CUser::SetDomainName((HANDLE *)v5, v42);
        MachineName = v46;
        if ( !v46 )
        {
          v3 = v95;
          v48 = (unsigned int *)(*(_QWORD *)(*(_QWORD *)&v95 + 8LL) + 88LL);
          CMachine::RegQueryDWORD(
            v47,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
            L"DisplayLastLogonInfo",
            0,
            v48);
          v49 = *v48;
          if ( *v48 && (MachineName = CUser::RetrieveLastLogonInfo(v5)) != 0 && v49 == 1 )
          {
            *(_DWORD *)(*(_QWORD *)&v3 + 52LL) = 2031;
            if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 61LL, &WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids);
              goto LABEL_87;
            }
          }
          else
          {
            memset_0(String2, 0, sizeof(String2));
            v72 = 16;
            v50 = *(CMachine **)(*(_QWORD *)&v3 + 8LL);
            MachineName = 0;
            v76 = 0;
            if ( !*((_QWORD *)v50 + 8) )
            {
              MachineName = CMachine::FetchMachineName(v50);
              v76 = MachineName;
            }
            if ( !MachineName )
            {
              v15 = (wchar_t *)*((_QWORD *)v50 + 8);
              v51 = -1LL;
              do
                ++v51;
              while ( v15[v51] );
              v9 = (unsigned int)(v51 + 1);
              if ( (unsigned int)v9 > 0x10 )
              {
                MachineName = 122;
              }
              else
              {
                v10 = (unsigned int)v9;
                MachineName = 0;
                v12 = 2147483646LL;
                if ( (unsigned __int64)(v9 - 1) > 0x7FFFFFFE )
                  MachineName = -2147024809;
                v84 = MachineName;
                if ( (MachineName & 0x80000000) != 0 )
                {
                  if ( (_DWORD)v9 )
                    String2[0] = 0;
                }
                else
                {
                  v93 = 2147483646LL;
                  v91 = v15;
                  v92 = (unsigned int)v9;
                  v13 = String2;
                  v88 = String2;
                  MachineName = 0;
                  v14 = 0LL;
                  v89 = 0LL;
                  while ( v10 )
                  {
                    if ( !v12 || !*v15 )
                      goto LABEL_17;
                    *v13++ = *v15;
                    v88 = v13;
                    v91 = ++v15;
                    v92 = --v10;
                    v93 = --v12;
                    v89 = ++v14;
                  }
                  v88 = --v13;
                  v89 = v14 - 1;
                  MachineName = -2147024774;
LABEL_17:
                  *v13 = 0;
                  v84 = MachineName;
                }
                MachineName = (unsigned __int16)MachineName;
              }
              v76 = MachineName;
              v72 = (int)v9;
            }
            if ( !MachineName )
            {
              v16 = _wcsicmp(v42, String2) == 0;
              *((_DWORD *)v5 + 74) = v16;
              GlobalTraceLoggingActivity = (char *)CGlobalStore::GetGlobalTraceLoggingActivity(**(RTL_SRWLOCK ***)&v3);
              if ( GlobalTraceLoggingActivity )
              {
                if ( hProvider > 5u && (qword_1400951D0 & 0x200000000000LL) != 0 )
                {
                  v18 = qword_1400951D8 & 0x200000000000LL;
                  if ( (qword_1400951D8 & 0x200000000000LL) == qword_1400951D8 )
                  {
                    v69 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)&v3 + 16LL) + 88LL);
                    v99 = &v69;
                    v100 = 4LL;
                    v71 = !v16;
                    v101 = &v71;
                    v102 = 1LL;
                    TlgWrite(
                      (TraceLoggingHProvider)&hProvider,
                      &unk_140081107,
                      (LPCGUID)(GlobalTraceLoggingActivity + 8),
                      0LL,
                      4u,
                      (EVENT_DATA_DESCRIPTOR *)pData);
                  }
                }
              }
              v2 = 30;
              v77 = 30;
              UHReportBootGood(v18, v17, GlobalTraceLoggingActivity);
              if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
              {
                WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 63LL, &WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids);
              }
              v20 = (void *)*((_QWORD *)v5 + 17);
              RtlEnterCriticalSection(&s_LogoffThreadCritSec);
              hToken = v20;
              RtlLeaveCriticalSection(&s_LogoffThreadCritSec);
              *(_QWORD *)(*(_QWORD *)&v3 + 24LL) = v5;
              v5 = 0LL;
              v85 = 0LL;
              MachineName = 0;
              goto LABEL_27;
            }
            if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_D(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                62LL,
                &WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids,
                MachineName);
              goto LABEL_87;
            }
          }
          goto LABEL_156;
        }
        v62 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
LABEL_173:
          v3 = v95;
          goto LABEL_157;
        }
        v63 = 60LL;
      }
      WPP_SF_D(*((_QWORD *)v62 + 2), v63, &WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids, v46);
      goto LABEL_173;
    }
    v39 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
LABEL_154:
      v3 = v33;
LABEL_157:
      v2 = v69;
      LogonSid = Sid;
      goto LABEL_194;
    }
    v58 = 58LL;
    v59 = v40;
LABEL_153:
    WPP_SF_D(*((_QWORD *)v39 + 2), v58, &WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids, v59);
    goto LABEL_154;
  }
  v60 = GetLastError();
  MachineName = v60;
  v61 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 57LL, &WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids, v60);
  }
  CUser::StopImpersonating(v61);
  v3 = v33;
  v2 = v69;
  LogonSid = Sid;
LABEL_194:
  if ( LogonSid )
    RtlFreeSid(LogonSid);
  if ( ppLogonSessionData )
    LsaFreeReturnBuffer(ppLogonSessionData);
  if ( v2 != 30 )
    CGlobalStore::FreeCredentials(**(CGlobalStore ***)&v3);
  if ( MachineName )
  {
    if ( v5 )
      (**(void (__fastcall ***)(CUser *, __int64))v5)(v5, 1LL);
    if ( !v22 )
    {
      if ( Handle )
        NtClose(Handle);
      if ( Buffer )
      {
        if ( v74 )
          LsaFreeReturnBuffer(Buffer);
        else
          MemoryFree(Buffer);
      }
    }
  }
  v72 = MachineName;
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_AuthenticateUser_Stop) )
  {
    v95 = (_FILETIME)&v72;
    v96 = 4LL;
    EtwEventWrite(g_TraceRegHandle, &WLEvt_AuthenticateUser_Stop, 1u, (PEVENT_DATA_DESCRIPTOR)&v95);
  }
  v64 = v87;
  if ( !*(_QWORD *)&v87 )
  {
    GetSystemTimeAsFileTime(&v87);
    v64 = v87;
  }
  v97[6] = MachineName;
  v97[4] = 1;
  if ( !*(_QWORD *)&v64 )
  {
    GetSystemTimeAsFileTime(&v95);
    v64 = v95;
  }
  v65 = 0x7FFFFFFF;
  if ( (*(_QWORD *)&v64 - *(_QWORD *)&SystemTimeAsFileTime) / 0x2710uLL <= 0x7FFFFFFF )
    v65 = (*(_QWORD *)&v64 - *(_QWORD *)&SystemTimeAsFileTime) / 0x2710uLL;
  v97[10] = v65;
  v97[8] = 1;
  WinSqmAddToStream(0LL, 6415LL, 3LL, v97);
  *(_DWORD *)(*(_QWORD *)&v3 + 40LL) = MachineName;
  result = 13LL;
  if ( qword_14009A5B8 )
    return SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)qword_14009A5B8);
  return result;
}
