/*
 * XREFs of ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z @ 0x14001EFF0
 * Callers:
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001AA60 (-WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140023410 (-WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x140001EA0 (__security_check_cookie.c)
 *     IsUMgrLaunchShellInfrastructureHostPresent @ 0x140003988 (IsUMgrLaunchShellInfrastructureHostPresent.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x140003ABC (IsWinStationConnectAndLockDesktopPresent.c)
 *     memset_0 @ 0x14000613C (memset_0.c)
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z @ 0x14000A9C4 (-StringCchCopyA@@YAJPEAD_KPEBD@Z.c)
 *     _TlgKeywordOn @ 0x14000C644 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x14000C668 (_TlgWrite.c)
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     ?GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_TlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@XZ @ 0x1400128BC (-GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV-$TraceLoggingActivity@$1-g_WinlogonProvide.c)
 *     ?GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z @ 0x140012B54 (-GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z.c)
 *     ?GetMsv10Package@CGlobalStore@@QEAAKPEAK@Z @ 0x140012CD0 (-GetMsv10Package@CGlobalStore@@QEAAKPEAK@Z.c)
 *     ?GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z @ 0x140012F48 (-GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z.c)
 *     ?IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z @ 0x1400131C4 (-IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z.c)
 *     WPP_SF_dd @ 0x140013D7C (WPP_SF_dd.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z @ 0x140017860 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     ??_GCFveAutoPtr@@QEAAPEAXI@Z @ 0x14001ED68 (--_GCFveAutoPtr@@QEAAPEAXI@Z.c)
 *     ?ValidateAndUnmarshalTicketLogonInfo@@YAHPEAXK@Z @ 0x140022E40 (-ValidateAndUnmarshalTicketLogonInfo@@YAHPEAXK@Z.c)
 *     ?IsUserManagerServiceAvailable@@YAHXZ @ 0x140050BA4 (-IsUserManagerServiceAvailable@@YAHXZ.c)
 *     ?EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z @ 0x140054CA0 (-EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z.c)
 *     ?EASTamperingDetected@@YAKPEAVCFveAutoPtr@@PEAH@Z @ 0x140054F44 (-EASTamperingDetected@@YAKPEAVCFveAutoPtr@@PEAH@Z.c)
 *     GetMaxDevicePasswordFailedAttempts @ 0x140055EF4 (GetMaxDevicePasswordFailedAttempts.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14005ED18 (-WLAlloc@@YAPEAX_K@Z.c)
 *     UHHeapFree @ 0x14005ED40 (UHHeapFree.c)
 *     ?Initialize@CFveAutoPtr@@QEAAKHPEAH@Z @ 0x140064F20 (-Initialize@CFveAutoPtr@@QEAAKHPEAH@Z.c)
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
        int *a10,
        int *a11,
        int *a12)
{
  RTL_SRWLOCK **v13; // r14
  ULONG v14; // r13d
  PTOKEN_GROUPS v15; // r15
  CFveAutoPtr *v16; // r12
  __int64 v17; // rdx
  __int64 v18; // r8
  char *GlobalTraceLoggingActivity; // r9
  int v20; // r10d
  int v21; // eax
  int v22; // eax
  int MaxDevicePasswordFailedAttempts; // eax
  char *v24; // rax
  CMachine *v25; // rcx
  unsigned __int16 v26; // dx
  int v27; // r9d
  int v28; // edx
  int v29; // eax
  unsigned int v30; // eax
  int v31; // r15d
  int IsKnownAuthenticationPackage; // eax
  CMachine *v33; // rcx
  unsigned __int16 v34; // dx
  _LUID *v35; // r8
  CMachine *v36; // rcx
  unsigned __int16 v37; // dx
  _TOKEN_GROUPS *v38; // rax
  int v39; // r15d
  unsigned int v40; // r15d
  int v41; // eax
  CMachine *v42; // rcx
  unsigned __int16 v43; // dx
  int LocallyUniqueId; // eax
  int v45; // eax
  int v46; // eax
  CMachine *v47; // rcx
  unsigned __int16 v48; // dx
  int *v49; // r12
  NTSTATUS v50; // eax
  __int64 v51; // r9
  int NegotiatePackage; // eax
  int Msv10Package; // eax
  int v54; // eax
  NTSTATUS v55; // ecx
  CFveAutoPtr *v56; // rcx
  __int64 v57; // r9
  unsigned int SourceContext; // [rsp+38h] [rbp-2D0h]
  PTOKEN_GROUPS LocalGroups; // [rsp+98h] [rbp-270h] BYREF
  ULONG v62; // [rsp+A0h] [rbp-268h] BYREF
  bool v63; // [rsp+A4h] [rbp-264h] BYREF
  SECURITY_LOGON_TYPE LogonType; // [rsp+A8h] [rbp-260h]
  CFveAutoPtr *v65; // [rsp+B0h] [rbp-258h] BYREF
  int v66; // [rsp+B8h] [rbp-250h]
  unsigned int v67; // [rsp+BCh] [rbp-24Ch]
  ULONG AuthenticationPackage; // [rsp+C0h] [rbp-248h]
  int v69; // [rsp+C4h] [rbp-244h]
  int v70; // [rsp+C8h] [rbp-240h] BYREF
  int v71; // [rsp+CCh] [rbp-23Ch] BYREF
  int v72; // [rsp+D0h] [rbp-238h] BYREF
  int *v73; // [rsp+D8h] [rbp-230h]
  PLUID LogonId; // [rsp+E0h] [rbp-228h]
  int v75; // [rsp+E8h] [rbp-220h] BYREF
  int v76; // [rsp+ECh] [rbp-21Ch] BYREF
  int v77; // [rsp+F0h] [rbp-218h] BYREF
  unsigned int v78; // [rsp+F4h] [rbp-214h] BYREF
  unsigned int v79; // [rsp+F8h] [rbp-210h] BYREF
  int v80; // [rsp+FCh] [rbp-20Ch] BYREF
  PVOID AuthenticationInformation; // [rsp+100h] [rbp-208h]
  HANDLE LsaHandle; // [rsp+108h] [rbp-200h] BYREF
  CFveAutoPtr *v83; // [rsp+110h] [rbp-1F8h]
  PNTSTATUS SubStatus; // [rsp+118h] [rbp-1F0h]
  int Ptr; // [rsp+120h] [rbp-1E8h] BYREF
  unsigned int v86; // [rsp+124h] [rbp-1E4h] BYREF
  int v87; // [rsp+128h] [rbp-1E0h] BYREF
  int v88; // [rsp+12Ch] [rbp-1DCh]
  int *v89; // [rsp+130h] [rbp-1D8h]
  PHANDLE Token; // [rsp+138h] [rbp-1D0h]
  char *v91; // [rsp+140h] [rbp-1C8h]
  int v92; // [rsp+148h] [rbp-1C0h] BYREF
  PQUOTA_LIMITS Quotas; // [rsp+150h] [rbp-1B8h]
  PULONG ProfileBufferLength; // [rsp+158h] [rbp-1B0h]
  PVOID *ProfileBuffer; // [rsp+160h] [rbp-1A8h]
  _WORD v96[2]; // [rsp+168h] [rbp-1A0h] BYREF
  __int16 v97; // [rsp+16Ch] [rbp-19Ch]
  int v98; // [rsp+170h] [rbp-198h]
  __int128 v99; // [rsp+174h] [rbp-194h]
  int v100; // [rsp+184h] [rbp-184h]
  struct _CRED_PROV_CREDENTIAL *v101; // [rsp+188h] [rbp-180h]
  int *v102; // [rsp+190h] [rbp-178h]
  RTL_SRWLOCK **v103; // [rsp+198h] [rbp-170h]
  _STRING DestinationString; // [rsp+1A0h] [rbp-168h] BYREF
  int v105; // [rsp+1B0h] [rbp-158h] BYREF
  int v106; // [rsp+1B4h] [rbp-154h]
  _TOKEN_SOURCE v107; // [rsp+1C0h] [rbp-148h] BYREF
  _WORD v108[2]; // [rsp+1D0h] [rbp-138h] BYREF
  int v109; // [rsp+1D4h] [rbp-134h]
  __int128 v110; // [rsp+1D8h] [rbp-130h]
  int v111; // [rsp+1E8h] [rbp-120h]
  char v112[32]; // [rsp+1F0h] [rbp-118h] BYREF
  int *v113; // [rsp+210h] [rbp-F8h]
  __int64 v114; // [rsp+218h] [rbp-F0h]
  ULONG *v115; // [rsp+220h] [rbp-E8h]
  __int64 v116; // [rsp+228h] [rbp-E0h]
  char v117[32]; // [rsp+230h] [rbp-D8h] BYREF
  int *v118; // [rsp+250h] [rbp-B8h]
  __int64 v119; // [rsp+258h] [rbp-B0h]
  bool *v120; // [rsp+260h] [rbp-A8h]
  __int64 v121; // [rsp+268h] [rbp-A0h]
  PNTSTATUS v122; // [rsp+270h] [rbp-98h]
  __int64 v123; // [rsp+278h] [rbp-90h]
  char pData[16]; // [rsp+280h] [rbp-88h] BYREF
  int *p_Ptr; // [rsp+2A0h] [rbp-68h]
  __int64 v126; // [rsp+2A8h] [rbp-60h]
  unsigned int *v127; // [rsp+2B0h] [rbp-58h]
  __int64 v128; // [rsp+2B8h] [rbp-50h]

  v101 = a4;
  LsaHandle = a3;
  LogonType = a2;
  v13 = a1;
  v103 = a1;
  LogonId = a5;
  Token = a6;
  Quotas = a7;
  ProfileBuffer = a8;
  ProfileBufferLength = a9;
  v73 = a10;
  SubStatus = a11;
  v102 = a12;
  v62 = 87;
  AuthenticationPackage = *((_DWORD *)a4 + 1);
  AuthenticationInformation = (PVOID)*((_QWORD *)a4 + 2);
  v14 = *((_DWORD *)a4 + 2);
  v15 = 0LL;
  LocalGroups = 0LL;
  v70 = 0;
  v71 = 0;
  v80 = 0;
  v79 = 0;
  v78 = 0;
  v76 = 0;
  v83 = 0LL;
  v16 = 0LL;
  v65 = 0LL;
  *a12 = 0;
  GlobalTraceLoggingActivity = (char *)CGlobalStore::GetGlobalTraceLoggingActivity(*a1);
  v91 = GlobalTraceLoggingActivity;
  v20 = 0;
  if ( GlobalTraceLoggingActivity
    && hProvider > 5u
    && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000000uLL) )
  {
    Ptr = (int)v13[2][11].Ptr;
    p_Ptr = &Ptr;
    v126 = 4LL;
    v86 = a2;
    v127 = &v86;
    v128 = 4LL;
    TlgWrite(
      (TraceLoggingHProvider)&hProvider,
      &unk_140076479,
      (LPCGUID)(GlobalTraceLoggingActivity + 8),
      0LL,
      4u,
      (EVENT_DATA_DESCRIPTOR *)pData);
    v20 = 0;
  }
  *a10 = -1073741715;
  *a11 = -1073741595;
  if ( a2 <= 0xD && (v21 = 11396, _bittest(&v21, a2)) )
    v22 = 1;
  else
    v22 = v20;
  if ( !v22 )
    goto LABEL_10;
  MaxDevicePasswordFailedAttempts = GetMaxDevicePasswordFailedAttempts(0LL, v17, v18, GlobalTraceLoggingActivity);
  v20 = 0;
  if ( !MaxDevicePasswordFailedAttempts )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x3Du, (__int64)&WPP_7372e57b4a2033ea1e93d334433c9c08_Traceguids);
      v20 = 0;
    }
LABEL_10:
    v69 = v20;
    goto LABEL_37;
  }
  v69 = 1;
  v75 = 0;
  v24 = (char *)WLAlloc(0x88uLL);
  v16 = (CFveAutoPtr *)v24;
  v65 = (CFveAutoPtr *)v24;
  v20 = 0;
  if ( v24 )
  {
    *(_QWORD *)v24 = 0LL;
    *((_QWORD *)v24 + 1) = 0LL;
    *((_DWORD *)v24 + 4) = 0;
    *((_QWORD *)v24 + 3) = 0LL;
    *((_QWORD *)v24 + 4) = 0LL;
    *(_QWORD *)(v24 + 108) = 0LL;
    *((_QWORD *)v24 + 15) = 0LL;
    *((_QWORD *)v24 + 16) = 0LL;
    memset_0(v24 + 40, 0, 0x44uLL);
    v83 = v16;
    v29 = CFveAutoPtr::Initialize(v16, v28, &v75);
    v62 = v29;
    if ( v29 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xCu,
          (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids,
          v29);
        v29 = v62;
      }
      if ( !v75 )
        WLEventWrite(&WLEvt_EASEncryptProv_Init_Error, v29);
      v62 = 0;
    }
    v30 = EASTamperingDetected(v16, &v76);
    v62 = v30;
    v20 = 0;
    if ( !v30 )
    {
      if ( v76 )
        goto LABEL_206;
LABEL_37:
      v77 = v20;
      v31 = v20;
      v88 = v20;
      IsKnownAuthenticationPackage = CGlobalStore::IsKnownAuthenticationPackage(
                                       (CGlobalStore *)*a1,
                                       AuthenticationPackage,
                                       &v77);
      v62 = IsKnownAuthenticationPackage;
      v20 = 0;
      if ( IsKnownAuthenticationPackage )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xEu,
            (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids,
            IsKnownAuthenticationPackage);
LABEL_42:
          v15 = LocalGroups;
          goto LABEL_22;
        }
LABEL_205:
        v15 = LocalGroups;
        goto LABEL_206;
      }
      if ( v77 )
      {
        if ( v14 < 4 )
        {
          v62 = 87;
          v33 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_205;
          }
          v34 = 15;
LABEL_49:
          WPP_SF_d(*((_QWORD *)v33 + 2), v34, (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids, v14);
          goto LABEL_42;
        }
        v35 = (_LUID *)AuthenticationInformation;
        if ( *(_DWORD *)AuthenticationInformation == 513 )
          v31 = 1;
        v88 = v31;
      }
      else
      {
        v35 = (_LUID *)AuthenticationInformation;
      }
      if ( !v77 || v31 )
        goto LABEL_81;
      if ( v14 < 4 )
      {
        v62 = 87;
        v33 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_205;
        }
        v34 = 16;
        goto LABEL_49;
      }
      switch ( v35->LowPart )
      {
        case 2u:
        case 6u:
          goto LABEL_125;
        case 7u:
          if ( LogonType != Unlock )
          {
            v62 = 87;
            v36 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
              || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
            {
              goto LABEL_205;
            }
            v37 = 17;
            goto LABEL_74;
          }
          if ( v14 < 0x40 )
          {
            v62 = 87;
            v33 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
              || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
            {
              goto LABEL_205;
            }
            v34 = 18;
            goto LABEL_49;
          }
          v35[7] = *LogonId;
          goto LABEL_81;
        case 8u:
          if ( LogonType != Unlock )
          {
            v62 = 87;
            v36 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
              || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
            {
              goto LABEL_205;
            }
            v37 = 19;
            goto LABEL_74;
          }
          if ( v14 < 0x30 )
          {
            v62 = 87;
            v33 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
              || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
            {
              goto LABEL_205;
            }
            v34 = 20;
            goto LABEL_49;
          }
          v35[5] = *LogonId;
          goto LABEL_81;
      }
      if ( v35->LowPart != 10 )
      {
        if ( v35->LowPart != 11 )
        {
          if ( v35->LowPart != 13 )
          {
            if ( v35->LowPart == 15 )
            {
              if ( LogonType != Unlock )
              {
                v62 = 87;
                v36 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
                  || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
                  || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
                {
                  goto LABEL_205;
                }
                v37 = 21;
LABEL_74:
                WPP_SF_(*((_QWORD *)v36 + 2), v37, (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids);
                goto LABEL_42;
              }
              if ( v14 < 0x50 )
              {
                v62 = 87;
                v33 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
                  || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
                  || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
                {
                  goto LABEL_205;
                }
                v34 = 22;
                goto LABEL_49;
              }
              v35[9] = *LogonId;
            }
            goto LABEL_81;
          }
LABEL_125:
          if ( LogonType == Unlock )
          {
            v36 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
              || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
            {
              goto LABEL_205;
            }
            v37 = 26;
            goto LABEL_74;
          }
LABEL_81:
          v38 = (_TOKEN_GROUPS *)WLAlloc(0x28uLL);
          v15 = v38;
          LocalGroups = v38;
          v20 = 0;
          if ( !v38 )
          {
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x1Bu,
                (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids);
              v20 = 0;
            }
            v62 = 14;
            goto LABEL_206;
          }
          v38->GroupCount = 2;
          v38->Groups[0].Sid = LsaHandle;
          v38->Groups[0].Attributes = -1073741817;
          *(_QWORD *)&v38[1].GroupCount = g_pSidLocal;
          LODWORD(v38[1].Groups[0].Sid) = 7;
          v89 = &v105;
          v67 = 16;
          v105 = 2;
          v106 = 16777343;
          if ( RtlGetActiveConsoleId() != NtCurrentPeb()->SessionId && HIDWORD(a1[2][18].Ptr) != 3 )
          {
            v92 = 0;
            v39 = 0;
            memset_0(v96, 0, 0x20uLL);
            if ( IsWinStationConnectAndLockDesktopPresent() )
              v39 = (unsigned __int8)WinStationQueryInformationW(0LL, 0xFFFFFFFFLL, 29LL, v96, 32, &v92);
            LOBYTE(v106) = 0;
            HIBYTE(v106) = 0;
            if ( v39 )
            {
              if ( v96[0] == 2 )
              {
                LOWORD(v105) = v96[0];
                HIWORD(v105) = v97;
                v106 = v98;
              }
              else if ( v96[0] == 23 )
              {
                v108[0] = v96[0];
                v109 = v98;
                v108[1] = v97;
                v111 = v100;
                v110 = v99;
                v89 = (int *)v108;
                v67 = 28;
              }
            }
          }
          v40 = 0;
          v66 = 0;
          v41 = CGlobalStore::GetLsaHandle((CGlobalStore *)*a1, &LsaHandle);
          v62 = v41;
          v20 = 0;
          if ( v41 )
          {
            v42 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v43 = 28;
LABEL_144:
              WPP_SF_d(*((_QWORD *)v42 + 2), v43, (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids, v41);
              v16 = v65;
              goto LABEL_42;
            }
            goto LABEL_151;
          }
          StringCchCopyA(v107.SourceName, 8LL, "User32  ");
          LocallyUniqueId = NtAllocateLocallyUniqueId(&v107.SourceIdentifier);
          *v73 = LocallyUniqueId;
          if ( LocallyUniqueId < 0 )
          {
            v41 = RtlNtStatusToDosError(LocallyUniqueId);
            v62 = v41;
            v42 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v43 = 29;
              goto LABEL_144;
            }
            v20 = 0;
LABEL_151:
            v16 = v65;
            goto LABEL_205;
          }
          if ( (unsigned int)LogonType <= RemoteInteractive )
          {
            v45 = 1156;
            if ( _bittest(&v45, LogonType) )
            {
              v40 = 128;
              v66 = 128;
            }
          }
          if ( (*(_BYTE *)v101 & 1) != 0 )
          {
            v40 |= 0x100u;
            v66 = v40;
          }
          if ( (*(_BYTE *)v101 & 2) != 0 )
          {
            v40 |= 0x2000u;
            v66 = v40;
          }
          RtlInitString(&DestinationString, "Winlogon");
          if ( !IsUMgrLaunchShellInfrastructureHostPresent() || !(unsigned int)IsUserManagerServiceAvailable() )
          {
            SeciAllocateAndSetIPAddress(v89, v67, &v70);
            SeciAllocateAndSetCallFlags(v40, &v71);
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              WPP_SF_(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x21u,
                (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids);
            }
            v15 = LocalGroups;
            v50 = LsaLogonUser(
                    LsaHandle,
                    &DestinationString,
                    LogonType,
                    AuthenticationPackage,
                    AuthenticationInformation,
                    v14,
                    LocalGroups,
                    &v107,
                    ProfileBuffer,
                    ProfileBufferLength,
                    LogonId,
                    Token,
                    Quotas,
                    SubStatus);
            v49 = v73;
            *v73 = v50;
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              WPP_SF_(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x22u,
                (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids);
            }
            *v102 = 1;
            goto LABEL_185;
          }
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x1Eu,
              (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids);
          }
          SourceContext = v40;
          v15 = LocalGroups;
          v46 = UMgrLogonUser(
                  &DestinationString,
                  (unsigned int)LogonType,
                  AuthenticationPackage,
                  AuthenticationInformation,
                  v14,
                  LocalGroups,
                  &v107,
                  SourceContext,
                  HIDWORD((*a1)[11].Ptr),
                  v89,
                  v67,
                  ProfileBuffer,
                  ProfileBufferLength,
                  LogonId,
                  Token,
                  Quotas,
                  v73,
                  SubStatus);
          v20 = 0;
          if ( v46 >= 0 )
          {
            v47 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              v48 = 32;
              goto LABEL_170;
            }
          }
          else
          {
            v47 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v48 = 31;
LABEL_170:
              WPP_SF_(*((_QWORD *)v47 + 2), v48, (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids);
              v49 = v73;
LABEL_185:
              v20 = 0;
LABEL_186:
              if ( v91 && hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000000uLL) )
              {
                v87 = (int)a1[2][11].Ptr;
                v118 = &v87;
                v119 = 4LL;
                v63 = *v49 >= 0;
                v120 = &v63;
                v121 = 1LL;
                v122 = SubStatus;
                v123 = 4LL;
                TlgWrite(
                  (TraceLoggingHProvider)&hProvider,
                  &unk_14007641F,
                  (LPCGUID)(v51 + 8),
                  0LL,
                  5u,
                  (EVENT_DATA_DESCRIPTOR *)v117);
                v20 = 0;
              }
              if ( v69 != v20 )
              {
                NegotiatePackage = CGlobalStore::GetNegotiatePackage((CGlobalStore *)*a1, &v79);
                v20 = 0;
                if ( NegotiatePackage >= 0 )
                {
                  Msv10Package = CGlobalStore::GetMsv10Package((CGlobalStore *)*a1, &v78);
                  v20 = 0;
                  if ( Msv10Package >= 0 )
                  {
                    v54 = EASApplyLogonPolicy(
                            LsaHandle,
                            v79,
                            v78,
                            AuthenticationInformation,
                            v14,
                            *v49,
                            v83,
                            *Token,
                            &v80);
                    v20 = 0;
                    if ( v54 < 0
                      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                    {
                      WPP_SF_d(
                        *((_QWORD *)WPP_GLOBAL_Control + 2),
                        0x23u,
                        (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids,
                        v54);
                      v20 = 0;
                    }
                  }
                }
              }
              LODWORD(a1[2][34].Ptr) = v80;
              if ( *v49 >= 0 )
              {
                v62 = v20;
                v16 = v65;
                goto LABEL_206;
              }
              v55 = *v49;
              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                WPP_SF_dd(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0x24u,
                  (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids,
                  *v49);
                v55 = *v49;
              }
              v62 = RtlNtStatusToDosError(v55);
              v16 = v65;
              goto LABEL_22;
            }
          }
          v49 = v73;
          goto LABEL_186;
        }
        if ( LogonType != Unlock )
        {
          v62 = 87;
          v36 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_205;
          }
          v37 = 23;
          goto LABEL_74;
        }
        if ( v14 < 0x28 )
        {
          v62 = 87;
          v33 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_205;
          }
          v34 = 24;
          goto LABEL_49;
        }
        v35[4] = *LogonId;
      }
      if ( !(unsigned int)ValidateAndUnmarshalTicketLogonInfo(v35, v14) )
      {
        v62 = 87;
        v36 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_205;
        }
        v37 = 25;
        goto LABEL_74;
      }
      goto LABEL_81;
    }
    v25 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_206;
    }
    v26 = 13;
    v27 = v30;
LABEL_21:
    WPP_SF_d(*((_QWORD *)v25 + 2), v26, (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids, v27);
LABEL_22:
    v20 = 0;
LABEL_206:
    v13 = a1;
    goto LABEL_207;
  }
  v62 = 14;
  v25 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v26 = 11;
    v27 = 14;
    goto LABEL_21;
  }
LABEL_207:
  if ( v15 )
  {
    UHHeapFree(&LocalGroups);
    v20 = 0;
  }
  v56 = v83;
  if ( v83 )
  {
    CFveAutoPtr::`scalar deleting destructor'(v83);
    v20 = 0;
  }
  if ( v16 )
  {
    UHHeapFree(&v65);
    v20 = 0;
  }
  if ( v70 != v20 || v71 != v20 )
    SeciFreeCallContext(v56);
  if ( v91 && hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000000uLL) )
  {
    v72 = (int)v13[2][11].Ptr;
    v113 = &v72;
    v114 = 4LL;
    v115 = &v62;
    v116 = 4LL;
    TlgWrite(
      (TraceLoggingHProvider)&hProvider,
      &unk_1400763E2,
      (LPCGUID)(v57 + 8),
      0LL,
      4u,
      (EVENT_DATA_DESCRIPTOR *)v112);
  }
  return v62;
}
