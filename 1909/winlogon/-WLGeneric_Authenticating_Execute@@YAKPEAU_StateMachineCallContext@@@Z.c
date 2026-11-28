/*
 * XREFs of ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000AC20
 * Callers:
 *     <none>
 * Callees:
 *     ?MemoryFree@@YAXPEAX@Z @ 0x140002FC0 (-MemoryFree@@YAXPEAX@Z.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x1400030BC (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     ?IsAuditingLogFull@CMachine@@QEAAHXZ @ 0x140008DFC (-IsAuditingLogFull@CMachine@@QEAAHXZ.c)
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x14000D2E0 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     ?GetMachinePolicy@CMachine@@QEAAKPEBGK@Z @ 0x14000DACC (-GetMachinePolicy@CMachine@@QEAAKPEBGK@Z.c)
 *     ?Initialize@CUser@@QEAAKPEAVCGlobalStore@@PEAVCSession@@H@Z @ 0x14001036C (-Initialize@CUser@@QEAAKPEAVCGlobalStore@@PEAVCSession@@H@Z.c)
 *     ?FreeCredentials@CGlobalStore@@QEAAXXZ @ 0x1400111CC (-FreeCredentials@CGlobalStore@@QEAAXXZ.c)
 *     ?GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_TlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@XZ @ 0x140014660 (-GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV-$TraceLoggingActivity@$1-g_WinlogonProvide.c)
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z @ 0x140014A20 (-AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDE.c)
 *     ?IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ @ 0x140016860 (-IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x14001E620 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     ?WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z @ 0x14001E860 (-WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140022C00 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?InitializeLogonData@CUser@@QEAAKPEAXU_LUID@@0PEAU_MSV1_0_INTERACTIVE_PROFILE@@W4ProfileSource@@AEBU_FILETIME@@PEAU_QUOTA_LIMITS@@@Z @ 0x140024930 (-InitializeLogonData@CUser@@QEAAKPEAXU_LUID@@0PEAU_MSV1_0_INTERACTIVE_PROFILE@@W4ProfileSource@@.c)
 *     ?GetAssignedAccessType@@YA?AW4AssignedAccessType@@PEAX@Z @ 0x1400289CC (-GetAssignedAccessType@@YA-AW4AssignedAccessType@@PEAX@Z.c)
 *     SignalManagerSetSignal @ 0x14002A1E0 (SignalManagerSetSignal.c)
 *     UHReportBootGood @ 0x14002FA48 (UHReportBootGood.c)
 *     ??0CUser@@QEAA@XZ @ 0x140030430 (--0CUser@@QEAA@XZ.c)
 *     ?FetchMachineName@CMachine@@AEAAKXZ @ 0x140030CCC (-FetchMachineName@CMachine@@AEAAKXZ.c)
 *     CreateLogonSid @ 0x1400310AC (CreateLogonSid.c)
 *     ?CleanupAutoLogonCredentials@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K_N@Z @ 0x1400316E0 (-CleanupAutoLogonCredentials@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K_N@Z.c)
 *     ?FreeInternalSwitchUserLogonInfo@CGlobalStore@@AEAAXPEAPEAU_INTERNAL_SWITCH_USER_LOGON_INFO@1@@Z @ 0x140031DAC (-FreeInternalSwitchUserLogonInfo@CGlobalStore@@AEAAXPEAPEAU_INTERNAL_SWITCH_USER_LOGON_INFO@1@@Z.c)
 *     UHHeapFree @ 0x1400326B8 (UHHeapFree.c)
 *     MicrosoftTelemetryAssertTriggeredArgs @ 0x140048E3C (MicrosoftTelemetryAssertTriggeredArgs.c)
 *     _TlgCreateWsz @ 0x140049780 (_TlgCreateWsz.c)
 *     ??2@YAPEAX_K@Z @ 0x140049CB0 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x14004A090 (__security_check_cookie.c)
 *     IsWinLogonExtPresent @ 0x14004B390 (IsWinLogonExtPresent.c)
 *     IsCamCleanupDisardedCandidateAccountsPresent @ 0x14004C27C (IsCamCleanupDisardedCandidateAccountsPresent.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x14004C394 (IsWinStationConnectAndLockDesktopPresent.c)
 *     IsMinCredGetLogonTypePresent @ 0x14004C838 (IsMinCredGetLogonTypePresent.c)
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x14004CF20 (--0-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x14004D1A4 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     memset_0 @ 0x14004E976 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x14004E9A0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x14006426C (WPP_SF_.c)
 *     WPP_SF_d @ 0x140064290 (WPP_SF_d.c)
 *     ?SetCamCxhOnlyUser@@YAJHPEBG@Z @ 0x140072428 (-SetCamCxhOnlyUser@@YAJHPEBG@Z.c)
 *     ?close_reset@?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@SAXPEAG@Z @ 0x1400767BC (-close_reset@-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_constant@_K$0.c)
 *     ?SetAutoLock@CSession@@QEAAXW4AutoLockType@1@W4AutoLockStartReason@1@@Z @ 0x14007BAB4 (-SetAutoLock@CSession@@QEAAXW4AutoLockType@1@W4AutoLockStartReason@1@@Z.c)
 *     ?RetrieveLastLogonInfo@CUser@@QEAAKXZ @ 0x14007FEFC (-RetrieveLastLogonInfo@CUser@@QEAAKXZ.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x14009460C (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

__int64 __fastcall WLGeneric_Authenticating_Execute(struct _StateMachineCallContext *a1)
{
  int LogonType; // r12d
  __int64 v3; // rcx
  __int64 v4; // rsi
  struct _CRED_PROV_CREDENTIAL *v5; // r15
  int v6; // edi
  int *v7; // r13
  _DWORD *v8; // r14
  CMachine *v9; // rcx
  unsigned __int16 *String; // rax
  unsigned __int16 *v11; // rbx
  HANDLE ProcessHeap; // rax
  void *LogonSid; // rsi
  __int64 v14; // rbx
  struct _WLSM_GLOBAL_CONTEXT *v15; // rbx
  __int64 v16; // rdx
  CMachine *v17; // rcx
  BOOL IsAuditingLogFull; // esi
  char *v19; // r14
  PSID v20; // r13
  enum _SECURITY_LOGON_TYPE v21; // edx
  struct _WLSM_GLOBAL_CONTEXT *v22; // r12
  unsigned int v23; // eax
  unsigned int LastLogonInfo; // ebx
  int v25; // edi
  int AssignedAccessType; // edi
  CUser *v27; // rax
  int v28; // r9d
  CUser *v29; // r15
  int v30; // r13d
  int IsCandidateUser; // eax
  NTSTATUS LogonSessionData; // eax
  CMachine *v33; // rcx
  CMachine *v34; // rcx
  unsigned int *v35; // rbx
  unsigned int v36; // edi
  __int64 GlobalTraceLoggingActivity; // rdi
  int v38; // r14d
  __int64 v39; // rbx
  unsigned int MachineName; // eax
  wchar_t *v41; // rax
  __int64 v42; // r11
  __int64 v43; // r11
  __int64 v44; // rdx
  int v45; // r9d
  __int64 v46; // r8
  wchar_t *v47; // rcx
  int v48; // ebx
  __int64 v49; // r10
  int v50; // eax
  void *v51; // rbx
  CMachine *v52; // rcx
  __int64 v53; // rdx
  int v54; // ecx
  int v55; // eax
  int v56; // ebx
  DWORD LastError; // eax
  unsigned int v58; // eax
  __int64 v59; // rdx
  CMachine *v60; // rcx
  __int64 v61; // rdx
  _FILETIME v62; // rcx
  int v63; // eax
  __int64 result; // rax
  int v65; // edi
  int *v66; // [rsp+48h] [rbp-290h]
  int v67; // [rsp+60h] [rbp-278h]
  PSID Sid; // [rsp+70h] [rbp-268h]
  int v69; // [rsp+78h] [rbp-260h] BYREF
  char v70; // [rsp+7Ch] [rbp-25Ch] BYREF
  int v71; // [rsp+80h] [rbp-258h]
  unsigned int v72; // [rsp+84h] [rbp-254h] BYREF
  int v73; // [rsp+88h] [rbp-250h]
  PVOID Buffer; // [rsp+90h] [rbp-248h] BYREF
  HANDLE Handle; // [rsp+98h] [rbp-240h] BYREF
  struct _WLSM_GLOBAL_CONTEXT *v76; // [rsp+A0h] [rbp-238h]
  CUser *v77; // [rsp+A8h] [rbp-230h]
  int v78; // [rsp+B0h] [rbp-228h] BYREF
  unsigned int v79; // [rsp+B4h] [rbp-224h] BYREF
  int v80; // [rsp+B8h] [rbp-220h]
  int v81; // [rsp+BCh] [rbp-21Ch]
  int v82; // [rsp+C0h] [rbp-218h]
  _LUID LogonId; // [rsp+C8h] [rbp-210h] BYREF
  LPWSTR StringSid; // [rsp+D0h] [rbp-208h] BYREF
  PSECURITY_LOGON_SESSION_DATA ppLogonSessionData; // [rsp+D8h] [rbp-200h] BYREF
  int v86; // [rsp+E0h] [rbp-1F8h]
  int v87; // [rsp+E4h] [rbp-1F4h]
  int v88; // [rsp+E8h] [rbp-1F0h] BYREF
  unsigned int v89; // [rsp+F0h] [rbp-1E8h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+F8h] [rbp-1E0h] BYREF
  _FILETIME v91; // [rsp+100h] [rbp-1D8h] BYREF
  void *v92; // [rsp+108h] [rbp-1D0h]
  CUser *v93; // [rsp+110h] [rbp-1C8h]
  wchar_t *v94; // [rsp+118h] [rbp-1C0h]
  __int64 v95; // [rsp+120h] [rbp-1B8h]
  int v96; // [rsp+128h] [rbp-1B0h]
  NTSTATUS v97; // [rsp+12Ch] [rbp-1ACh]
  int v98; // [rsp+130h] [rbp-1A8h]
  int v99; // [rsp+134h] [rbp-1A4h]
  unsigned int v100; // [rsp+138h] [rbp-1A0h]
  int v101; // [rsp+13Ch] [rbp-19Ch]
  wchar_t *v102; // [rsp+140h] [rbp-198h]
  __int64 v103; // [rsp+148h] [rbp-190h]
  __int64 v104; // [rsp+150h] [rbp-188h]
  __int64 v105; // [rsp+158h] [rbp-180h] BYREF
  int v106; // [rsp+160h] [rbp-178h]
  _FILETIME v107; // [rsp+168h] [rbp-170h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+170h] [rbp-168h] BYREF
  unsigned __int16 *v109; // [rsp+180h] [rbp-158h]
  __int64 v110; // [rsp+188h] [rbp-150h]
  PSID v111; // [rsp+190h] [rbp-148h]
  const wchar_t *v112; // [rsp+198h] [rbp-140h]
  LPCWSTR v113; // [rsp+1A0h] [rbp-138h]
  struct _QUOTA_LIMITS v114; // [rsp+1A8h] [rbp-130h] BYREF
  _QWORD v115[3]; // [rsp+1D8h] [rbp-100h] BYREF
  void *UserData; // [rsp+1F0h] [rbp-E8h] BYREF
  int v117; // [rsp+1F8h] [rbp-E0h]
  int v118; // [rsp+1FCh] [rbp-DCh]
  void *v119; // [rsp+200h] [rbp-D8h]
  int v120; // [rsp+208h] [rbp-D0h]
  int v121; // [rsp+20Ch] [rbp-CCh]
  __int64 *v122; // [rsp+210h] [rbp-C8h]
  __int64 v123; // [rsp+218h] [rbp-C0h]
  int *v124; // [rsp+220h] [rbp-B8h]
  __int64 v125; // [rsp+228h] [rbp-B0h]
  char *v126; // [rsp+230h] [rbp-A8h]
  __int64 v127; // [rsp+238h] [rbp-A0h]
  _BYTE v128[16]; // [rsp+240h] [rbp-98h] BYREF
  _DWORD v129[12]; // [rsp+250h] [rbp-88h] BYREF
  wchar_t String2[16]; // [rsp+280h] [rbp-58h] BYREF

  WLEventWrite(&WLEvt_AuthenticateUser_Start);
  SystemTimeAsFileTime = 0LL;
  v91 = 0LL;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  memset_0(v129, 0, sizeof(v129));
  v129[0] = 1;
  v92 = 0LL;
  LogonId = 0LL;
  Handle = 0LL;
  v69 = 0;
  v82 = 0;
  v81 = 0;
  LogonType = 2;
  v71 = 2;
  Buffer = 0LL;
  v79 = 0;
  v67 = 1;
  v73 = 1;
  memset_0(&v114, 0, sizeof(v114));
  ppLogonSessionData = 0LL;
  v3 = *((_QWORD *)a1 + 1);
  v76 = (struct _WLSM_GLOBAL_CONTEXT *)v3;
  v4 = *(_QWORD *)(*(_QWORD *)v3 + 136LL);
  v5 = *(struct _CRED_PROV_CREDENTIAL **)(*(_QWORD *)v3 + 104LL);
  v6 = *(_DWORD *)v5 & 8;
  v77 = 0LL;
  v93 = 0LL;
  v78 = 0;
  v72 = 0;
  v7 = (int *)(v3 + 52);
  *(_DWORD *)(v3 + 52) = 0;
  v8 = (_DWORD *)(v3 + 56);
  *(_DWORD *)(v3 + 56) = 0;
  *(_DWORD *)(v3 + 60) = 0;
  v9 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 40LL, &WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids);
  }
  CMachine::RegQueryDWORD(
    v9,
    L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
    L"ForceAutoLockOnLogon",
    v72,
    &v72);
  if ( v6 )
  {
    WlDisplayStatusByResourceId(0x3F5u, 3u, 0x10u, 0LL);
  }
  else if ( !v72 )
  {
    if ( (unsigned __int8)IsWinLogonExtPresent() )
    {
      String = AllocAndLoadString(0x3EAu, 0LL);
      v11 = String;
      v109 = String;
      if ( String )
      {
        WlDisplayStatus(String, 3LL, 16LL);
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v11);
      }
    }
  }
  if ( v4 )
  {
    *v7 = *(_DWORD *)v4;
    *v8 = *(_DWORD *)(v4 + 4);
    LogonId = *(_LUID *)(v4 + 8);
    Handle = *(HANDLE *)(v4 + 16);
    *(_QWORD *)(v4 + 16) = 0LL;
    v22 = v76;
    v19 = (char *)v76 + 64;
    *((_QWORD *)v76 + 8) = *(_QWORD *)(v4 + 24);
    v114 = *(struct _QUOTA_LIMITS *)(v4 + 32);
    v80 = *(_DWORD *)(v4 + 80);
    v20 = *(PSID *)(v4 + 88);
    Sid = v20;
    v92 = v20;
    *(_QWORD *)(v4 + 88) = 0LL;
    v67 = 0;
    v73 = 0;
    v79 = *(_DWORD *)(v4 + 100);
    Buffer = *(PVOID *)(v4 + 104);
    *(_QWORD *)(v4 + 104) = 0LL;
    IsAuditingLogFull = v80;
    goto LABEL_20;
  }
  LogonSid = (void *)CreateLogonSid();
  Sid = LogonSid;
  v92 = LogonSid;
  if ( !LogonSid )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 41LL, &WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids);
    }
    LastLogonInfo = 14;
    *v7 = -1073283058;
    v22 = v76;
    v29 = v77;
    v30 = v69;
    goto LABEL_96;
  }
  v14 = *((_QWORD *)v76 + 2);
  if ( RtlGetActiveConsoleId() != *(_DWORD *)(v14 + 88) )
  {
    LogonType = 10;
    v71 = 10;
  }
  if ( !(unsigned __int8)IsWinStationConnectAndLockDesktopPresent() && (unsigned __int8)IsMinCredGetLogonTypePresent() )
  {
    LogonType = MinCredGetLogonType();
    v71 = LogonType;
  }
  v15 = v76;
  v16 = *((_QWORD *)v76 + 2);
  v17 = (CMachine *)*(unsigned int *)(v16 + 148);
  v96 = (int)v17;
  if ( (_DWORD)v17 == 3 )
  {
    LogonType = 2;
    v71 = 2;
  }
  v99 = *(_DWORD *)(v16 + 240);
  if ( v99 || v6 )
  {
    LogonType = 2;
    v71 = 2;
  }
  IsAuditingLogFull = CMachine::IsAuditingLogFull(v17);
  v80 = IsAuditingLogFull;
  v19 = (char *)v15 + 64;
  GetSystemTimeAsFileTime((LPFILETIME)v15 + 8);
  v66 = v7;
  v20 = Sid;
  v21 = LogonType;
  v22 = v15;
  v23 = AuthenticateUser(v15, v21, Sid, v5, &LogonId, &Handle, &v114, &Buffer, &v79, v66, (int *)v15 + 14, &v78);
  LastLogonInfo = v23;
  if ( v78 )
    v25 = 1;
  else
    v25 = 2;
  v67 = v25;
  v73 = v25;
  CleanupAutoLogonCredentials(v22, v23, v72 != 0);
  if ( !LastLogonInfo )
  {
LABEL_20:
    AssignedAccessType = GetAssignedAccessType(Handle);
    v98 = AssignedAccessType;
    if ( (*(_BYTE *)v5 & 4) != 0 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 43LL, &WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids);
      }
      CSession::SetAutoLock(*((_QWORD *)v22 + 2), 2LL, 2LL);
      *(_DWORD *)(*((_QWORD *)v22 + 2) + 364LL) = 1;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 44LL, &WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids);
      }
    }
    v27 = (CUser *)operator new(0x280uLL);
    if ( v27 )
      v29 = CUser::CUser(v27);
    else
      v29 = 0LL;
    v93 = v29;
    if ( v29 )
    {
      LastLogonInfo = CUser::Initialize(v29, *(struct CGlobalStore **)v22, *((struct CSession **)v22 + 2), v28);
      if ( !LastLogonInfo )
      {
        LastLogonInfo = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD, _QWORD))CUser::InitializeLogonData)(
                          v29,
                          v20,
                          LogonId,
                          Handle,
                          Buffer,
                          v67,
                          v19,
                          &v114);
        if ( !LastLogonInfo )
        {
          v30 = 1;
          v82 = 1;
          if ( (unsigned __int8)IsCamCleanupDisardedCandidateAccountsPresent() )
          {
            v69 = 0;
            v110 = *((_QWORD *)v29 + 20);
            IsCandidateUser = CamIsCandidateUser(v110, &v69);
            if ( (IsCandidateUser & 0x1FFF0000) == 0x70000 )
              IsCandidateUser = (unsigned __int16)IsCandidateUser;
            if ( !IsCandidateUser )
            {
              if ( v69 )
              {
                *((_DWORD *)v29 + 130) = 1;
                if ( !(unsigned int)CandidateAccountManagerPolicy::IsAutoAadConnectEnabled() )
                {
                  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&StringSid);
                  if ( StringSid )
                    wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>::close_reset(StringSid);
                  StringSid = 0LL;
                  v111 = (PSID)*((_QWORD *)v29 + 20);
                  if ( ConvertSidToStringSidW(v111, &StringSid) )
                  {
                    v55 = SetCamCxhOnlyUser(v54, (const unsigned __int16 *)StringSid);
                    v56 = v55;
                    if ( v55 < 0 )
                      MicrosoftTelemetryAssertTriggeredArgs("useroobehelper", (unsigned int)v55, 0LL);
                    if ( v56 < 0
                      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                    {
                      WPP_SF_d(
                        *((_QWORD *)WPP_GLOBAL_Control + 2),
                        48LL,
                        &WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids,
                        (unsigned int)v56);
                    }
                  }
                  else
                  {
                    LastError = GetLastError();
                    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
                      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                    {
                      WPP_SF_d(
                        *((_QWORD *)WPP_GLOBAL_Control + 2),
                        49LL,
                        &WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids,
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
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 50LL, &WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids);
            }
            CSession::SetAutoLock(*((_QWORD *)v22 + 2), 2LL, 4LL);
          }
          LogonSessionData = LsaGetLogonSessionData(&LogonId, &ppLogonSessionData);
          v97 = LogonSessionData;
          if ( LogonSessionData < 0 )
          {
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                56LL,
                &WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids,
                (unsigned int)LogonSessionData);
            }
          }
          else if ( (ppLogonSessionData->UserFlags & 0x40000) != 0 && (unsigned __int8)IsWinLogonExtPresent() )
          {
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 51LL, &WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids);
            }
            v100 = *(_DWORD *)(*((_QWORD *)v22 + 2) + 88LL);
            v58 = EnableDisableElevationForSessionWorker(v100, 0LL);
            if ( v58 )
            {
              if ( v58 == 5 )
              {
                if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
                  || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
                  || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
                {
                  LastLogonInfo = 5;
                }
                else
                {
                  LastLogonInfo = 5;
                  WPP_SF_d(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    53LL,
                    &WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids,
                    5LL);
                }
                goto LABEL_95;
              }
              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                WPP_SF_d(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  54LL,
                  &WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids,
                  v58);
              }
            }
            else
            {
              *(_DWORD *)(*((_QWORD *)v22 + 2) + 300LL) = 1;
              v33 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
              {
                v59 = 52LL;
LABEL_153:
                WPP_SF_(*((_QWORD *)v33 + 2), v59, &WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids);
              }
            }
          }
          else
          {
            v33 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              v59 = 55LL;
              goto LABEL_153;
            }
          }
          v34 = (CMachine *)*(unsigned int *)(*(_QWORD *)v22 + 192LL);
          v106 = (int)v34;
          if ( (_DWORD)v34
            && CMachine::GetMachinePolicy(*((CMachine **)v22 + 1), L"SafeModeBlockNonAdmins", 0)
            && (v101 = *((_DWORD *)v29 + 38)) == 0 )
          {
            LastLogonInfo = 5;
            *((_DWORD *)v22 + 15) = 2037;
            v60 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
              || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0 )
            {
              goto LABEL_95;
            }
            if ( *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v61 = 57LL;
LABEL_164:
              WPP_SF_(*((_QWORD *)v60 + 2), v61, &WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids);
              goto LABEL_95;
            }
            v38 = 0;
          }
          else
          {
            if ( IsAuditingLogFull )
            {
              LODWORD(v77) = *((_DWORD *)v29 + 38);
              if ( !(_DWORD)v77 )
              {
                LastLogonInfo = 5;
                *((_DWORD *)v22 + 15) = 2030;
                v60 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
                  || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
                  || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
                {
                  goto LABEL_95;
                }
                v61 = 58LL;
                goto LABEL_164;
              }
            }
            v35 = (unsigned int *)(*((_QWORD *)v22 + 1) + 88LL);
            CMachine::RegQueryDWORD(
              v34,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
              L"DisplayLastLogonInfo",
              0,
              v35);
            v36 = *v35;
            if ( *v35 )
            {
              LastLogonInfo = CUser::RetrieveLastLogonInfo(v29);
              if ( LastLogonInfo )
              {
                if ( v36 == 1 )
                {
                  *((_DWORD *)v22 + 15) = 2031;
                  v60 = WPP_GLOBAL_Control;
                  if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
                    || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
                    || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
                  {
                    goto LABEL_95;
                  }
                  v61 = 59LL;
                  goto LABEL_164;
                }
              }
            }
            GlobalTraceLoggingActivity = CGlobalStore::GetGlobalTraceLoggingActivity(*(_QWORD *)v22);
            v38 = 32;
            if ( GlobalTraceLoggingActivity )
            {
              memset_0(String2, 0, sizeof(String2));
              v87 = 16;
              v39 = *((_QWORD *)v22 + 1);
              MachineName = 0;
              if ( !*(_QWORD *)(v39 + 64) )
                MachineName = CMachine::FetchMachineName(*((CMachine **)v22 + 1));
              if ( !MachineName )
              {
                v41 = *(wchar_t **)(v39 + 64);
                v42 = -1LL;
                do
                  ++v42;
                while ( v41[v42] );
                v43 = (unsigned int)(v42 + 1);
                if ( (unsigned int)v43 <= 0x10 )
                {
                  v44 = (unsigned int)v43;
                  v45 = 0;
                  v46 = 2147483646LL;
                  if ( (unsigned __int64)(v43 - 1) > 0x7FFFFFFE )
                    v45 = -2147024809;
                  v86 = v45;
                  if ( v45 < 0 )
                  {
                    if ( (_DWORD)v43 )
                      String2[0] = 0;
                  }
                  else
                  {
                    v104 = 2147483646LL;
                    v102 = v41;
                    v103 = (unsigned int)v43;
                    v47 = String2;
                    v94 = String2;
                    v48 = 0;
                    v49 = 0LL;
                    v95 = 0LL;
                    while ( v44 )
                    {
                      if ( !v46 || !*v41 )
                        goto LABEL_54;
                      *v47++ = *v41;
                      v94 = v47;
                      v102 = ++v41;
                      v103 = --v44;
                      v104 = --v46;
                      v95 = ++v49;
                    }
                    v94 = --v47;
                    v95 = v49 - 1;
                    v48 = -2147024774;
LABEL_54:
                    *v47 = 0;
                    v86 = v48;
                  }
                }
                v87 = v43;
              }
              if ( hProvider > 5u
                && (qword_1400BC710 & 0x200000000000LL) != 0
                && (qword_1400BC718 & 0x200000000000LL) == qword_1400BC718 )
              {
                v105 = 0x1000000LL;
                v122 = &v105;
                v123 = 8LL;
                v88 = *(_DWORD *)(*((_QWORD *)v22 + 2) + 88LL);
                v124 = &v88;
                v125 = 4LL;
                v112 = (const wchar_t *)*((_QWORD *)v29 + 13);
                v50 = _wcsicmp(v112, String2);
                if ( v50 )
                  LOBYTE(v50) = 1;
                v70 = v50;
                v126 = &v70;
                v127 = 1LL;
                v113 = (LPCWSTR)*((_QWORD *)v29 + 13);
                TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v128, v113);
                *(_DWORD *)&EventDescriptor.Id = 184549376;
                *(_DWORD *)&EventDescriptor.Level = 5;
                EventDescriptor.Keyword = 0x200000000000LL;
                UserData = off_1400BC708;
                v117 = *(unsigned __int16 *)off_1400BC708;
                v118 = 2;
                v119 = &unk_1400A37C6;
                v120 = 86;
                v121 = 1;
                EtwEventWriteTransfer(
                  RegHandle,
                  &EventDescriptor,
                  (LPCGUID)(GlobalTraceLoggingActivity + 8),
                  0LL,
                  6u,
                  (PEVENT_DATA_DESCRIPTOR)&UserData);
              }
            }
            v81 = 32;
            UHReportBootGood();
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 60LL, &WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids);
            }
            v51 = (void *)*((_QWORD *)v29 + 17);
            RtlEnterCriticalSection(&s_LogoffThreadCritSec);
            hToken = v51;
            RtlLeaveCriticalSection(&s_LogoffThreadCritSec);
            *((_QWORD *)v22 + 4) = v29;
            v29 = 0LL;
            v93 = 0LL;
            LastLogonInfo = 0;
          }
          v25 = v67;
          LogonSid = Sid;
          goto LABEL_183;
        }
        v52 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_107;
        }
        v53 = 47LL;
        goto LABEL_103;
      }
      v52 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v53 = 46LL;
LABEL_103:
        WPP_SF_d(*((_QWORD *)v52 + 2), v53, &WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids, LastLogonInfo);
        goto LABEL_94;
      }
    }
    else
    {
      LastLogonInfo = 14;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 45LL, &WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids);
LABEL_94:
        v30 = v69;
LABEL_95:
        LogonSid = Sid;
LABEL_96:
        v25 = v67;
        goto LABEL_97;
      }
    }
LABEL_107:
    v25 = v67;
LABEL_108:
    LogonSid = Sid;
    v30 = v69;
    goto LABEL_97;
  }
  if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
    || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
    || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
  {
    v29 = v77;
    goto LABEL_108;
  }
  WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 42LL, &WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids, LastLogonInfo);
  v29 = v77;
  LogonSid = Sid;
  v30 = v69;
LABEL_97:
  v38 = 0;
LABEL_183:
  CGlobalStore::FreeInternalSwitchUserLogonInfo(
    *(CGlobalStore **)v22,
    (struct CGlobalStore::_INTERNAL_SWITCH_USER_LOGON_INFO **)(*(_QWORD *)v22 + 136LL));
  if ( LogonSid )
    RtlFreeSid(LogonSid);
  if ( ppLogonSessionData )
    LsaFreeReturnBuffer(ppLogonSessionData);
  if ( v38 != 32 )
    CGlobalStore::FreeCredentials(*(CGlobalStore **)v22);
  if ( LastLogonInfo )
  {
    if ( v29 )
      (**(void (__fastcall ***)(CUser *, __int64))v29)(v29, 1LL);
    if ( !v30 )
    {
      if ( Handle )
        NtClose(Handle);
      if ( Buffer )
      {
        if ( v25 )
        {
          v65 = v25 - 1;
          if ( v65 )
          {
            if ( v65 == 1 )
              MemoryFree(Buffer);
          }
          else if ( LsaFreeReturnBuffer(Buffer) < 0 )
          {
            MicrosoftTelemetryAssertTriggeredNoArgs();
          }
        }
        else
        {
          UHHeapFree(&Buffer);
        }
      }
    }
  }
  v89 = LastLogonInfo;
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_AuthenticateUser_Stop) )
  {
    v115[0] = &v89;
    v115[1] = 4LL;
    EtwEventWrite(g_TraceRegHandle, &WLEvt_AuthenticateUser_Stop, 1u, (PEVENT_DATA_DESCRIPTOR)v115);
  }
  v62 = v91;
  if ( !*(_QWORD *)&v91 )
  {
    GetSystemTimeAsFileTime(&v91);
    v62 = v91;
  }
  v129[6] = LastLogonInfo;
  v129[4] = 1;
  if ( !*(_QWORD *)&v62 )
  {
    GetSystemTimeAsFileTime(&v107);
    v62 = v107;
  }
  v63 = 0x7FFFFFFF;
  if ( (*(_QWORD *)&v62 - *(_QWORD *)&SystemTimeAsFileTime) / 0x2710uLL <= 0x7FFFFFFF )
    v63 = (*(_QWORD *)&v62 - *(_QWORD *)&SystemTimeAsFileTime) / 0x2710uLL;
  v129[10] = v63;
  v129[8] = 1;
  WinSqmAddToStream(0LL, 6415LL, 3LL, v129);
  *((_DWORD *)v22 + 12) = LastLogonInfo;
  result = 13LL;
  if ( qword_1400C1B80 )
    return SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)qword_1400C1B80);
  return result;
}
