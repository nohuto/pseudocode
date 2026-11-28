/*
 * XREFs of ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z @ 0x140013660
 * Callers:
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400058D0 (-WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140023780 (-WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     _TlgWrite @ 0x140007458 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1400074F4 (_TlgKeywordOn.c)
 *     GetMaxDevicePasswordFailedAttempts @ 0x140011CF8 (GetMaxDevicePasswordFailedAttempts.c)
 *     ?GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_TlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@XZ @ 0x140012270 (-GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV-$TraceLoggingActivity@$1-g_WinlogonProvide.c)
 *     ?GetMsv10Package@CGlobalStore@@QEAAKPEAK@Z @ 0x140012B0C (-GetMsv10Package@CGlobalStore@@QEAAKPEAK@Z.c)
 *     ?GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z @ 0x140012E3C (-GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z.c)
 *     ?GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z @ 0x140012F5C (-GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z.c)
 *     ?IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z @ 0x140013530 (-IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z.c)
 *     ?IsUserManagerServiceAvailable@@YAHXZ @ 0x140014AC0 (-IsUserManagerServiceAvailable@@YAHXZ.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z @ 0x140028DA8 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     UHHeapFree @ 0x14002EB2C (UHHeapFree.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14002F808 (-WLAlloc@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x140032090 (__security_check_cookie.c)
 *     IsUMgrLaunchShellInfrastructureHostPresent @ 0x140033B7C (IsUMgrLaunchShellInfrastructureHostPresent.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x140033CB0 (IsWinStationConnectAndLockDesktopPresent.c)
 *     memset_0 @ 0x140034CDC (memset_0.c)
 *     WPP_SF_ @ 0x14004FC60 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14004FCD8 (WPP_SF_D.c)
 *     ??_GCFveAutoPtr@@QEAAPEAXI@Z @ 0x140057368 (--_GCFveAutoPtr@@QEAAPEAXI@Z.c)
 *     ?ValidateAndUnmarshalTicketLogonInfo@@YAHPEAXK@Z @ 0x1400598DC (-ValidateAndUnmarshalTicketLogonInfo@@YAHPEAXK@Z.c)
 *     WPP_SF_DD @ 0x140062F90 (WPP_SF_DD.c)
 *     ?EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z @ 0x1400695FC (-EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z.c)
 *     ?EASTamperingDetected@@YAKPEAVCFveAutoPtr@@PEAH@Z @ 0x1400698A0 (-EASTamperingDetected@@YAKPEAVCFveAutoPtr@@PEAH@Z.c)
 *     ?Initialize@CFveAutoPtr@@QEAAKHPEAH@Z @ 0x140070A38 (-Initialize@CFveAutoPtr@@QEAAKHPEAH@Z.c)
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
  PTOKEN_GROUPS v16; // rdi
  CFveAutoPtr *v17; // rsi
  char *GlobalTraceLoggingActivity; // rdx
  unsigned int v19; // r8d
  int v20; // eax
  BOOL v21; // ebx
  unsigned int IsKnownAuthenticationPackage; // eax
  IMAGE_DOS_HEADER *v23; // rdx
  ULONG v24; // r8d
  _LUID *v25; // r9
  HANDLE ProcessHeap; // rax
  __int64 v27; // rbx
  _TOKEN_GROUPS *v28; // rax
  ULONG ActiveConsoleId; // eax
  RTL_SRWLOCK **v30; // rsi
  unsigned int v31; // edi
  ULONG v32; // eax
  __int64 v33; // rcx
  const char *v34; // rdx
  _TOKEN_SOURCE *v35; // r8
  __int64 v36; // r9
  int LocallyUniqueId; // eax
  int *v38; // r14
  int v39; // eax
  int v40; // eax
  ULONG v41; // r12d
  CSession *v42; // rcx
  int *v43; // r15
  char *v44; // r14
  __int64 v45; // r9
  char *v46; // rax
  CSession *v47; // rcx
  __int64 v48; // rdx
  __int64 v49; // r9
  int v50; // edx
  unsigned int v51; // eax
  unsigned int v52; // eax
  CSession *v53; // rcx
  __int64 v54; // rdx
  CSession *v55; // rcx
  __int64 v56; // rdx
  int v57; // edi
  __int64 v58; // rcx
  CSession *v59; // rcx
  __int64 v60; // rdx
  __int64 v61; // rdx
  NTSTATUS v62; // eax
  int v63; // eax
  HANDLE v64; // rax
  unsigned int SourceContext; // [rsp+B0h] [rbp-2F0h]
  char *v67; // [rsp+108h] [rbp-298h]
  ULONG v68; // [rsp+110h] [rbp-290h] BYREF
  bool v69; // [rsp+114h] [rbp-28Ch] BYREF
  ULONG AuthenticationInformationLength; // [rsp+118h] [rbp-288h]
  CFveAutoPtr *v71; // [rsp+120h] [rbp-280h] BYREF
  PTOKEN_GROUPS LocalGroups; // [rsp+128h] [rbp-278h]
  int v73; // [rsp+130h] [rbp-270h]
  unsigned int v74; // [rsp+134h] [rbp-26Ch]
  ULONG AuthenticationPackage; // [rsp+138h] [rbp-268h]
  int v76; // [rsp+13Ch] [rbp-264h]
  int v77; // [rsp+140h] [rbp-260h] BYREF
  int v78; // [rsp+144h] [rbp-25Ch] BYREF
  int v79; // [rsp+148h] [rbp-258h] BYREF
  int *v80; // [rsp+150h] [rbp-250h]
  PLUID LogonId; // [rsp+158h] [rbp-248h]
  int v82; // [rsp+160h] [rbp-240h] BYREF
  int v83; // [rsp+164h] [rbp-23Ch] BYREF
  int v84; // [rsp+168h] [rbp-238h] BYREF
  unsigned int v85; // [rsp+16Ch] [rbp-234h] BYREF
  unsigned int v86; // [rsp+170h] [rbp-230h] BYREF
  int v87; // [rsp+174h] [rbp-22Ch] BYREF
  PVOID AuthenticationInformation; // [rsp+178h] [rbp-228h]
  PNTSTATUS SubStatus; // [rsp+180h] [rbp-220h]
  RTL_SRWLOCK **v90; // [rsp+188h] [rbp-218h]
  CFveAutoPtr *v91; // [rsp+190h] [rbp-210h]
  int v92; // [rsp+198h] [rbp-208h] BYREF
  int Ptr; // [rsp+19Ch] [rbp-204h] BYREF
  unsigned int v94; // [rsp+1A0h] [rbp-200h] BYREF
  BOOL v95; // [rsp+1A4h] [rbp-1FCh]
  int v96; // [rsp+1A8h] [rbp-1F8h] BYREF
  int *v97; // [rsp+1B0h] [rbp-1F0h]
  PHANDLE Token; // [rsp+1B8h] [rbp-1E8h]
  _TOKEN_SOURCE *v99; // [rsp+1C0h] [rbp-1E0h]
  __int64 v100; // [rsp+1C8h] [rbp-1D8h]
  PQUOTA_LIMITS Quotas; // [rsp+1D0h] [rbp-1D0h]
  PULONG ProfileBufferLength; // [rsp+1D8h] [rbp-1C8h]
  PVOID *ProfileBuffer; // [rsp+1E0h] [rbp-1C0h]
  HANDLE LsaHandle; // [rsp+1E8h] [rbp-1B8h] BYREF
  _WORD v105[2]; // [rsp+1F0h] [rbp-1B0h] BYREF
  __int16 v106; // [rsp+1F4h] [rbp-1ACh]
  int v107; // [rsp+1F8h] [rbp-1A8h]
  __int128 v108; // [rsp+1FCh] [rbp-1A4h]
  int v109; // [rsp+20Ch] [rbp-194h]
  const char *v110; // [rsp+210h] [rbp-190h]
  __int64 v111; // [rsp+218h] [rbp-188h]
  __int64 v112; // [rsp+220h] [rbp-180h]
  int *v113; // [rsp+228h] [rbp-178h]
  RTL_SRWLOCK **v114; // [rsp+230h] [rbp-170h]
  _STRING DestinationString; // [rsp+238h] [rbp-168h] BYREF
  int v116; // [rsp+248h] [rbp-158h] BYREF
  int v117; // [rsp+24Ch] [rbp-154h]
  _TOKEN_SOURCE v118; // [rsp+258h] [rbp-148h] BYREF
  _WORD v119[2]; // [rsp+268h] [rbp-138h] BYREF
  int v120; // [rsp+26Ch] [rbp-134h]
  __int128 v121; // [rsp+270h] [rbp-130h]
  int v122; // [rsp+280h] [rbp-120h]
  char v123[32]; // [rsp+288h] [rbp-118h] BYREF
  int *v124; // [rsp+2A8h] [rbp-F8h]
  __int64 v125; // [rsp+2B0h] [rbp-F0h]
  ULONG *v126; // [rsp+2B8h] [rbp-E8h]
  __int64 v127; // [rsp+2C0h] [rbp-E0h]
  char pData[32]; // [rsp+2C8h] [rbp-D8h] BYREF
  int *v129; // [rsp+2E8h] [rbp-B8h]
  __int64 v130; // [rsp+2F0h] [rbp-B0h]
  bool *v131; // [rsp+2F8h] [rbp-A8h]
  __int64 v132; // [rsp+300h] [rbp-A0h]
  PNTSTATUS v133; // [rsp+308h] [rbp-98h]
  __int64 v134; // [rsp+310h] [rbp-90h]
  char v135[16]; // [rsp+318h] [rbp-88h] BYREF
  int *p_Ptr; // [rsp+338h] [rbp-68h]
  __int64 v137; // [rsp+340h] [rbp-60h]
  unsigned int *v138; // [rsp+348h] [rbp-58h]
  __int64 v139; // [rsp+350h] [rbp-50h]

  v90 = a1;
  v114 = a1;
  LogonId = a5;
  Token = a6;
  Quotas = a7;
  ProfileBuffer = a8;
  ProfileBufferLength = a9;
  v80 = a10;
  SubStatus = a11;
  v113 = a12;
  v68 = 87;
  AuthenticationPackage = *((_DWORD *)a4 + 1);
  AuthenticationInformation = (PVOID)*((_QWORD *)a4 + 2);
  AuthenticationInformationLength = *((_DWORD *)a4 + 2);
  v16 = 0LL;
  LocalGroups = 0LL;
  v77 = 0;
  v78 = 0;
  v87 = 0;
  v86 = 0;
  v85 = 0;
  v83 = 0;
  v91 = 0LL;
  v17 = 0LL;
  v71 = 0LL;
  *a12 = 0;
  GlobalTraceLoggingActivity = (char *)CGlobalStore::GetGlobalTraceLoggingActivity(*a1);
  v67 = GlobalTraceLoggingActivity;
  if ( GlobalTraceLoggingActivity
    && hProvider > 5u
    && (qword_1400951D0 & 0x200000000000LL) != 0
    && (qword_1400951D8 & 0x200000000000LL) == qword_1400951D8 )
  {
    Ptr = (int)a1[2][11].Ptr;
    p_Ptr = &Ptr;
    v137 = 4LL;
    v94 = a2;
    v138 = &v94;
    v139 = 4LL;
    TlgWrite(
      (TraceLoggingHProvider)&hProvider,
      &unk_140081225,
      (LPCGUID)(GlobalTraceLoggingActivity + 8),
      0LL,
      4u,
      (EVENT_DATA_DESCRIPTOR *)v135);
  }
  *v80 = -1073741715;
  *SubStatus = -1073741595;
  if ( a2 == 2 || a2 == 7 || (int)a2 > 9 && ((int)a2 <= 11 || a2 == 13) )
  {
    if ( (unsigned int)GetMaxDevicePasswordFailedAttempts(0LL, (__int64)GlobalTraceLoggingActivity, v19) )
    {
      v20 = 1;
      v76 = 1;
    }
    else
    {
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 61LL, &WPP_d9b3919c223f388b8818ce671b8737be_Traceguids);
      }
      v20 = 0;
      v76 = 0;
    }
  }
  else
  {
    v20 = 0;
    v76 = 0;
  }
  if ( !v20 )
    goto LABEL_10;
  v82 = 0;
  v46 = (char *)WLAlloc(0x88uLL);
  v17 = (CFveAutoPtr *)v46;
  v71 = (CFveAutoPtr *)v46;
  if ( !v46 )
  {
    v68 = 14;
    v47 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_204;
    }
    v48 = 11LL;
    v49 = 14LL;
    goto LABEL_65;
  }
  *(_QWORD *)v46 = 0LL;
  *((_QWORD *)v46 + 1) = 0LL;
  *((_DWORD *)v46 + 4) = 0;
  *((_QWORD *)v46 + 3) = 0LL;
  *((_QWORD *)v46 + 4) = 0LL;
  *(_QWORD *)(v46 + 108) = 0LL;
  *((_QWORD *)v46 + 15) = 0LL;
  *((_QWORD *)v46 + 16) = 0LL;
  memset_0(v46 + 40, 0, 0x44uLL);
  v91 = v17;
  v51 = CFveAutoPtr::Initialize(v17, v50, &v82);
  v68 = v51;
  if ( v51 )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 12LL, &WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids, v51);
      v51 = v68;
    }
    if ( !v82 )
      WLEventWrite(&WLEvt_EASEncryptProv_Init_Error, v51);
    v68 = 0;
  }
  v52 = EASTamperingDetected(v17, &v83);
  v68 = v52;
  if ( v52 )
  {
    v47 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_204;
    }
    v48 = 13LL;
    v49 = v52;
LABEL_65:
    WPP_SF_D(*((_QWORD *)v47 + 2), v48, &WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids, v49);
LABEL_204:
    v44 = v67;
    goto LABEL_205;
  }
  if ( v83 )
    goto LABEL_204;
LABEL_10:
  v84 = 0;
  v21 = 0;
  v95 = 0;
  IsKnownAuthenticationPackage = CGlobalStore::IsKnownAuthenticationPackage(
                                   (CGlobalStore *)*v90,
                                   AuthenticationPackage,
                                   &v84);
  v68 = IsKnownAuthenticationPackage;
  if ( IsKnownAuthenticationPackage )
  {
    v47 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_204;
    }
    v48 = 14LL;
    v49 = IsKnownAuthenticationPackage;
    goto LABEL_65;
  }
  v24 = AuthenticationInformationLength;
  if ( v84 )
  {
    if ( AuthenticationInformationLength < 4 )
    {
      v68 = 87;
      v53 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_204;
      }
      v54 = 15LL;
LABEL_89:
      WPP_SF_D(
        *((_QWORD *)v53 + 2),
        v54,
        &WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids,
        AuthenticationInformationLength);
      goto LABEL_204;
    }
    v25 = (_LUID *)AuthenticationInformation;
    v21 = *(_DWORD *)AuthenticationInformation == 513;
    v95 = v21;
  }
  else
  {
    v25 = (_LUID *)AuthenticationInformation;
  }
  if ( !v84 || v21 )
    goto LABEL_19;
  if ( AuthenticationInformationLength < 4 )
  {
    v68 = 87;
    v53 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_204;
    }
    v54 = 16LL;
    goto LABEL_89;
  }
  if ( v25->LowPart != 2 )
  {
    v23 = &_ImageBase;
    switch ( v25->LowPart )
    {
      case 6u:
      case 0xDu:
        goto LABEL_18;
      case 7u:
        if ( a2 == 7 )
        {
          if ( AuthenticationInformationLength >= 0x40 )
          {
            v25[7] = *LogonId;
            goto LABEL_19;
          }
          v68 = 87;
          v53 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v54 = 18LL;
            goto LABEL_89;
          }
        }
        else
        {
          v68 = 87;
          v55 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v56 = 17LL;
            goto LABEL_101;
          }
        }
        goto LABEL_204;
      case 8u:
        if ( a2 == 7 )
        {
          if ( AuthenticationInformationLength >= 0x30 )
          {
            v25[5] = *LogonId;
            goto LABEL_19;
          }
          v68 = 87;
          v53 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v54 = 20LL;
            goto LABEL_89;
          }
        }
        else
        {
          v68 = 87;
          v55 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v56 = 19LL;
            goto LABEL_101;
          }
        }
        goto LABEL_204;
      case 0xAu:
        goto LABEL_141;
      case 0xBu:
        if ( a2 == 7 )
        {
          if ( AuthenticationInformationLength >= 0x28 )
          {
            v25[4] = *LogonId;
LABEL_141:
            if ( (unsigned int)ValidateAndUnmarshalTicketLogonInfo(v25, v24) )
              goto LABEL_19;
            v68 = 87;
            v55 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v56 = 25LL;
              goto LABEL_101;
            }
          }
          else
          {
            v68 = 87;
            v53 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v54 = 24LL;
              goto LABEL_89;
            }
          }
        }
        else
        {
          v68 = 87;
          v55 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v56 = 23LL;
            goto LABEL_101;
          }
        }
        goto LABEL_204;
      case 0xFu:
        if ( a2 == 7 )
        {
          if ( AuthenticationInformationLength >= 0x50 )
          {
            v25[9] = *LogonId;
            goto LABEL_19;
          }
          v68 = 87;
          v53 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v54 = 22LL;
            goto LABEL_89;
          }
        }
        else
        {
          v68 = 87;
          v55 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v56 = 21LL;
            goto LABEL_101;
          }
        }
        break;
      default:
        goto LABEL_19;
    }
    goto LABEL_204;
  }
LABEL_18:
  if ( a2 == 7 )
  {
    v55 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v56 = 26LL;
LABEL_101:
      WPP_SF_(*((_QWORD *)v55 + 2), v56, &WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids);
    }
    goto LABEL_204;
  }
LABEL_19:
  ProcessHeap = GetProcessHeap();
  v27 = 8LL;
  v28 = (_TOKEN_GROUPS *)HeapAlloc(ProcessHeap, 8u, 0x28uLL);
  v16 = v28;
  LocalGroups = v28;
  if ( !v28 )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 27LL, &WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids);
    }
    v68 = 14;
    goto LABEL_204;
  }
  v28->GroupCount = 2;
  v28->Groups[0].Sid = a3;
  v28->Groups[0].Attributes = -1073741817;
  *(_QWORD *)&v28[1].GroupCount = g_pSidLocal;
  LODWORD(v28[1].Groups[0].Sid) = 7;
  v97 = &v116;
  v74 = 16;
  v116 = 2;
  v117 = 16777343;
  ActiveConsoleId = RtlGetActiveConsoleId();
  v30 = v90;
  if ( ActiveConsoleId != NtCurrentPeb()->SessionId && HIDWORD(v90[2][18].Ptr) != 3 )
  {
    v92 = 0;
    v57 = 0;
    memset_0(v105, 0, 0x20uLL);
    if ( (unsigned __int8)IsWinStationConnectAndLockDesktopPresent(v58) )
      v57 = (unsigned __int8)WinStationQueryInformationW(0LL, 0xFFFFFFFFLL, 29LL, v105, 32, &v92);
    LOBYTE(v117) = 0;
    HIBYTE(v117) = 0;
    if ( v57 )
    {
      if ( v105[0] == 2 )
      {
        LOWORD(v116) = v105[0];
        HIWORD(v116) = v106;
        v117 = v107;
      }
      else if ( v105[0] == 23 )
      {
        v119[0] = v105[0];
        v120 = v107;
        v119[1] = v106;
        v122 = v109;
        v121 = v108;
        v97 = (int *)v119;
        v74 = 28;
      }
    }
  }
  v31 = 0;
  v73 = 0;
  v32 = CGlobalStore::GetLsaHandle((CGlobalStore *)*v30, &LsaHandle);
  v68 = v32;
  if ( v32 )
  {
    v59 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_168;
    }
    v60 = 28LL;
    goto LABEL_167;
  }
  v33 = 2147483646LL;
  v112 = 2147483646LL;
  v34 = "User32  ";
  v110 = "User32  ";
  v111 = 8LL;
  v35 = &v118;
  v99 = &v118;
  v36 = 0LL;
  v100 = 0LL;
  while ( v27 )
  {
    if ( !v33 || !*v34 )
      goto LABEL_28;
    v35->SourceName[0] = *v34;
    v35 = (_TOKEN_SOURCE *)((char *)v35 + 1);
    v99 = v35;
    v110 = ++v34;
    v111 = --v27;
    v112 = --v33;
    v100 = ++v36;
  }
  v35 = (_TOKEN_SOURCE *)((char *)v35 - 1);
  v99 = v35;
  v100 = v36 - 1;
LABEL_28:
  v35->SourceName[0] = 0;
  LocallyUniqueId = NtAllocateLocallyUniqueId(&v118.SourceIdentifier);
  v38 = v80;
  *v80 = LocallyUniqueId;
  if ( LocallyUniqueId < 0 )
  {
    v32 = RtlNtStatusToDosError(LocallyUniqueId);
    v68 = v32;
    v59 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_168;
    }
    v60 = 29LL;
LABEL_167:
    WPP_SF_D(*((_QWORD *)v59 + 2), v60, &WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids, v32);
LABEL_168:
    v16 = LocalGroups;
    v17 = v71;
    goto LABEL_204;
  }
  if ( a2 <= 0xA )
  {
    v39 = 1156;
    if ( _bittest(&v39, a2) )
    {
      v31 = 128;
      v73 = 128;
    }
  }
  v40 = *(_DWORD *)a4;
  if ( (*(_DWORD *)a4 & 1) != 0 )
  {
    v31 |= 0x100u;
    v73 = v31;
  }
  if ( (v40 & 2) != 0 )
  {
    v31 |= 0x2000u;
    v73 = v31;
  }
  RtlInitString(&DestinationString, "Winlogon");
  if ( !(unsigned __int8)IsUMgrLaunchShellInfrastructureHostPresent() || !(unsigned int)IsUserManagerServiceAvailable() )
  {
    SeciAllocateAndSetIPAddress(v97, v74, &v77);
    SeciAllocateAndSetCallFlags(v31, &v78);
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 33LL, &WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids);
    }
    v16 = LocalGroups;
    v41 = AuthenticationInformationLength;
    v62 = LsaLogonUser(
            LsaHandle,
            &DestinationString,
            (SECURITY_LOGON_TYPE)a2,
            AuthenticationPackage,
            AuthenticationInformation,
            AuthenticationInformationLength,
            LocalGroups,
            &v118,
            ProfileBuffer,
            ProfileBufferLength,
            LogonId,
            Token,
            Quotas,
            SubStatus);
    v43 = v38;
    *v38 = v62;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 34LL, &WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids);
    }
    *v113 = 1;
    goto LABEL_44;
  }
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 30LL, &WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids);
  }
  SourceContext = v31;
  v16 = LocalGroups;
  v41 = AuthenticationInformationLength;
  if ( (int)UMgrLogonUser(
              &DestinationString,
              a2,
              AuthenticationPackage,
              AuthenticationInformation,
              AuthenticationInformationLength,
              LocalGroups,
              &v118,
              SourceContext,
              HIDWORD((*v30)[11].Ptr),
              v97,
              v74,
              ProfileBuffer,
              ProfileBufferLength,
              LogonId,
              Token,
              Quotas,
              v38,
              SubStatus) < 0 )
  {
    v42 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_43;
    }
    v61 = 31LL;
  }
  else
  {
    v42 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
      goto LABEL_43;
    }
    v61 = 32LL;
  }
  WPP_SF_(*((_QWORD *)v42 + 2), v61, &WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids);
LABEL_43:
  v43 = v38;
LABEL_44:
  v44 = v67;
  if ( v67
    && hProvider > 5u
    && (qword_1400951D0 & 0x200000000000LL) != 0
    && (qword_1400951D8 & 0x200000000000LL) == qword_1400951D8 )
  {
    v96 = (int)v30[2][11].Ptr;
    v129 = &v96;
    v130 = 4LL;
    v69 = *v43 >= 0;
    v131 = &v69;
    v132 = 1LL;
    v133 = SubStatus;
    v134 = 4LL;
    TlgWrite(
      (TraceLoggingHProvider)&hProvider,
      &unk_1400811CB,
      (LPCGUID)(v67 + 8),
      0LL,
      5u,
      (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( v76 )
  {
    if ( (int)CGlobalStore::GetNegotiatePackage((CGlobalStore *)*v30, &v86) >= 0
      && (int)CGlobalStore::GetMsv10Package((CGlobalStore *)*v30, &v85) >= 0 )
    {
      v63 = EASApplyLogonPolicy(LsaHandle, v86, v85, AuthenticationInformation, v41, *v43, v91, *Token, &v87);
      if ( v63 < 0
        && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          35LL,
          &WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids,
          (unsigned int)v63);
      }
    }
  }
  LODWORD(v30[2][33].Ptr) = v87;
  v45 = (unsigned int)*v43;
  if ( (int)v45 < 0 )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_DD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        36LL,
        &WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids,
        v45,
        *SubStatus);
    }
    v68 = RtlNtStatusToDosError(*v43);
    v17 = v71;
  }
  else
  {
    LODWORD(v23) = 0;
    v68 = 0;
    v17 = v71;
  }
LABEL_205:
  if ( v16 )
  {
    v64 = GetProcessHeap();
    HeapFree(v64, 0, v16);
  }
  if ( v91 )
    CFveAutoPtr::`scalar deleting destructor'(v91, (unsigned int)v23);
  if ( v17 )
    UHHeapFree(&v71);
  if ( v77 || v78 )
    SeciFreeCallContext();
  if ( v44
    && hProvider > 5u
    && (qword_1400951D0 & 0x200000000000LL) != 0
    && (qword_1400951D8 & 0x200000000000LL) == qword_1400951D8 )
  {
    v79 = (int)v90[2][11].Ptr;
    v124 = &v79;
    v125 = 4LL;
    v126 = &v68;
    v127 = 4LL;
    TlgWrite(
      (TraceLoggingHProvider)&hProvider,
      &unk_14008118E,
      (LPCGUID)(v44 + 8),
      0LL,
      4u,
      (EVENT_DATA_DESCRIPTOR *)v123);
  }
  return v68;
}
