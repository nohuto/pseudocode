/*
 * XREFs of ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z @ 0x140014A20
 * Callers:
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140001F30 (-WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000AC20 (-WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     GetMaxDevicePasswordFailedAttempts @ 0x140008E84 (GetMaxDevicePasswordFailedAttempts.c)
 *     ?GetMsv10Package@CGlobalStore@@QEAAKPEAK@Z @ 0x140014180 (-GetMsv10Package@CGlobalStore@@QEAAKPEAK@Z.c)
 *     ?GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_TlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@XZ @ 0x140014660 (-GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV-$TraceLoggingActivity@$1-g_WinlogonProvide.c)
 *     ?IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z @ 0x1400146E4 (-IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z.c)
 *     ?GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z @ 0x14001479C (-GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z.c)
 *     ?GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z @ 0x1400148C8 (-GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z.c)
 *     ?IsUserManagerServiceAvailable@@YAHXZ @ 0x1400174E0 (-IsUserManagerServiceAvailable@@YAHXZ.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z @ 0x140024010 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     UHHeapFree @ 0x1400326B8 (UHHeapFree.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14003298C (-WLAlloc@@YAPEAX_K@Z.c)
 *     MicrosoftTelemetryAssertTriggeredArgs @ 0x140048E3C (MicrosoftTelemetryAssertTriggeredArgs.c)
 *     __security_check_cookie @ 0x14004A090 (__security_check_cookie.c)
 *     IsUMgrLaunchShellInfrastructureHostPresent @ 0x14004C1BC (IsUMgrLaunchShellInfrastructureHostPresent.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x14004C394 (IsWinStationConnectAndLockDesktopPresent.c)
 *     ??$Start@$$V@AuthenticateUser@WinlogonProvider@@SA?AV01@XZ @ 0x14004CFCC (--$Start@$$V@AuthenticateUser@WinlogonProvider@@SA-AV01@XZ.c)
 *     ??0AuthenticateUser@WinlogonProvider@@QEAA@XZ @ 0x14004D0AC (--0AuthenticateUser@WinlogonProvider@@QEAA@XZ.c)
 *     ??1AuthenticateUser@WinlogonProvider@@QEAA@XZ @ 0x14004D1C4 (--1AuthenticateUser@WinlogonProvider@@QEAA@XZ.c)
 *     memset_0 @ 0x14004E976 (memset_0.c)
 *     _TlgWrite @ 0x140061684 (_TlgWrite.c)
 *     WPP_SF_ @ 0x14006426C (WPP_SF_.c)
 *     WPP_SF_d @ 0x140064290 (WPP_SF_d.c)
 *     WPP_SF_dd @ 0x14006432C (WPP_SF_dd.c)
 *     ??4AuthenticateUser@WinlogonProvider@@QEAAAEAV01@$$QEAV01@@Z @ 0x140070134 (--4AuthenticateUser@WinlogonProvider@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??_GCFveAutoPtr@@QEAAPEAXI@Z @ 0x140070208 (--_GCFveAutoPtr@@QEAAPEAXI@Z.c)
 *     ?Stop@AuthenticateUser@WinlogonProvider@@QEAAXJJ@Z @ 0x1400728C4 (-Stop@AuthenticateUser@WinlogonProvider@@QEAAXJJ@Z.c)
 *     ?ValidateAndUnmarshalTicketLogonInfo@@YAHPEAXK@Z @ 0x140073A70 (-ValidateAndUnmarshalTicketLogonInfo@@YAHPEAXK@Z.c)
 *     ?EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z @ 0x14008775C (-EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z.c)
 *     ?EASTamperingDetected@@YAKPEAVCFveAutoPtr@@PEAH@Z @ 0x140087A04 (-EASTamperingDetected@@YAKPEAVCFveAutoPtr@@PEAH@Z.c)
 *     ?Initialize@CFveAutoPtr@@QEAAKHPEAH@Z @ 0x14008F490 (-Initialize@CFveAutoPtr@@QEAAKHPEAH@Z.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x14009460C (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

__int64 __fastcall AuthenticateUser(
        RTL_SRWLOCK **a1,
        unsigned int a2,
        void *a3,
        struct _CRED_PROV_CREDENTIAL *a4,
        struct _LUID *a5,
        void **a6,
        struct _QUOTA_LIMITS *a7,
        void **a8,
        unsigned int *a9,
        unsigned __int32 *a10,
        int *SubStatus,
        int *a12)
{
  RTL_SRWLOCK **v15; // rdi
  int v16; // r13d
  PTOKEN_GROUPS v17; // rbx
  CFveAutoPtr *v18; // rsi
  char *GlobalTraceLoggingActivity; // rdx
  int v20; // edi
  unsigned int IsKnownAuthenticationPackage; // eax
  IMAGE_DOS_HEADER *v22; // rdx
  ULONG v23; // r8d
  _LUID *v24; // r9
  HANDLE ProcessHeap; // rax
  _TOKEN_GROUPS *v26; // rax
  unsigned int v27; // ebx
  ULONG v28; // eax
  __int64 v29; // rdx
  const char *v30; // r8
  __int64 v31; // rcx
  _TOKEN_SOURCE *v32; // r9
  __int64 v33; // r10
  NTSTATUS LocallyUniqueId; // eax
  int v35; // eax
  int v36; // eax
  int *v37; // r14
  int v38; // eax
  unsigned int v39; // edi
  int *v40; // r12
  char *v41; // r15
  char *v42; // rax
  CMachine *v43; // rcx
  __int64 v44; // rdx
  __int64 v45; // r9
  int v46; // edx
  unsigned int v47; // eax
  unsigned int v48; // eax
  CMachine *v49; // rcx
  __int64 v50; // rdx
  CMachine *v51; // rcx
  __int64 v52; // rdx
  int v53; // ebx
  CMachine *v54; // rcx
  __int64 v55; // rdx
  ULONG v56; // eax
  unsigned __int32 v57; // eax
  unsigned int v58; // eax
  HANDLE v59; // rax
  ULONG v60; // ebx
  __int64 v62; // rax
  unsigned int SourceContext; // [rsp+C0h] [rbp-610h]
  char *v64; // [rsp+120h] [rbp-5B0h]
  ULONG v65; // [rsp+130h] [rbp-5A0h] BYREF
  RTL_SRWLOCK **v66; // [rsp+138h] [rbp-598h]
  char v67; // [rsp+140h] [rbp-590h]
  bool v68; // [rsp+141h] [rbp-58Fh] BYREF
  ULONG AuthenticationInformationLength; // [rsp+144h] [rbp-58Ch]
  CFveAutoPtr *v70; // [rsp+148h] [rbp-588h] BYREF
  ULONG AuthenticationPackage; // [rsp+150h] [rbp-580h]
  PTOKEN_GROUPS LocalGroups; // [rsp+158h] [rbp-578h]
  int v73; // [rsp+160h] [rbp-570h]
  unsigned int v74; // [rsp+164h] [rbp-56Ch]
  int v75; // [rsp+168h] [rbp-568h] BYREF
  int v76; // [rsp+16Ch] [rbp-564h] BYREF
  int v77; // [rsp+170h] [rbp-560h] BYREF
  unsigned int v78; // [rsp+174h] [rbp-55Ch]
  PLUID LogonId; // [rsp+178h] [rbp-558h]
  int v80; // [rsp+180h] [rbp-550h] BYREF
  int v81; // [rsp+184h] [rbp-54Ch] BYREF
  int v82; // [rsp+188h] [rbp-548h] BYREF
  unsigned int v83; // [rsp+18Ch] [rbp-544h] BYREF
  unsigned int v84; // [rsp+190h] [rbp-540h] BYREF
  int v85; // [rsp+194h] [rbp-53Ch] BYREF
  PVOID AuthenticationInformation; // [rsp+198h] [rbp-538h]
  CFveAutoPtr *v87; // [rsp+1A0h] [rbp-530h]
  int Ptr; // [rsp+1A8h] [rbp-528h] BYREF
  unsigned int v89; // [rsp+1ACh] [rbp-524h] BYREF
  int v90; // [rsp+1B0h] [rbp-520h]
  int v91; // [rsp+1B4h] [rbp-51Ch] BYREF
  unsigned int v92; // [rsp+1B8h] [rbp-518h] BYREF
  PHANDLE Token; // [rsp+1C0h] [rbp-510h]
  __int64 v94; // [rsp+1C8h] [rbp-508h] BYREF
  unsigned int v95; // [rsp+1D0h] [rbp-500h]
  int *v96; // [rsp+1D8h] [rbp-4F8h]
  _TOKEN_SOURCE *v97; // [rsp+1E0h] [rbp-4F0h]
  __int64 v98; // [rsp+1E8h] [rbp-4E8h]
  PQUOTA_LIMITS Quotas; // [rsp+1F0h] [rbp-4E0h]
  PULONG ProfileBufferLength; // [rsp+1F8h] [rbp-4D8h]
  PVOID *ProfileBuffer; // [rsp+200h] [rbp-4D0h]
  HANDLE LsaHandle[3]; // [rsp+208h] [rbp-4C8h] BYREF
  _WORD v103[2]; // [rsp+220h] [rbp-4B0h] BYREF
  __int16 v104; // [rsp+224h] [rbp-4ACh]
  int v105; // [rsp+228h] [rbp-4A8h]
  __int128 v106; // [rsp+22Ch] [rbp-4A4h]
  int v107; // [rsp+23Ch] [rbp-494h]
  int v108; // [rsp+240h] [rbp-490h]
  int Ptr_high; // [rsp+244h] [rbp-48Ch]
  int v110; // [rsp+248h] [rbp-488h]
  __int64 v111; // [rsp+250h] [rbp-480h] BYREF
  const char *v112; // [rsp+258h] [rbp-478h]
  __int64 v113; // [rsp+260h] [rbp-470h]
  __int64 v114; // [rsp+268h] [rbp-468h]
  int *v115; // [rsp+270h] [rbp-460h]
  _QWORD v116[2]; // [rsp+278h] [rbp-458h] BYREF
  EVENT_DESCRIPTOR v117; // [rsp+288h] [rbp-448h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+298h] [rbp-438h] BYREF
  EVENT_DESCRIPTOR v119; // [rsp+2A8h] [rbp-428h] BYREF
  _STRING DestinationString; // [rsp+2B8h] [rbp-418h] BYREF
  int v121; // [rsp+2C8h] [rbp-408h] BYREF
  int v122; // [rsp+2CCh] [rbp-404h]
  _TOKEN_SOURCE v123; // [rsp+2D8h] [rbp-3F8h] BYREF
  _WORD v124[2]; // [rsp+2E8h] [rbp-3E8h] BYREF
  int v125; // [rsp+2ECh] [rbp-3E4h]
  __int128 v126; // [rsp+2F0h] [rbp-3E0h]
  int v127; // [rsp+300h] [rbp-3D0h]
  _BYTE v128[320]; // [rsp+308h] [rbp-3C8h] BYREF
  _BYTE v129[320]; // [rsp+448h] [rbp-288h] BYREF
  void *v130; // [rsp+588h] [rbp-148h] BYREF
  int v131; // [rsp+590h] [rbp-140h]
  int v132; // [rsp+594h] [rbp-13Ch]
  void *v133; // [rsp+598h] [rbp-138h]
  int v134; // [rsp+5A0h] [rbp-130h]
  int v135; // [rsp+5A4h] [rbp-12Ch]
  __int64 *v136; // [rsp+5A8h] [rbp-128h]
  __int64 v137; // [rsp+5B0h] [rbp-120h]
  int *v138; // [rsp+5B8h] [rbp-118h]
  __int64 v139; // [rsp+5C0h] [rbp-110h]
  ULONG *v140; // [rsp+5C8h] [rbp-108h]
  __int64 v141; // [rsp+5D0h] [rbp-100h]
  void *v142; // [rsp+5D8h] [rbp-F8h] BYREF
  int v143; // [rsp+5E0h] [rbp-F0h]
  int v144; // [rsp+5E4h] [rbp-ECh]
  void *v145; // [rsp+5E8h] [rbp-E8h]
  int v146; // [rsp+5F0h] [rbp-E0h]
  int v147; // [rsp+5F4h] [rbp-DCh]
  __int64 *v148; // [rsp+5F8h] [rbp-D8h]
  __int64 v149; // [rsp+600h] [rbp-D0h]
  int *p_Ptr; // [rsp+608h] [rbp-C8h]
  __int64 v151; // [rsp+610h] [rbp-C0h]
  unsigned int *v152; // [rsp+618h] [rbp-B8h]
  __int64 v153; // [rsp+620h] [rbp-B0h]
  void *UserData; // [rsp+628h] [rbp-A8h] BYREF
  int v155; // [rsp+630h] [rbp-A0h]
  int v156; // [rsp+634h] [rbp-9Ch]
  void *v157; // [rsp+638h] [rbp-98h]
  int v158; // [rsp+640h] [rbp-90h]
  int v159; // [rsp+644h] [rbp-8Ch]
  UINT32 cData[2]; // [rsp+648h] [rbp-88h]
  EVENT_DATA_DESCRIPTOR *pData; // [rsp+650h] [rbp-80h]
  unsigned int *v162; // [rsp+658h] [rbp-78h]
  __int64 v163; // [rsp+660h] [rbp-70h]
  bool *v164; // [rsp+668h] [rbp-68h]
  __int64 v165; // [rsp+670h] [rbp-60h]
  int *v166; // [rsp+678h] [rbp-58h]
  __int64 v167; // [rsp+680h] [rbp-50h]

  v15 = a1;
  v66 = a1;
  v116[1] = a1;
  LogonId = a5;
  Token = a6;
  Quotas = a7;
  ProfileBuffer = a8;
  ProfileBufferLength = a9;
  LsaHandle[1] = a10;
  LsaHandle[2] = SubStatus;
  v115 = a12;
  v16 = 0;
  v65 = 0;
  AuthenticationPackage = *((_DWORD *)a4 + 1);
  AuthenticationInformation = (PVOID)*((_QWORD *)a4 + 2);
  AuthenticationInformationLength = *((_DWORD *)a4 + 2);
  v17 = 0LL;
  LocalGroups = 0LL;
  v75 = 0;
  v76 = 0;
  v84 = 0;
  v83 = 0;
  v81 = 0;
  v87 = 0LL;
  v18 = 0LL;
  v70 = 0LL;
  *a12 = 0;
  *a10 = 0;
  *SubStatus = 0;
  GlobalTraceLoggingActivity = (char *)CGlobalStore::GetGlobalTraceLoggingActivity(*a1);
  v64 = GlobalTraceLoggingActivity;
  if ( GlobalTraceLoggingActivity && hProvider > 5u )
  {
    if ( (qword_1400BC710 & 0x200000000000LL) != 0 && (qword_1400BC718 & 0x200000000000LL) == qword_1400BC718 )
    {
      v111 = 0x1000000LL;
      v148 = &v111;
      v149 = 8LL;
      Ptr = (int)v15[2][11].Ptr;
      p_Ptr = &Ptr;
      v151 = 4LL;
      v89 = a2;
      v152 = &v89;
      v153 = 4LL;
      *(_DWORD *)&v117.Id = 184549376;
      *(_DWORD *)&v117.Level = 5;
      v117.Keyword = 0x200000000000LL;
      v142 = off_1400BC708;
      v143 = *(unsigned __int16 *)off_1400BC708;
      v144 = 2;
      v145 = &unk_1400A457C;
      v146 = 69;
      v147 = 1;
      v78 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EtwEventWriteTransfer(
        RegHandle,
        &v117,
        (LPCGUID)(GlobalTraceLoggingActivity + 8),
        0LL,
        5u,
        (PEVENT_DATA_DESCRIPTOR)&v142);
    }
    v16 = 0;
  }
  WinlogonProvider::AuthenticateUser::AuthenticateUser((WinlogonProvider::AuthenticateUser *)v128);
  if ( (*(_BYTE *)a4 & 8) != 0 )
  {
    v67 = 1;
    v62 = WinlogonProvider::AuthenticateUser::Start<>((WinlogonProvider::AuthenticateUser *)v129);
    WinlogonProvider::AuthenticateUser::operator=(v128, v62);
    WinlogonProvider::AuthenticateUser::~AuthenticateUser((WinlogonProvider::AuthenticateUser *)v129);
  }
  else
  {
    v67 = 0;
  }
  if ( a2 == 2 || a2 == 7 || (int)a2 > 9 && ((int)a2 <= 11 || a2 == 13) )
  {
    if ( (unsigned int)GetMaxDevicePasswordFailedAttempts(0LL) )
    {
      v16 = 1;
    }
    else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
           && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 61LL, &WPP_7372e57b4a2033ea1e93d334433c9c08_Traceguids);
    }
  }
  v78 = v16;
  if ( v16 )
  {
    v80 = 0;
    v42 = (char *)WLAlloc(0x88uLL);
    v18 = (CFveAutoPtr *)v42;
    v70 = (CFveAutoPtr *)v42;
    if ( v42 )
    {
      *(_QWORD *)v42 = 0LL;
      *((_QWORD *)v42 + 1) = 0LL;
      *((_DWORD *)v42 + 4) = 0;
      *((_QWORD *)v42 + 3) = 0LL;
      *((_QWORD *)v42 + 4) = 0LL;
      *(_QWORD *)(v42 + 108) = 0LL;
      *((_QWORD *)v42 + 15) = 0LL;
      *((_QWORD *)v42 + 16) = 0LL;
      memset_0(v42 + 40, 0, 0x44uLL);
      v87 = v18;
      v47 = CFveAutoPtr::Initialize(v18, v46, &v80);
      v65 = v47;
      if ( v47 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 12LL, &WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids, v47);
          v47 = v65;
        }
        if ( !v80 )
          WLEventWrite(&WLEvt_EASEncryptProv_Init_Error, v47);
        v65 = 0;
      }
      v48 = EASTamperingDetected(v18, &v81);
      v65 = v48;
      if ( !v48 )
      {
        if ( !v81 )
          goto LABEL_10;
        v65 = 5;
LABEL_90:
        v37 = (int *)a10;
LABEL_91:
        v41 = v64;
        v40 = SubStatus;
        goto LABEL_209;
      }
      v43 = WPP_GLOBAL_Control;
      v22 = (IMAGE_DOS_HEADER *)&WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_90;
      }
      v44 = 13LL;
      v45 = v48;
    }
    else
    {
      v65 = 14;
      v43 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_90;
      }
      v44 = 11LL;
      v45 = 14LL;
    }
    WPP_SF_d(*((_QWORD *)v43 + 2), v44, &WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids, v45);
    goto LABEL_90;
  }
LABEL_10:
  v82 = 0;
  v20 = 0;
  v90 = 0;
  IsKnownAuthenticationPackage = CGlobalStore::IsKnownAuthenticationPackage(
                                   (CGlobalStore *)*v66,
                                   AuthenticationPackage,
                                   &v82);
  v65 = IsKnownAuthenticationPackage;
  if ( IsKnownAuthenticationPackage )
  {
    v22 = (IMAGE_DOS_HEADER *)&WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        14LL,
        &WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids,
        IsKnownAuthenticationPackage);
    }
    goto LABEL_89;
  }
  v23 = AuthenticationInformationLength;
  if ( v82 )
  {
    if ( AuthenticationInformationLength < 4 )
    {
      v65 = 87;
      v49 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_89;
      }
      v50 = 15LL;
      goto LABEL_96;
    }
    v24 = (_LUID *)AuthenticationInformation;
    v108 = *(_DWORD *)AuthenticationInformation;
    if ( v108 == 513 )
    {
      v20 = 1;
      v90 = 1;
    }
  }
  else
  {
    v24 = (_LUID *)AuthenticationInformation;
  }
  if ( !v82 || v20 )
    goto LABEL_20;
  if ( AuthenticationInformationLength < 4 )
  {
    v65 = 87;
    v49 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_89;
    }
    v50 = 16LL;
LABEL_96:
    WPP_SF_d(
      *((_QWORD *)v49 + 2),
      v50,
      &WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids,
      AuthenticationInformationLength);
LABEL_89:
    v15 = v66;
    goto LABEL_90;
  }
  if ( v24->LowPart != 2 )
  {
    v22 = &_ImageBase;
    switch ( v24->LowPart )
    {
      case 6u:
      case 0xDu:
        goto LABEL_19;
      case 7u:
        if ( a2 == 7 )
        {
          if ( AuthenticationInformationLength >= 0x40 )
          {
            v24[7] = *LogonId;
            goto LABEL_20;
          }
          v65 = 87;
          v49 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v50 = 18LL;
            goto LABEL_96;
          }
        }
        else
        {
          v65 = 87;
          v51 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v52 = 17LL;
            goto LABEL_108;
          }
        }
        goto LABEL_89;
      case 8u:
        if ( a2 == 7 )
        {
          if ( AuthenticationInformationLength >= 0x30 )
          {
            v24[5] = *LogonId;
            goto LABEL_20;
          }
          v65 = 87;
          v49 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v50 = 20LL;
            goto LABEL_96;
          }
        }
        else
        {
          v65 = 87;
          v51 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v52 = 19LL;
            goto LABEL_108;
          }
        }
        goto LABEL_89;
      case 0xAu:
        goto LABEL_148;
      case 0xBu:
        if ( a2 == 7 )
        {
          if ( AuthenticationInformationLength >= 0x28 )
          {
            v24[4] = *LogonId;
LABEL_148:
            if ( (unsigned int)ValidateAndUnmarshalTicketLogonInfo(v24, v23) )
              goto LABEL_20;
            v65 = 87;
            v51 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v52 = 25LL;
              goto LABEL_108;
            }
          }
          else
          {
            v65 = 87;
            v49 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v50 = 24LL;
              goto LABEL_96;
            }
          }
        }
        else
        {
          v65 = 87;
          v51 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v52 = 23LL;
            goto LABEL_108;
          }
        }
        goto LABEL_89;
      case 0xFu:
        if ( a2 == 7 )
        {
          if ( AuthenticationInformationLength >= 0x50 )
          {
            v24[9] = *LogonId;
            goto LABEL_20;
          }
          v65 = 87;
          v49 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v50 = 22LL;
            goto LABEL_96;
          }
        }
        else
        {
          v65 = 87;
          v51 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v52 = 21LL;
            goto LABEL_108;
          }
        }
        break;
      default:
        goto LABEL_20;
    }
    goto LABEL_89;
  }
LABEL_19:
  if ( a2 == 7 )
  {
    v65 = 87;
    v51 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v52 = 26LL;
LABEL_108:
      WPP_SF_(*((_QWORD *)v51 + 2), v52, &WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids);
    }
    goto LABEL_89;
  }
LABEL_20:
  ProcessHeap = GetProcessHeap();
  v26 = (_TOKEN_GROUPS *)HeapAlloc(ProcessHeap, 8u, 0x28uLL);
  v17 = v26;
  LocalGroups = v26;
  if ( !v26 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 27LL, &WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids);
    }
    v65 = 14;
    goto LABEL_89;
  }
  v26->GroupCount = 2;
  v26->Groups[0].Sid = a3;
  v26->Groups[0].Attributes = -1073741817;
  *(_QWORD *)&v26[1].GroupCount = g_pSidLocal;
  LODWORD(v26[1].Groups[0].Sid) = 7;
  v96 = &v121;
  v74 = 16;
  v121 = 2;
  v122 = 16777343;
  v15 = v66;
  if ( RtlGetActiveConsoleId() != NtCurrentPeb()->SessionId )
  {
    Ptr_high = HIDWORD(v66[2][18].Ptr);
    if ( Ptr_high != 3 )
    {
      v91 = 0;
      v53 = 0;
      memset_0(v103, 0, 0x20uLL);
      if ( (unsigned __int8)IsWinStationConnectAndLockDesktopPresent() )
        v53 = (unsigned __int8)WinStationQueryInformationW(0LL, 0xFFFFFFFFLL, 29LL, v103, 32, &v91);
      LOBYTE(v122) = 0;
      HIBYTE(v122) = 0;
      if ( v53 )
      {
        if ( v103[0] == 2 )
        {
          LOWORD(v121) = 2;
          HIWORD(v121) = v104;
          v122 = v105;
        }
        else if ( v103[0] == 23 )
        {
          v124[0] = 23;
          v125 = v105;
          v124[1] = v104;
          v127 = v107;
          v126 = v106;
          v96 = (int *)v124;
          v74 = 28;
        }
      }
    }
  }
  v27 = 0;
  v73 = 0;
  v28 = CGlobalStore::GetLsaHandle((CGlobalStore *)*v66, LsaHandle);
  v65 = v28;
  if ( v28 )
  {
    v54 = WPP_GLOBAL_Control;
    v22 = (IMAGE_DOS_HEADER *)&WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_175;
    }
    v55 = 28LL;
    goto LABEL_174;
  }
  v29 = 2147483646LL;
  v114 = 2147483646LL;
  v30 = "User32  ";
  v112 = "User32  ";
  v31 = 8LL;
  v113 = 8LL;
  v32 = &v123;
  v97 = &v123;
  v33 = 0LL;
  v98 = 0LL;
  while ( v31 )
  {
    if ( !v29 || !*v30 )
      goto LABEL_29;
    v32->SourceName[0] = *v30;
    v32 = (_TOKEN_SOURCE *)((char *)v32 + 1);
    v97 = v32;
    v112 = ++v30;
    v113 = --v31;
    v114 = --v29;
    v98 = ++v33;
  }
  v32 = (_TOKEN_SOURCE *)((char *)v32 - 1);
  v97 = v32;
  v98 = v33 - 1;
LABEL_29:
  v32->SourceName[0] = 0;
  LocallyUniqueId = NtAllocateLocallyUniqueId(&v123.SourceIdentifier);
  v28 = RtlNtStatusToDosError(LocallyUniqueId);
  v65 = v28;
  if ( v28 )
  {
    v54 = WPP_GLOBAL_Control;
    v22 = (IMAGE_DOS_HEADER *)&WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_175;
    }
    v55 = 29LL;
LABEL_174:
    WPP_SF_d(*((_QWORD *)v54 + 2), v55, &WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids, v28);
LABEL_175:
    v17 = LocalGroups;
    v18 = v70;
    goto LABEL_90;
  }
  if ( a2 <= 0xA )
  {
    v35 = 1156;
    if ( _bittest(&v35, a2) )
    {
      v27 = 128;
      v73 = 128;
    }
  }
  v36 = *(_DWORD *)a4;
  if ( (*(_DWORD *)a4 & 1) != 0 )
  {
    v27 |= 0x100u;
    v73 = v27;
  }
  if ( (v36 & 2) != 0 )
  {
    v27 |= 0x2000u;
    v73 = v27;
  }
  RtlInitString(&DestinationString, "Winlogon");
  if ( !(unsigned __int8)IsUMgrLaunchShellInfrastructureHostPresent() || !(unsigned int)IsUserManagerServiceAvailable() )
  {
    SeciAllocateAndSetIPAddress(v96, v74, &v75);
    SeciAllocateAndSetCallFlags(v27, &v76);
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 33LL, &WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids);
    }
    v17 = LocalGroups;
    v57 = LsaLogonUser(
            LsaHandle[0],
            &DestinationString,
            (SECURITY_LOGON_TYPE)a2,
            AuthenticationPackage,
            AuthenticationInformation,
            AuthenticationInformationLength,
            LocalGroups,
            &v123,
            ProfileBuffer,
            ProfileBufferLength,
            LogonId,
            Token,
            Quotas,
            SubStatus);
    v37 = (int *)a10;
    *a10 = v57;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0 )
    {
      v40 = SubStatus;
    }
    else
    {
      v40 = SubStatus;
      if ( *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        WPP_SF_dd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          34LL,
          &WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids,
          v57,
          *SubStatus);
    }
    *v115 = 1;
    goto LABEL_45;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 30LL, &WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids);
  }
  v110 = HIDWORD((*v15)[11].Ptr);
  v37 = (int *)a10;
  SourceContext = v27;
  v17 = LocalGroups;
  v38 = UMgrLogonUser(
          &DestinationString,
          a2,
          AuthenticationPackage,
          AuthenticationInformation,
          AuthenticationInformationLength,
          LocalGroups,
          &v123,
          SourceContext,
          v110,
          v96,
          v74,
          ProfileBuffer,
          ProfileBufferLength,
          LogonId,
          Token,
          Quotas,
          a10,
          SubStatus);
  v39 = v38;
  if ( v38 < 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgs("usermgr.dll", (unsigned int)v38, *a10);
    v56 = (unsigned __int16)v39;
    if ( (v39 & 0x1FFF0000) != 0x70000 )
      v56 = v39;
    v65 = v56;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 31LL, &WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids, v39);
    }
    v18 = v70;
    v15 = v66;
    goto LABEL_91;
  }
  if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
    || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
    || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
  {
    v15 = v66;
    v40 = SubStatus;
  }
  else
  {
    v40 = SubStatus;
    WPP_SF_dd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      32LL,
      &WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids,
      *a10,
      *SubStatus);
    v15 = v66;
  }
LABEL_45:
  v41 = v64;
  if ( v64 )
  {
    if ( hProvider > 5u )
    {
      LODWORD(v22) = 0;
      if ( (qword_1400BC710 & 0x200000000000LL) != 0 && (qword_1400BC718 & 0x200000000000LL) == qword_1400BC718 )
      {
        v116[0] = 0x1000000LL;
        *(_QWORD *)cData = v116;
        pData = (EVENT_DATA_DESCRIPTOR *)8;
        v95 = (unsigned int)v15[2][11].Ptr;
        v92 = v95;
        v162 = &v92;
        v163 = 4LL;
        v68 = *v37 >= 0;
        v164 = &v68;
        v165 = 1LL;
        v166 = v40;
        v167 = 4LL;
        *(_DWORD *)&EventDescriptor.Id = 184549376;
        *(_DWORD *)&EventDescriptor.Level = 5;
        EventDescriptor.Keyword = 0x200000000000LL;
        UserData = off_1400BC708;
        v155 = *(unsigned __int16 *)off_1400BC708;
        v156 = 2;
        v157 = &unk_1400A4120;
        v158 = 94;
        v159 = 1;
        AuthenticationPackage = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
        EtwEventWriteTransfer(
          RegHandle,
          &EventDescriptor,
          (LPCGUID)(v64 + 8),
          0LL,
          6u,
          (PEVENT_DATA_DESCRIPTOR)&UserData);
      }
    }
  }
  if ( *v37 >= 0 )
  {
    LODWORD(v22) = 0x80000000;
    if ( (int)(*v40 + 0x80000000) >= 0 && *v40 != -1073741232 )
      MicrosoftTelemetryAssertTriggeredNoArgs();
  }
  v85 = 0;
  if ( v16 )
  {
    if ( !(unsigned int)CGlobalStore::GetNegotiatePackage((CGlobalStore *)*v15, &v84)
      && !(unsigned int)CGlobalStore::GetMsv10Package((CGlobalStore *)*v15, &v83) )
    {
      v58 = EASApplyLogonPolicy(
              LsaHandle[0],
              v84,
              v83,
              AuthenticationInformation,
              AuthenticationInformationLength,
              *v37,
              v87,
              *Token,
              &v85);
      if ( v58 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 35LL, &WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids, v58);
        }
      }
    }
  }
  LODWORD(v15[2][37].Ptr) = v85;
  v18 = v70;
LABEL_209:
  if ( v65 )
  {
    *v37 = -1073741715;
    *v40 = -1073741595;
  }
  else if ( *v37 < 0 )
  {
    v65 = RtlNtStatusToDosError(*v37);
  }
  if ( v17 )
  {
    v59 = GetProcessHeap();
    HeapFree(v59, 0, v17);
    LocalGroups = 0LL;
  }
  if ( v87 )
    CFveAutoPtr::`scalar deleting destructor'(v87, (unsigned int)v22);
  if ( v18 )
    UHHeapFree(&v70);
  if ( v75 || v76 )
    SeciFreeCallContext();
  if ( v41
    && hProvider > 5u
    && (qword_1400BC710 & 0x200000000000LL) != 0
    && (qword_1400BC718 & 0x200000000000LL) == qword_1400BC718 )
  {
    v94 = 0x1000000LL;
    v136 = &v94;
    v137 = 8LL;
    v77 = (int)v15[2][11].Ptr;
    v138 = &v77;
    v139 = 4LL;
    v140 = &v65;
    v141 = 4LL;
    *(_DWORD *)&v119.Id = 184549376;
    *(_DWORD *)&v119.Level = 5;
    v119.Keyword = 0x200000000000LL;
    v130 = off_1400BC708;
    v131 = *(unsigned __int16 *)off_1400BC708;
    v132 = 2;
    v133 = &unk_1400A40D3;
    v134 = 65;
    v135 = 1;
    v95 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EtwEventWriteTransfer(RegHandle, &v119, (LPCGUID)(v41 + 8), 0LL, 5u, (PEVENT_DATA_DESCRIPTOR)&v130);
  }
  if ( v67 )
    WinlogonProvider::AuthenticateUser::Stop((WinlogonProvider::AuthenticateUser *)v128, *v37, *v40);
  v60 = v65;
  WinlogonProvider::AuthenticateUser::~AuthenticateUser((WinlogonProvider::AuthenticateUser *)v128);
  return v60;
}
