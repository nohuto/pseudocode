/*
 * XREFs of ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140014530
 * Callers:
 *     <none>
 * Callees:
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x1400048DC (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     ?IsAuditingLogFull@CMachine@@QEAAHXZ @ 0x1400052A0 (-IsAuditingLogFull@CMachine@@QEAAHXZ.c)
 *     ?GetAssignedAccessType@@YA?AW4AssignedAccessType@@PEAX@Z @ 0x1400062D8 (-GetAssignedAccessType@@YA-AW4AssignedAccessType@@PEAX@Z.c)
 *     SignalManagerSetSignal @ 0x140007690 (SignalManagerSetSignal.c)
 *     UHReportBootGood @ 0x14000D340 (UHReportBootGood.c)
 *     CreateLogonSid @ 0x14000E510 (CreateLogonSid.c)
 *     ?FetchMachineName@CMachine@@AEAAKXZ @ 0x14000ED18 (-FetchMachineName@CMachine@@AEAAKXZ.c)
 *     ?CleanupAutoLogonCredentials@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K_N@Z @ 0x14000EECC (-CleanupAutoLogonCredentials@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K_N@Z.c)
 *     ?FreeInternalSwitchUserLogonInfo@CGlobalStore@@AEAAXPEAPEAU_INTERNAL_SWITCH_USER_LOGON_INFO@1@@Z @ 0x14000F5FC (-FreeInternalSwitchUserLogonInfo@CGlobalStore@@AEAAXPEAPEAU_INTERNAL_SWITCH_USER_LOGON_INFO@1@@Z.c)
 *     UHHeapFree @ 0x14000FAFC (UHHeapFree.c)
 *     ?GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_tlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@XZ @ 0x140011DC0 (-GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV-$TraceLoggingActivity@$1-g_WinlogonProvide.c)
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z @ 0x140011E20 (-AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDE.c)
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x140017690 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x14001A110 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z @ 0x14001C848 (-WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x14001CC50 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     ?InitializeLogonData@CUser@@QEAAKPEAXU_LUID@@0PEAU_MSV1_0_INTERACTIVE_PROFILE@@W4ProfileSource@@AEBU_FILETIME@@PEAU_QUOTA_LIMITS@@@Z @ 0x14001DF90 (-InitializeLogonData@CUser@@QEAAKPEAXU_LUID@@0PEAU_MSV1_0_INTERACTIVE_PROFILE@@W4ProfileSource@@.c)
 *     ?IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ @ 0x14001FD70 (-IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ.c)
 *     ?Initialize@CUser@@QEAAKPEAVCGlobalStore@@PEAVCSession@@H@Z @ 0x14002B318 (-Initialize@CUser@@QEAAKPEAVCGlobalStore@@PEAVCSession@@H@Z.c)
 *     ?FreeCredentials@CGlobalStore@@QEAAXXZ @ 0x14002DAE4 (-FreeCredentials@CGlobalStore@@QEAAXXZ.c)
 *     ??0CUser@@QEAA@XZ @ 0x14002DE80 (--0CUser@@QEAA@XZ.c)
 *     ?GetMachinePolicy@CMachine@@QEAAKPEBGK@Z @ 0x14002E7F4 (-GetMachinePolicy@CMachine@@QEAAKPEBGK@Z.c)
 *     MicrosoftTelemetryAssertTriggeredArgs @ 0x140036980 (MicrosoftTelemetryAssertTriggeredArgs.c)
 *     ??2@YAPEAX_K@Z @ 0x140038D14 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x140039100 (__security_check_cookie.c)
 *     IsWinLogonExtPresent @ 0x14003A4EC (IsWinLogonExtPresent.c)
 *     IsCamCleanupDisardedCandidateAccountsPresent @ 0x14003B454 (IsCamCleanupDisardedCandidateAccountsPresent.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x14003B56C (IsWinStationConnectAndLockDesktopPresent.c)
 *     IsMinCredGetLogonTypePresent @ 0x14003BAB0 (IsMinCredGetLogonTypePresent.c)
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x14003C094 (--0-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x14003C304 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     _guard_dispatch_icall_nop @ 0x14003CBE0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x140061AE0 (WPP_SF_.c)
 *     WPP_SF_D @ 0x140061B0C (WPP_SF_D.c)
 *     ?SetCamCxhOnlyUser@@YAJHPEBG@Z @ 0x1400715D0 (-SetCamCxhOnlyUser@@YAJHPEBG@Z.c)
 *     ?close_reset@?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@SAXPEAG@Z @ 0x1400757B8 (-close_reset@-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_constant@_K$0.c)
 *     ?SetAutoLock@CSession@@QEAAXW4AutoLockType@1@W4AutoLockStartReason@1@@Z @ 0x14007B0F8 (-SetAutoLock@CSession@@QEAAXW4AutoLockType@1@W4AutoLockStartReason@1@@Z.c)
 *     ?RetrieveLastLogonInfo@CUser@@QEAAKXZ @ 0x140080BEC (-RetrieveLastLogonInfo@CUser@@QEAAKXZ.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x140097AE4 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

__int64 __fastcall WLGeneric_Authenticating_Execute(struct _StateMachineCallContext *a1)
{
  unsigned int v2; // esi
  int LogonType; // r13d
  __int64 v4; // rcx
  __int64 v5; // r14
  struct _CRED_PROV_CREDENTIAL *v6; // r15
  int v7; // edi
  _DWORD *v8; // r12
  CMachine *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned __int16 *String; // rax
  unsigned __int16 *v13; // rbx
  HANDLE ProcessHeap; // rax
  PSID LogonSid; // r14
  __int64 v16; // rbx
  __int64 v17; // rdx
  __int64 v18; // rcx
  struct _WLSM_GLOBAL_CONTEXT *v19; // rbx
  __int64 v20; // rdx
  CMachine *v21; // rcx
  BOOL IsAuditingLogFull; // r14d
  struct _QUOTA_LIMITS *v23; // r12
  unsigned int v24; // edx
  struct _WLSM_GLOBAL_CONTEXT *v25; // r13
  unsigned int LastLogonInfo; // ebx
  int v27; // eax
  int AssignedAccessType; // edi
  CUser *v29; // rax
  int v30; // r9d
  CUser *v31; // r15
  unsigned int v32; // eax
  int v33; // r12d
  unsigned int v34; // eax
  int IsCandidateUser; // eax
  NTSTATUS LogonSessionData; // eax
  __int64 v37; // rdx
  __int64 v38; // rcx
  CSession *v39; // rcx
  CMachine *v40; // rcx
  unsigned int *v41; // rbx
  unsigned int v42; // edi
  char *GlobalTraceLoggingActivity; // rsi
  __int64 v44; // rbx
  int MachineName; // eax
  wchar_t *v46; // rax
  __int64 v47; // rbx
  __int64 v48; // r11
  __int64 v49; // r11
  __int64 v50; // rdx
  int v51; // r9d
  __int64 v52; // r8
  wchar_t *v53; // rcx
  int v54; // edi
  __int64 v55; // r10
  bool v56; // dl
  const WCHAR *v57; // rax
  int v58; // ecx
  void *v59; // rbx
  int v60; // ecx
  int v61; // eax
  int v62; // ebx
  DWORD LastError; // eax
  unsigned int v64; // eax
  __int64 v65; // rdx
  CSession *v66; // rcx
  __int64 v67; // rdx
  _FILETIME v68; // rcx
  int v69; // eax
  __int64 result; // rax
  void *v71; // rdi
  int v72; // r12d
  HANDLE v73; // rax
  __int64 v74; // rdx
  __int64 v75; // rcx
  struct _QUOTA_LIMITS *v76; // [rsp+30h] [rbp-2A8h]
  int v77; // [rsp+60h] [rbp-278h] BYREF
  int v78; // [rsp+64h] [rbp-274h]
  PSID Sid; // [rsp+68h] [rbp-270h]
  bool v80; // [rsp+70h] [rbp-268h] BYREF
  int v81; // [rsp+74h] [rbp-264h]
  unsigned int v82; // [rsp+78h] [rbp-260h] BYREF
  int v83; // [rsp+7Ch] [rbp-25Ch]
  CUser *v84; // [rsp+80h] [rbp-258h]
  LPVOID lpMem; // [rsp+88h] [rbp-250h] BYREF
  struct _WLSM_GLOBAL_CONTEXT *v86; // [rsp+90h] [rbp-248h]
  HANDLE Handle; // [rsp+98h] [rbp-240h] BYREF
  int v88; // [rsp+A0h] [rbp-238h] BYREF
  unsigned int v89; // [rsp+A4h] [rbp-234h] BYREF
  int v90; // [rsp+A8h] [rbp-230h]
  int v91; // [rsp+ACh] [rbp-22Ch]
  int v92; // [rsp+B0h] [rbp-228h]
  int v93; // [rsp+B4h] [rbp-224h]
  _LUID LogonId; // [rsp+B8h] [rbp-220h] BYREF
  LPWSTR StringSid; // [rsp+C0h] [rbp-218h] BYREF
  PSECURITY_LOGON_SESSION_DATA ppLogonSessionData; // [rsp+C8h] [rbp-210h] BYREF
  int v97; // [rsp+D0h] [rbp-208h]
  int v98; // [rsp+D4h] [rbp-204h]
  int v99; // [rsp+D8h] [rbp-200h] BYREF
  unsigned int v100; // [rsp+E0h] [rbp-1F8h] BYREF
  CUser *v101; // [rsp+E8h] [rbp-1F0h]
  PSID v102; // [rsp+F0h] [rbp-1E8h]
  _FILETIME SystemTimeAsFileTime; // [rsp+F8h] [rbp-1E0h] BYREF
  _FILETIME v104; // [rsp+100h] [rbp-1D8h] BYREF
  wchar_t *v105; // [rsp+108h] [rbp-1D0h]
  __int64 v106; // [rsp+110h] [rbp-1C8h]
  int v107; // [rsp+118h] [rbp-1C0h]
  int v108; // [rsp+11Ch] [rbp-1BCh]
  int v109; // [rsp+120h] [rbp-1B8h]
  unsigned int v110; // [rsp+124h] [rbp-1B4h]
  NTSTATUS v111; // [rsp+128h] [rbp-1B0h]
  int v113; // [rsp+130h] [rbp-1A8h]
  wchar_t *v114; // [rsp+138h] [rbp-1A0h]
  __int64 v115; // [rsp+140h] [rbp-198h]
  __int64 v116; // [rsp+148h] [rbp-190h]
  __int64 v117; // [rsp+150h] [rbp-188h] BYREF
  _FILETIME v118; // [rsp+158h] [rbp-180h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+168h] [rbp-170h] BYREF
  __int64 v121; // [rsp+178h] [rbp-160h]
  PSID v122; // [rsp+180h] [rbp-158h]
  const wchar_t *v123; // [rsp+188h] [rbp-150h]
  const WCHAR *v124; // [rsp+190h] [rbp-148h]
  __int64 v125; // [rsp+198h] [rbp-140h]
  unsigned __int16 *v126; // [rsp+1A0h] [rbp-138h]
  struct _QUOTA_LIMITS v127; // [rsp+1A8h] [rbp-130h] BYREF
  _QWORD v128[3]; // [rsp+1D8h] [rbp-100h] BYREF
  PVOID UserData; // [rsp+1F0h] [rbp-E8h] BYREF
  int v130; // [rsp+1F8h] [rbp-E0h]
  int v131; // [rsp+1FCh] [rbp-DCh]
  void *v132; // [rsp+200h] [rbp-D8h]
  int v133; // [rsp+208h] [rbp-D0h]
  int v134; // [rsp+20Ch] [rbp-CCh]
  __int64 *v135; // [rsp+210h] [rbp-C8h]
  __int64 v136; // [rsp+218h] [rbp-C0h]
  int *v137; // [rsp+220h] [rbp-B8h]
  __int64 v138; // [rsp+228h] [rbp-B0h]
  bool *v139; // [rsp+230h] [rbp-A8h]
  __int64 v140; // [rsp+238h] [rbp-A0h]
  const WCHAR *v141; // [rsp+240h] [rbp-98h]
  int v142; // [rsp+248h] [rbp-90h]
  int v143; // [rsp+24Ch] [rbp-8Ch]
  __int128 v144; // [rsp+250h] [rbp-88h] BYREF
  __int128 v145; // [rsp+260h] [rbp-78h]
  __int128 v146; // [rsp+270h] [rbp-68h]
  wchar_t String2[8]; // [rsp+280h] [rbp-58h] BYREF
  __int128 v148; // [rsp+290h] [rbp-48h]

  WLEventWrite(&WLEvt_AuthenticateUser_Start);
  SystemTimeAsFileTime = 0LL;
  v104 = 0LL;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v144 = 0LL;
  v145 = 0LL;
  v146 = 0LL;
  LODWORD(v144) = 1;
  v78 = 0;
  v102 = 0LL;
  LogonId = 0LL;
  Handle = 0LL;
  v91 = 0;
  v93 = 0;
  v2 = 0;
  v92 = 0;
  LogonType = 2;
  v81 = 2;
  lpMem = 0LL;
  v89 = 0;
  v77 = 1;
  v83 = 1;
  memset(&v127, 0, sizeof(v127));
  ppLogonSessionData = 0LL;
  v4 = *((_QWORD *)a1 + 1);
  v86 = (struct _WLSM_GLOBAL_CONTEXT *)v4;
  v5 = *(_QWORD *)(*(_QWORD *)v4 + 136LL);
  v6 = *(struct _CRED_PROV_CREDENTIAL **)(*(_QWORD *)v4 + 104LL);
  v7 = *(_DWORD *)v6 & 8;
  v84 = 0LL;
  v101 = 0LL;
  v88 = 0;
  v82 = 0;
  v8 = (_DWORD *)(v4 + 52);
  *(_DWORD *)(v4 + 52) = 0;
  *(_QWORD *)(v4 + 56) = 0LL;
  v9 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 40LL, &WPP_e169771df5ab3c20a690257ee5993fb5_Traceguids);
  }
  CMachine::RegQueryDWORD(
    v9,
    L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
    L"ForceAutoLockOnLogon",
    v82,
    &v82);
  if ( v7 )
  {
    WlDisplayStatusByResourceId(0x3F5u, 3u, 0x10u, 0LL);
  }
  else if ( !v82 )
  {
    if ( (unsigned __int8)IsWinLogonExtPresent(v11, v10) )
    {
      String = AllocAndLoadString(0x3EAu, 0LL);
      v13 = String;
      v126 = String;
      if ( String )
      {
        WlDisplayStatus(String, 3LL, 16LL);
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v13);
      }
    }
  }
  if ( v5 )
  {
    *v8 = *(_DWORD *)v5;
    v25 = v86;
    *((_DWORD *)v86 + 14) = *(_DWORD *)(v5 + 4);
    LogonId = *(_LUID *)(v5 + 8);
    Handle = *(HANDLE *)(v5 + 16);
    *(_QWORD *)(v5 + 16) = 0LL;
    v23 = (struct _QUOTA_LIMITS *)((char *)v25 + 64);
    *((_QWORD *)v25 + 8) = *(_QWORD *)(v5 + 24);
    v127 = *(struct _QUOTA_LIMITS *)(v5 + 32);
    v90 = *(_DWORD *)(v5 + 80);
    Sid = *(PSID *)(v5 + 88);
    v102 = Sid;
    *(_QWORD *)(v5 + 88) = 0LL;
    v77 = 0;
    v83 = 0;
    v89 = *(_DWORD *)(v5 + 100);
    lpMem = *(LPVOID *)(v5 + 104);
    *(_QWORD *)(v5 + 104) = 0LL;
    IsAuditingLogFull = v90;
    goto LABEL_20;
  }
  LogonSid = CreateLogonSid();
  Sid = LogonSid;
  v102 = LogonSid;
  if ( LogonSid )
  {
    v16 = *((_QWORD *)v86 + 2);
    if ( RtlGetActiveConsoleId() != *(_DWORD *)(v16 + 88) )
    {
      LogonType = 10;
      v81 = 10;
    }
    if ( !(unsigned __int8)IsWinStationConnectAndLockDesktopPresent(v18, v17)
      && (unsigned __int8)IsMinCredGetLogonTypePresent() )
    {
      LogonType = MinCredGetLogonType();
      v81 = LogonType;
    }
    v19 = v86;
    v20 = *((_QWORD *)v86 + 2);
    v21 = (CMachine *)*(unsigned int *)(v20 + 148);
    v107 = (int)v21;
    if ( (_DWORD)v21 == 3 )
    {
      LogonType = 2;
      v81 = 2;
    }
    v108 = *(_DWORD *)(v20 + 240);
    if ( v108 || v7 )
    {
      LogonType = 2;
      v81 = 2;
    }
    IsAuditingLogFull = CMachine::IsAuditingLogFull(v21);
    v90 = IsAuditingLogFull;
    v23 = (struct _QUOTA_LIMITS *)((char *)v19 + 64);
    GetSystemTimeAsFileTime((LPFILETIME)v19 + 8);
    v24 = LogonType;
    v25 = v19;
    LastLogonInfo = AuthenticateUser(
                      (RTL_SRWLOCK **)v19,
                      v24,
                      Sid,
                      v6,
                      &LogonId,
                      &Handle,
                      &v127,
                      &lpMem,
                      &v89,
                      (unsigned __int32 *)v19 + 13,
                      (int *)v19 + 14,
                      &v88);
    v78 = LastLogonInfo;
    if ( v88 )
      v27 = 1;
    else
      v27 = 2;
    v77 = v27;
    v83 = v27;
    CleanupAutoLogonCredentials(v25, LastLogonInfo, v82 != 0);
    if ( LastLogonInfo )
    {
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          42LL,
          &WPP_e169771df5ab3c20a690257ee5993fb5_Traceguids,
          LastLogonInfo);
      }
      v31 = v84;
      goto LABEL_83;
    }
LABEL_20:
    AssignedAccessType = GetAssignedAccessType(Handle);
    v109 = AssignedAccessType;
    if ( (*(_BYTE *)v6 & 4) != 0 )
    {
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 43LL, &WPP_e169771df5ab3c20a690257ee5993fb5_Traceguids);
      }
      CSession::SetAutoLock(*((_QWORD *)v25 + 2), 2LL, 2LL);
      *(_DWORD *)(*((_QWORD *)v25 + 2) + 364LL) = 1;
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 44LL, &WPP_e169771df5ab3c20a690257ee5993fb5_Traceguids);
      }
    }
    v29 = (CUser *)operator new(0x280uLL);
    if ( v29 )
      v31 = CUser::CUser(v29);
    else
      v31 = 0LL;
    v101 = v31;
    if ( v31 )
    {
      v32 = CUser::Initialize(v31, *(struct CGlobalStore **)v25, *((struct CSession **)v25 + 2), v30);
      LastLogonInfo = v32;
      v78 = v32;
      if ( !v32 )
      {
        v76 = v23;
        v33 = v77;
        v34 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD, _QWORD))CUser::InitializeLogonData)(
                v31,
                Sid,
                LogonId,
                Handle,
                lpMem,
                v77,
                v76,
                &v127);
        LastLogonInfo = v34;
        v78 = v34;
        if ( v34 )
        {
          if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 47LL, &WPP_e169771df5ab3c20a690257ee5993fb5_Traceguids, v34);
          }
          goto LABEL_67;
        }
        v91 = 1;
        v93 = 1;
        if ( (unsigned __int8)IsCamCleanupDisardedCandidateAccountsPresent() )
        {
          v77 = 0;
          v121 = *((_QWORD *)v31 + 20);
          IsCandidateUser = CamIsCandidateUser(v121, &v77);
          if ( (IsCandidateUser & 0x1FFF0000) == 0x70000 )
            IsCandidateUser = (unsigned __int16)IsCandidateUser;
          if ( !IsCandidateUser )
          {
            if ( v77 )
            {
              *((_DWORD *)v31 + 130) = 1;
              if ( !(unsigned int)CandidateAccountManagerPolicy::IsAutoAadConnectEnabled() )
              {
                wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&StringSid);
                if ( StringSid )
                  wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>::close_reset(StringSid);
                StringSid = 0LL;
                v122 = (PSID)*((_QWORD *)v31 + 20);
                if ( ConvertSidToStringSidW(v122, &StringSid) )
                {
                  v61 = SetCamCxhOnlyUser(v60, (const unsigned __int16 *)StringSid);
                  v62 = v61;
                  if ( v61 < 0 )
                    MicrosoftTelemetryAssertTriggeredArgs("useroobehelper", (unsigned int)v61, 0LL);
                  if ( v62 < 0
                    && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
                    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                  {
                    WPP_SF_D(
                      *((_QWORD *)WPP_GLOBAL_Control + 2),
                      48LL,
                      &WPP_e169771df5ab3c20a690257ee5993fb5_Traceguids,
                      (unsigned int)v62);
                  }
                }
                else
                {
                  LastError = GetLastError();
                  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
                    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
                    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                  {
                    WPP_SF_D(
                      *((_QWORD *)WPP_GLOBAL_Control + 2),
                      49LL,
                      &WPP_e169771df5ab3c20a690257ee5993fb5_Traceguids,
                      LastError);
                  }
                }
                wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&StringSid);
              }
            }
          }
        }
        if ( AssignedAccessType == 1 )
        {
          if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 50LL, &WPP_e169771df5ab3c20a690257ee5993fb5_Traceguids);
          }
          CSession::SetAutoLock(*((_QWORD *)v25 + 2), 2LL, 4LL);
        }
        LogonSessionData = LsaGetLogonSessionData(&LogonId, &ppLogonSessionData);
        v111 = LogonSessionData;
        if ( LogonSessionData < 0 )
        {
          if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_D(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              56LL,
              &WPP_e169771df5ab3c20a690257ee5993fb5_Traceguids,
              (unsigned int)LogonSessionData);
          }
          goto LABEL_36;
        }
        if ( (ppLogonSessionData->UserFlags & 0x40000) != 0 && (unsigned __int8)IsWinLogonExtPresent(v38, v37) )
        {
          if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 51LL, &WPP_e169771df5ab3c20a690257ee5993fb5_Traceguids);
          }
          v110 = *(_DWORD *)(*((_QWORD *)v25 + 2) + 88LL);
          v64 = EnableDisableElevationForSessionWorker(v110, 0LL);
          if ( v64 )
          {
            if ( v64 == 5 )
            {
              if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
                || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
                || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
              {
                LastLogonInfo = 5;
              }
              else
              {
                LastLogonInfo = 5;
                WPP_SF_D(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  53LL,
                  &WPP_e169771df5ab3c20a690257ee5993fb5_Traceguids,
                  5LL);
              }
LABEL_66:
              v78 = LastLogonInfo;
LABEL_67:
              LogonSid = Sid;
              goto LABEL_179;
            }
            if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 54LL, &WPP_e169771df5ab3c20a690257ee5993fb5_Traceguids, v64);
            }
LABEL_36:
            v40 = (CMachine *)*(unsigned int *)(*(_QWORD *)v25 + 192LL);
            v113 = (int)v40;
            if ( (_DWORD)v40 )
            {
              if ( CMachine::GetMachinePolicy(*((CMachine **)v25 + 1), L"SafeModeBlockNonAdmins", 0) )
              {
                if ( !*((_DWORD *)v31 + 38) )
                {
                  LastLogonInfo = 5;
                  v78 = 5;
                  *((_DWORD *)v25 + 15) = 2037;
                  v66 = WPP_GLOBAL_Control;
                  if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
                    || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
                    || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
                  {
                    goto LABEL_67;
                  }
                  v67 = 57LL;
LABEL_160:
                  WPP_SF_(*((_QWORD *)v66 + 2), v67, &WPP_e169771df5ab3c20a690257ee5993fb5_Traceguids);
                  goto LABEL_67;
                }
              }
            }
            if ( IsAuditingLogFull )
            {
              if ( !*((_DWORD *)v31 + 38) )
              {
                LastLogonInfo = 5;
                v78 = 5;
                *((_DWORD *)v25 + 15) = 2030;
                v66 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
                  || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
                  || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
                {
                  goto LABEL_67;
                }
                v67 = 58LL;
                goto LABEL_160;
              }
            }
            v41 = (unsigned int *)(*((_QWORD *)v25 + 1) + 88LL);
            CMachine::RegQueryDWORD(
              v40,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
              L"DisplayLastLogonInfo",
              0,
              v41);
            v42 = *v41;
            if ( *v41 )
            {
              LastLogonInfo = CUser::RetrieveLastLogonInfo(v31);
              v78 = LastLogonInfo;
              if ( LastLogonInfo )
              {
                if ( v42 == 1 )
                {
                  *((_DWORD *)v25 + 15) = 2031;
                  v66 = WPP_GLOBAL_Control;
                  if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
                    || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
                    || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
                  {
                    goto LABEL_67;
                  }
                  v67 = 59LL;
                  goto LABEL_160;
                }
              }
            }
            GlobalTraceLoggingActivity = (char *)CGlobalStore::GetGlobalTraceLoggingActivity(*(RTL_SRWLOCK **)v25);
            if ( GlobalTraceLoggingActivity )
            {
              *(_OWORD *)String2 = 0LL;
              v148 = 0LL;
              v98 = 16;
              v44 = *((_QWORD *)v25 + 1);
              MachineName = 0;
              if ( !*(_QWORD *)(v44 + 64) )
                MachineName = CMachine::FetchMachineName(*((CMachine **)v25 + 1));
              if ( MachineName )
              {
                v47 = -1LL;
              }
              else
              {
                v46 = *(wchar_t **)(v44 + 64);
                v47 = -1LL;
                v48 = -1LL;
                do
                  ++v48;
                while ( v46[v48] );
                v49 = (unsigned int)(v48 + 1);
                if ( (unsigned int)v49 <= 0x10 )
                {
                  v50 = (unsigned int)v49;
                  v51 = 0;
                  v52 = 2147483646LL;
                  if ( (unsigned __int64)(v49 - 1) > 0x7FFFFFFE )
                    v51 = -2147024809;
                  v97 = v51;
                  if ( v51 < 0 )
                  {
                    if ( (_DWORD)v49 )
                      String2[0] = 0;
                  }
                  else
                  {
                    v116 = 2147483646LL;
                    v114 = v46;
                    v115 = (unsigned int)v49;
                    v53 = String2;
                    v105 = String2;
                    v54 = 0;
                    v55 = 0LL;
                    v106 = 0LL;
                    while ( v50 )
                    {
                      if ( !v52 || !*v46 )
                        goto LABEL_54;
                      *v53++ = *v46;
                      v105 = v53;
                      v114 = ++v46;
                      v115 = --v50;
                      v116 = --v52;
                      v106 = ++v55;
                    }
                    v105 = --v53;
                    v106 = v55 - 1;
                    v54 = -2147024774;
LABEL_54:
                    *v53 = 0;
                    v97 = v54;
                  }
                }
                v98 = v49;
              }
              if ( (unsigned int)dword_1400C2758 > 5
                && (qword_1400C2768 & 0x200000000000LL) != 0
                && (qword_1400C2770 & 0x200000000000LL) == qword_1400C2770 )
              {
                v123 = (const wchar_t *)*((_QWORD *)v31 + 13);
                v56 = _wcsicmp(v123, String2) != 0;
                LODWORD(v84) = *(_DWORD *)(*((_QWORD *)v25 + 2) + 88LL);
                v57 = (const WCHAR *)*((_QWORD *)v31 + 13);
                v124 = v57;
                v80 = v56;
                v99 = (int)v84;
                v117 = 0x1000000LL;
                if ( v57 )
                {
                  do
                    ++v47;
                  while ( v57[v47] );
                  v125 = v47;
                  v58 = 2 * v47 + 2;
                }
                else
                {
                  v57 = &pPassword;
                  v58 = 2;
                }
                v141 = v57;
                v142 = v58;
                v143 = 0;
                v139 = &v80;
                v140 = 1LL;
                v137 = &v99;
                v138 = 4LL;
                v135 = &v117;
                v136 = 8LL;
                *(_DWORD *)&EventDescriptor.Id = 184549376;
                *(_DWORD *)&EventDescriptor.Level = 5;
                EventDescriptor.Keyword = 0x200000000000LL;
                UserData = EventInformation;
                v130 = *(unsigned __int16 *)EventInformation;
                v131 = 2;
                v132 = &unk_1400A8546;
                v133 = 86;
                v134 = 1;
                LODWORD(v84) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
                EtwEventWriteTransfer(
                  RegHandle,
                  &EventDescriptor,
                  (LPCGUID)(GlobalTraceLoggingActivity + 8),
                  0LL,
                  6u,
                  (PEVENT_DATA_DESCRIPTOR)&UserData);
              }
            }
            v2 = 32;
            v92 = 32;
            UHReportBootGood();
            if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 60LL, &WPP_e169771df5ab3c20a690257ee5993fb5_Traceguids);
            }
            v59 = (void *)*((_QWORD *)v31 + 17);
            RtlEnterCriticalSection(&g_LogoffThreadCritSec);
            hToken = v59;
            RtlLeaveCriticalSection(&g_LogoffThreadCritSec);
            *((_QWORD *)v25 + 4) = v31;
            v31 = 0LL;
            v101 = 0LL;
            LastLogonInfo = 0;
            goto LABEL_66;
          }
          *(_DWORD *)(*((_QWORD *)v25 + 2) + 300LL) = 1;
          v39 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
          {
            goto LABEL_36;
          }
          v65 = 52LL;
        }
        else
        {
          v39 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
          {
            goto LABEL_36;
          }
          v65 = 55LL;
        }
        WPP_SF_(*((_QWORD *)v39 + 2), v65, &WPP_e169771df5ab3c20a690257ee5993fb5_Traceguids);
        goto LABEL_36;
      }
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 46LL, &WPP_e169771df5ab3c20a690257ee5993fb5_Traceguids, v32);
        v33 = v77;
        goto LABEL_67;
      }
    }
    else
    {
      LastLogonInfo = 14;
      v78 = 14;
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 45LL, &WPP_e169771df5ab3c20a690257ee5993fb5_Traceguids);
        v33 = v77;
        goto LABEL_67;
      }
    }
LABEL_83:
    v33 = v77;
    goto LABEL_67;
  }
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 41LL, &WPP_e169771df5ab3c20a690257ee5993fb5_Traceguids);
  }
  LastLogonInfo = 14;
  v78 = 14;
  *v8 = -1073283058;
  v25 = v86;
  v31 = v84;
  v33 = v77;
LABEL_179:
  CGlobalStore::FreeInternalSwitchUserLogonInfo(
    *(HANDLE **)v25,
    (struct CGlobalStore::_INTERNAL_SWITCH_USER_LOGON_INFO **)(*(_QWORD *)v25 + 136LL));
  if ( LogonSid )
    RtlFreeSid(LogonSid);
  if ( ppLogonSessionData )
    LsaFreeReturnBuffer(ppLogonSessionData);
  if ( v2 != 32 )
    CGlobalStore::FreeCredentials(*(CGlobalStore **)v25);
  if ( LastLogonInfo )
  {
    if ( v31 )
      (**(void (__fastcall ***)(CUser *, __int64))v31)(v31, 1LL);
    if ( !v91 )
    {
      if ( Handle )
        NtClose(Handle);
      v71 = lpMem;
      if ( lpMem )
      {
        if ( v33 )
        {
          v72 = v33 - 1;
          if ( v72 )
          {
            if ( v72 == 1 )
            {
              v73 = GetProcessHeap();
              HeapFree(v73, 0, v71);
            }
          }
          else if ( LsaFreeReturnBuffer(lpMem) < 0 )
          {
            MicrosoftTelemetryAssertTriggeredNoArgs(v75, v74);
          }
        }
        else
        {
          UHHeapFree(&lpMem);
        }
      }
    }
  }
  v100 = LastLogonInfo;
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_AuthenticateUser_Stop) )
  {
    v128[0] = &v100;
    v128[1] = 4LL;
    EtwEventWrite(g_TraceRegHandle, &WLEvt_AuthenticateUser_Stop, 1u, (PEVENT_DATA_DESCRIPTOR)v128);
  }
  v68 = v104;
  if ( !*(_QWORD *)&v104 )
  {
    GetSystemTimeAsFileTime(&v104);
    v68 = v104;
  }
  DWORD2(v145) = LastLogonInfo;
  LODWORD(v145) = 1;
  if ( !*(_QWORD *)&v68 )
  {
    GetSystemTimeAsFileTime(&v118);
    v68 = v118;
  }
  v69 = 0x7FFFFFFF;
  if ( (*(_QWORD *)&v68 - *(_QWORD *)&SystemTimeAsFileTime) / 0x2710uLL <= 0x7FFFFFFF )
    v69 = (*(_QWORD *)&v68 - *(_QWORD *)&SystemTimeAsFileTime) / 0x2710uLL;
  DWORD2(v146) = v69;
  LODWORD(v146) = 1;
  WinSqmAddToStream(0LL, 6415LL, 3LL, &v144);
  *((_DWORD *)v25 + 12) = LastLogonInfo;
  if ( LastLogonInfo )
    v2 = 1;
  result = 13LL;
  if ( qword_1400C7CB0 )
    return SignalManagerSetSignal(
             *(PRTL_CRITICAL_SECTION *)qword_1400C7CB0,
             v2,
             *(_QWORD *)(*(_QWORD *)(qword_1400C7CB0 + 32) + 8LL * v2),
             0LL);
  return result;
}
