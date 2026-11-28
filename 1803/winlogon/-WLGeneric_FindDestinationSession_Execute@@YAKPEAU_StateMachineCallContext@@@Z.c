/*
 * XREFs of ?WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140024820
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x140001EA0 (__security_check_cookie.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x140003ABC (IsWinStationConnectAndLockDesktopPresent.c)
 *     memset_0 @ 0x14000613C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x140006160 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     ?GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z @ 0x140012B54 (-GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z.c)
 *     ?GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z @ 0x140012F48 (-GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z.c)
 *     ?StopGlobalTraceLoggingActivity@CGlobalStore@@QEAAXKW4WinLogonActivityStopReason@@W4WinLogonActivityType@@HHHKH@Z @ 0x140013BFC (-StopGlobalTraceLoggingActivity@CGlobalStore@@QEAAXKW4WinLogonActivityStopReason@@W4WinLogonActi.c)
 *     WPP_SF_dd @ 0x140013D7C (WPP_SF_dd.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140017820 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?AsyncLogoffSupportSetUser@@YAXPEAX@Z @ 0x14001D694 (-AsyncLogoffSupportSetUser@@YAXPEAX@Z.c)
 *     ?DisplayDisconnectRefusedMessage@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x140020860 (-DisplayDisconnectRefusedMessage@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?DisplayWaitDisconnectStatusMessage@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x140020AEC (-DisplayWaitDisconnectStatusMessage@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x140031124 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     ?ResetAutoLock@CSession@@QEAAXW4AutoLockStopReason@1@K@Z @ 0x14003C5C0 (-ResetAutoLock@CSession@@QEAAXW4AutoLockStopReason@1@K@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x14003F008 (-ToResetTimeout@@YAKXZ.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x14003F298 (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     ?ImpersonateUser@CUser@@QEAAKH@Z @ 0x140043590 (-ImpersonateUser@CUser@@QEAAKH@Z.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x1400472FC (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14004E818 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x14004EB00 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     ?MyFormatMessage@@YAPEAGK@Z @ 0x140050D58 (-MyFormatMessage@@YAPEAGK@Z.c)
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z @ 0x14005230C (-WlDisplayMessage@@YAKPEBG0IPEAI@Z.c)
 *     ?WlDisplayMessageByResourceId@@YAKIIIPEAIPEAVCUser@@@Z @ 0x1400523BC (-WlDisplayMessageByResourceId@@YAKIIIPEAIPEAVCUser@@@Z.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x14005251C (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     UHHeapFree @ 0x14005ED40 (UHHeapFree.c)
 *     ?WluiDisplayTSDisconnectOptionsList@@YAKKPEAKK00@Z @ 0x140069AEC (-WluiDisplayTSDisconnectOptionsList@@YAKKPEAKK00@Z.c)
 *     ?WluiDisplayTSDisconnectOptionsMessage@@YAKKPEAKK00@Z @ 0x140069B8C (-WluiDisplayTSDisconnectOptionsMessage@@YAKKPEAKK00@Z.c)
 *     WluiDisplayTSReconnectOptions @ 0x14006AD04 (WluiDisplayTSReconnectOptions.c)
 *     WmsgSendReconnectionUpdateMessage @ 0x14006BCC8 (WmsgSendReconnectionUpdateMessage.c)
 */

unsigned int __fastcall WLGeneric_FindDestinationSession_Execute(struct _StateMachineCallContext *a1)
{
  DWORD v1; // ebx
  CGlobalStore **v2; // rsi
  unsigned int v3; // r15d
  BOOL v4; // r13d
  char v5; // r12
  CMachine *v6; // rcx
  int v7; // r9d
  int v8; // r9d
  int IsBoundToConsole; // eax
  unsigned __int16 v10; // dx
  int v11; // eax
  int v12; // eax
  int v13; // eax
  unsigned int v14; // eax
  DWORD v15; // eax
  int v16; // eax
  int v17; // r8d
  int v18; // r9d
  int v19; // eax
  CMachine *v20; // rcx
  unsigned __int16 v21; // dx
  DWORD LastError; // eax
  CGlobalStore *v23; // rcx
  NTSTATUS v24; // r9d
  CGlobalStore *v25; // rdx
  __int64 v26; // rcx
  RPC_STATUS updated; // eax
  int NegotiatePackage; // eax
  unsigned __int16 v29; // dx
  CGlobalStore *v30; // rcx
  NTSTATUS v31; // r9d
  unsigned int v32; // r14d
  unsigned __int16 *v33; // rdi
  const unsigned __int16 *String; // rbx
  CUser *v35; // rcx
  int v36; // eax
  int v37; // eax
  const unsigned __int16 *v38; // rbx
  const unsigned __int16 *v39; // rdi
  int v40; // eax
  int v42; // [rsp+50h] [rbp-308h] BYREF
  int v43; // [rsp+54h] [rbp-304h]
  unsigned int v44; // [rsp+58h] [rbp-300h] BYREF
  unsigned int v45; // [rsp+5Ch] [rbp-2FCh] BYREF
  unsigned int v46; // [rsp+60h] [rbp-2F8h] BYREF
  unsigned int *v47; // [rsp+68h] [rbp-2F0h] BYREF
  char v48; // [rsp+70h] [rbp-2E8h]
  unsigned int v49; // [rsp+74h] [rbp-2E4h] BYREF
  NTSTATUS ProtocolStatus; // [rsp+78h] [rbp-2E0h] BYREF
  NTSTATUS v51; // [rsp+7Ch] [rbp-2DCh] BYREF
  unsigned int v52; // [rsp+80h] [rbp-2D8h] BYREF
  __int64 v53; // [rsp+88h] [rbp-2D0h] BYREF
  unsigned int v54; // [rsp+90h] [rbp-2C8h] BYREF
  int v55; // [rsp+94h] [rbp-2C4h] BYREF
  int v56; // [rsp+98h] [rbp-2C0h]
  unsigned int v57; // [rsp+9Ch] [rbp-2BCh]
  __int64 v58; // [rsp+A0h] [rbp-2B8h] BYREF
  __int128 v59; // [rsp+A8h] [rbp-2B0h]
  __int64 v60; // [rsp+B8h] [rbp-2A0h]
  unsigned int v61; // [rsp+C0h] [rbp-298h] BYREF
  unsigned int v62; // [rsp+C4h] [rbp-294h]
  DWORD ReturnLength; // [rsp+C8h] [rbp-290h] BYREF
  ULONG AuthenticationPackage; // [rsp+CCh] [rbp-28Ch] BYREF
  ULONG v65[2]; // [rsp+D0h] [rbp-288h] BYREF
  ULONG ReturnBufferLength[2]; // [rsp+D8h] [rbp-280h] BYREF
  HANDLE LsaHandle; // [rsp+E0h] [rbp-278h] BYREF
  HANDLE v68; // [rsp+E8h] [rbp-270h] BYREF
  ULONG v69[4]; // [rsp+F0h] [rbp-268h] BYREF
  __int128 v70; // [rsp+100h] [rbp-258h] BYREF
  __int64 v71; // [rsp+110h] [rbp-248h]
  __int128 v72; // [rsp+120h] [rbp-238h] BYREF
  __int64 v73; // [rsp+130h] [rbp-228h]
  int v74; // [rsp+140h] [rbp-218h]
  PVOID ProtocolReturnBuffer; // [rsp+148h] [rbp-210h] BYREF
  PVOID v76; // [rsp+150h] [rbp-208h] BYREF
  BOOL v77; // [rsp+158h] [rbp-200h]
  __int128 v78; // [rsp+160h] [rbp-1F8h]
  __int64 v79; // [rsp+170h] [rbp-1E8h]
  __int128 v80; // [rsp+180h] [rbp-1D8h] BYREF
  __int128 v81; // [rsp+190h] [rbp-1C8h]
  _BYTE v82[64]; // [rsp+1A0h] [rbp-1B8h]
  __int128 v83; // [rsp+1E0h] [rbp-178h] BYREF
  __int64 v84; // [rsp+1F0h] [rbp-168h]
  __int128 v85; // [rsp+200h] [rbp-158h] BYREF
  __int64 v86; // [rsp+210h] [rbp-148h]
  __int128 v87; // [rsp+220h] [rbp-138h] BYREF
  __int64 v88; // [rsp+230h] [rbp-128h]
  __int128 v89; // [rsp+240h] [rbp-118h] BYREF
  __int64 v90; // [rsp+250h] [rbp-108h]
  _OWORD v91[6]; // [rsp+260h] [rbp-F8h] BYREF
  __int64 v92; // [rsp+2C0h] [rbp-98h] BYREF
  __int64 v93; // [rsp+2C8h] [rbp-90h]
  HANDLE TokenHandle; // [rsp+2D0h] [rbp-88h]
  __int64 ProtocolSubmitBuffer; // [rsp+2D8h] [rbp-80h] BYREF
  __int128 v96; // [rsp+2E0h] [rbp-78h]
  _BYTE TokenInformation[8]; // [rsp+2F0h] [rbp-68h] BYREF
  __int64 v98; // [rsp+2F8h] [rbp-60h]

  v1 = 0;
  v2 = (CGlobalStore **)*((_QWORD *)a1 + 1);
  v57 = 0;
  v58 = 0LL;
  v42 = 0;
  v44 = 0;
  v47 = 0LL;
  v3 = -1;
  v54 = 0;
  v52 = 0;
  v4 = 1;
  v56 = 0;
  v5 = 0;
  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x56u, (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids);
    v6 = WPP_GLOBAL_Control;
  }
  while ( 1 )
  {
    v7 = *((_DWORD *)v2[2] + 82);
    if ( !v7 )
      goto LABEL_26;
    if ( v6 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v6 + 7) & 0x1000) != 0 && *((_BYTE *)v6 + 25) >= 4u )
      WPP_SF_d(*((_QWORD *)v6 + 2), 0x57u, (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids, v7);
    if ( !IsWinStationConnectAndLockDesktopPresent() || !IsWinStationConnectAndLockDesktopPresent() )
      goto LABEL_25;
    v53 = 0LL;
    v49 = 0;
    if ( (unsigned __int8)WinStationGetAllUserSessions(0LL, *((_QWORD *)v2[3] + 20), &v53, &v49) )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_dd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x58u,
          (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids,
          v49);
      }
      if ( IsWinStationConnectAndLockDesktopPresent()
        && (unsigned __int8)WinStationConnectAndLockDesktop(0LL, *(unsigned int *)(v53 + 4)) )
      {
        v3 = *(_DWORD *)(v53 + 4);
        v62 = v3;
        v5 = 1;
        v48 = 1;
        CSession::ResetAutoLock(v2[2], 2LL, v3);
      }
      WinStationFreeUserSessionInfo(v53, v49);
      v53 = 0LL;
      goto LABEL_25;
    }
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x59u, (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids);
LABEL_25:
      v6 = WPP_GLOBAL_Control;
    }
LABEL_26:
    if ( v5 )
    {
      v8 = 2;
      v42 = 2;
      goto LABEL_36;
    }
    if ( IsWinStationConnectAndLockDesktopPresent() )
    {
      v1 = WinStationNegotiateSession(&v58, *((_QWORD *)v2[3] + 17), &v42, &v44, &v47, &v54);
      v43 = v1;
      v8 = v42;
    }
    else
    {
      v1 = 0;
      v43 = 0;
      v8 = 1;
      v42 = 1;
    }
    if ( v1 )
      break;
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_dd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x5Bu,
        (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids,
        v8);
      v8 = v42;
      v6 = WPP_GLOBAL_Control;
    }
LABEL_36:
    if ( v8 == 1 )
    {
      v1 = 0;
      v51 = 0;
      v76 = 0LL;
      v68 = 0LL;
      NegotiatePackage = CGlobalStore::GetLsaHandle(*v2, &v68);
      v43 = NegotiatePackage;
      if ( NegotiatePackage )
      {
        v6 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_161;
        }
        v29 = 92;
      }
      else
      {
        NegotiatePackage = CGlobalStore::GetNegotiatePackage(*v2, v65);
        v43 = NegotiatePackage;
        if ( !NegotiatePackage )
        {
          v93 = 0LL;
          TokenHandle = (HANDLE)0x200000000LL;
          v92 = 1026LL;
          v30 = v2[3];
          HIDWORD(v92) = *((_DWORD *)v30 + 32);
          LODWORD(v93) = *((_DWORD *)v30 + 33);
          v31 = LsaCallAuthenticationPackage(v68, v65[0], &v92, 0x18u, &v76, v69, &v51);
          if ( v31 < 0 || v51 < 0 )
          {
            v6 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
              || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
            {
              goto LABEL_161;
            }
            WPP_SF_dd(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x5Eu,
              (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids,
              v31);
          }
          else
          {
            v6 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
              || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
            {
              goto LABEL_161;
            }
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x5Fu,
              (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids);
          }
          goto LABEL_160;
        }
        v6 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_161;
        }
        v29 = 93;
      }
      WPP_SF_d(*((_QWORD *)v6 + 2), v29, (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids, NegotiatePackage);
LABEL_160:
      v6 = WPP_GLOBAL_Control;
LABEL_161:
      v43 = 0;
      goto LABEL_162;
    }
    if ( v8 == 2 )
    {
      WLEventWrite(&WLDiagEvt_LogonCancel_Stop);
      if ( !v5 && v44 && v47 )
      {
        v3 = *v47;
        v62 = *v47;
      }
      if ( v3 == -1 )
        goto LABEL_138;
      ProtocolStatus = 0;
      ProtocolReturnBuffer = 0LL;
      LsaHandle = 0LL;
      memset_0(TokenInformation, 0, 0x38uLL);
      v19 = CGlobalStore::GetLsaHandle(*v2, &LsaHandle);
      v1 = v19;
      v43 = v19;
      if ( v19 )
      {
        v20 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v21 = 96;
LABEL_110:
          WPP_SF_d(*((_QWORD *)v20 + 2), v21, (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids, v19);
        }
      }
      else
      {
        v19 = CGlobalStore::GetNegotiatePackage(*v2, &AuthenticationPackage);
        v1 = v19;
        v43 = v19;
        if ( v19 )
        {
          v20 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v21 = 97;
            goto LABEL_110;
          }
        }
        else if ( (unsigned __int8)WinStationQueryInformationW(0LL, v3, 14LL, &v92, 24, &ReturnLength) )
        {
          if ( GetTokenInformation(TokenHandle, TokenStatistics, TokenInformation, 0x38u, &ReturnLength) )
          {
            *(_QWORD *)&v96 = 0LL;
            *((_QWORD *)&v96 + 1) = 0x400000000LL;
            ProtocolSubmitBuffer = 1026LL;
            v23 = v2[3];
            HIDWORD(ProtocolSubmitBuffer) = *((_DWORD *)v23 + 32);
            LODWORD(v96) = *((_DWORD *)v23 + 33);
            *(_QWORD *)((char *)&v96 + 4) = v98;
            v24 = LsaCallAuthenticationPackage(
                    LsaHandle,
                    AuthenticationPackage,
                    &ProtocolSubmitBuffer,
                    0x18u,
                    &ProtocolReturnBuffer,
                    ReturnBufferLength,
                    &ProtocolStatus);
            if ( v24 < 0 || ProtocolStatus < 0 )
            {
              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                WPP_SF_dd(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0x64u,
                  (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids,
                  v24);
              }
            }
            else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                   && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                   && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              WPP_SF_(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x65u,
                (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids);
            }
          }
          else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                 && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            LastError = GetLastError();
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x63u,
              (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids,
              LastError);
          }
          CloseHandle(TokenHandle);
        }
        else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
               && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
               && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v19 = GetLastError();
          v21 = 98;
          v20 = WPP_GLOBAL_Control;
          goto LABEL_110;
        }
      }
      memset_0(&v80, 0, 0x60uLL);
      v25 = v2[3];
      v26 = *((_QWORD *)v25 + 29);
      *(_QWORD *)&v80 = *(_QWORD *)(v26 + 16);
      *((_QWORD *)&v80 + 1) = *(_QWORD *)(v26 + 32);
      v81 = *(_OWORD *)(v26 + 40);
      *(_DWORD *)&v82[56] = *(_DWORD *)(v26 + 152);
      *(_QWORD *)v82 = *(_QWORD *)((char *)v25 + 244);
      *(_OWORD *)&v82[8] = *(_OWORD *)((char *)v25 + 168);
      *(_OWORD *)&v82[24] = *(_OWORD *)((char *)v25 + 184);
      *(_OWORD *)&v82[40] = *(_OWORD *)((char *)v25 + 200);
      v91[0] = v80;
      v91[1] = v81;
      v91[2] = *(_OWORD *)v82;
      v91[3] = *(_OWORD *)&v82[16];
      v91[4] = *(_OWORD *)&v82[32];
      v91[5] = *(_OWORD *)&v82[48];
      updated = WmsgSendReconnectionUpdateMessage(v3, v91, &v55);
      if ( updated )
        v55 = I_RpcMapWin32Status(updated);
      if ( v55 >= 0 )
      {
        v6 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
        {
          goto LABEL_162;
        }
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x67u, (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids);
      }
      else
      {
        v6 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_162;
        }
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x66u,
          (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids,
          v55);
      }
      goto LABEL_138;
    }
    if ( v8 != 3 )
    {
      if ( v8 != 4 )
      {
        if ( v8 != 5 )
        {
          if ( v8 != 6 )
          {
            if ( v6 != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)v6 + 7) & 0x1000) != 0
              && *((_BYTE *)v6 + 25) >= 2u )
            {
              WPP_SF_d(*((_QWORD *)v6 + 2), 0x6Eu, (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids, v8);
              v6 = WPP_GLOBAL_Control;
            }
            v1 = 87;
            v43 = 87;
            goto LABEL_82;
          }
          v78 = 0uLL;
          v79 = 0LL;
          IsBoundToConsole = CSession::IsBoundToConsole(v2[2]);
          v83 = v78;
          v84 = v79;
          ToSetTimeout(IsBoundToConsole != 0 ? 120000 : 30000, &v83);
          v1 = DisplayDisconnectRefusedMessage((struct _WLSM_GLOBAL_CONTEXT *)v2, *v47);
          v43 = v1;
          ToResetTimeout();
          if ( !v1 )
          {
            if ( IsWinStationConnectAndLockDesktopPresent() )
            {
              v11 = WinStationReportUIResult(v58, 1LL, 0xFFFFFFFFLL);
              v1 = v11;
              v43 = v11;
              if ( v11 )
              {
                v6 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                  && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                {
                  WPP_SF_d(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    0x6Du,
                    (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids,
                    v11);
                  v6 = WPP_GLOBAL_Control;
                }
                v42 = 2;
                v4 = v1 != 995;
                v77 = v4;
                goto LABEL_162;
              }
            }
            goto LABEL_138;
          }
          v6 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v10 = 108;
            goto LABEL_80;
          }
          goto LABEL_82;
        }
        v70 = 0uLL;
        v71 = 0LL;
        v12 = CSession::IsBoundToConsole(v2[2]);
        v85 = v70;
        v86 = v71;
        ToSetTimeout(v12 != 0 ? 120000 : 30000, &v85);
        WlDisplayMessageByResourceId(0x3E8u, 0x7E4u, 0x10u, &v52, v2[3]);
        ToResetTimeout();
        v42 = 2;
        v1 = 0;
        v43 = 0;
LABEL_138:
        v6 = WPP_GLOBAL_Control;
        goto LABEL_162;
      }
      v72 = 0uLL;
      v73 = 0LL;
      v13 = CSession::IsBoundToConsole(v2[2]);
      v87 = v72;
      v88 = v73;
      ToSetTimeout(v13 != 0 ? 120000 : 30000, &v87);
      v45 = 2;
      v46 = -1;
      if ( (v54 & 4) != 0 )
        v14 = WluiDisplayTSDisconnectOptionsList(v44, v47, v54, &v45, &v46);
      else
        v14 = WluiDisplayTSDisconnectOptionsMessage(v44, v47, v54, &v45, &v46);
      v1 = v14;
      v43 = v14;
      ToResetTimeout();
      if ( !v1 )
      {
        if ( !IsWinStationConnectAndLockDesktopPresent()
          || (v15 = WinStationReportUIResult(v58, v45, v46), v1 = v15, (v43 = v15) == 0) )
        {
          v1 = DisplayWaitDisconnectStatusMessage((struct _WLSM_GLOBAL_CONTEXT *)v2, v46);
          v43 = v1;
          v56 = 1;
          v74 = 1;
          goto LABEL_138;
        }
        v6 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_82;
        }
        v10 = 107;
LABEL_89:
        v18 = v15;
LABEL_81:
        WPP_SF_d(*((_QWORD *)v6 + 2), v10, (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids, v18);
        v6 = WPP_GLOBAL_Control;
        goto LABEL_82;
      }
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_82;
      }
      v10 = 106;
LABEL_80:
      v18 = v1;
      goto LABEL_81;
    }
    v59 = 0uLL;
    v60 = 0LL;
    v16 = CSession::IsBoundToConsole(v2[2]);
    v89 = v59;
    v90 = v60;
    ToSetTimeout(v16 != 0 ? 120000 : 30000, &v89);
    v1 = WluiDisplayTSReconnectOptions(v44, (_DWORD)v47, v17, (unsigned int)&v45, (__int64)&v61);
    v43 = v1;
    ToResetTimeout();
    if ( v1 )
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_82;
      }
      v10 = 104;
      goto LABEL_80;
    }
    if ( !IsWinStationConnectAndLockDesktopPresent() )
      goto LABEL_138;
    v15 = WinStationReportUIResult(v58, v45, v61);
    v1 = v15;
    v43 = v15;
    if ( !v15 )
      goto LABEL_138;
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v10 = 105;
      goto LABEL_89;
    }
LABEL_82:
    v42 = 2;
LABEL_162:
    if ( v47 )
    {
      WinStationFreeMemory(v47);
      v47 = 0LL;
      v6 = WPP_GLOBAL_Control;
    }
    if ( (unsigned int)(v42 - 1) <= 1 )
      goto LABEL_171;
  }
  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x5Au, (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids, v1);
    v6 = WPP_GLOBAL_Control;
  }
  v42 = 2;
LABEL_171:
  if ( v6 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v6 + 7) & 0x1000) != 0 && *((_BYTE *)v6 + 25) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)v6 + 2), 0x6Fu, (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids, v42);
    v6 = WPP_GLOBAL_Control;
  }
  if ( v42 == 2 )
  {
    v32 = 1;
    if ( v1 && v4 )
    {
      CUser::ImpersonateUser(v2[3], 0);
      v33 = MyFormatMessage(v1);
      String = AllocAndLoadString(0x3E8u, v2[3]);
      *(_QWORD *)v69 = String;
      CUser::StopImpersonating(v35);
      if ( v33 )
      {
        v59 = 0uLL;
        v60 = 0LL;
        v36 = CSession::IsBoundToConsole(v2[2]);
        v72 = v59;
        v73 = v60;
        ToSetTimeout(v36 != 0 ? 120000 : 30000, &v72);
        WlDisplayMessage(String, v33, 0x10u, &v52);
        ToResetTimeout();
        LocalFree(v33);
      }
      if ( String )
        UHHeapFree(v69);
    }
    if ( v3 != -1 )
    {
      v37 = CSession::IsBoundToConsole(v2[2]);
      CGlobalStore::StopGlobalTraceLoggingActivity(
        (RTL_SRWLOCK *)*v2,
        *((_DWORD *)v2[2] + 22),
        1,
        1,
        v37 == 0,
        0,
        0,
        0,
        0);
    }
  }
  else if ( *((_DWORD *)v2[2] + 55) )
  {
    if ( v6 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v6 + 7) & 0x1000) != 0 && *((_BYTE *)v6 + 25) >= 2u )
      WPP_SF_(*((_QWORD *)v6 + 2), 0x70u, (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids);
    v38 = AllocAndLoadString(0x3E8u, v2[3]);
    *(_QWORD *)v65 = v38;
    v39 = AllocAndLoadString(0x7EDu, v2[3]);
    *(_QWORD *)ReturnBufferLength = v39;
    if ( v39 )
    {
      v59 = 0uLL;
      v60 = 0LL;
      v40 = CSession::IsBoundToConsole(v2[2]);
      v70 = v59;
      v71 = v60;
      ToSetTimeout(v40 != 0 ? 120000 : 30000, &v70);
      WlDisplayMessage(v38, v39, 0x10u, &v52);
      ToResetTimeout();
      UHHeapFree(ReturnBufferLength);
    }
    if ( v38 )
      UHHeapFree(v65);
    if ( v2[3] )
      _guard_dispatch_icall_fptr();
    v2[3] = 0LL;
    AsyncLogoffSupportSetUser(0LL);
    v32 = 24;
  }
  else
  {
    if ( v56 )
      WlDisplayStatusByResourceId(1002LL, 4LL, 16LL, 0LL);
    v32 = v57;
  }
  return WlStateMachineSetSignal(v32, 0LL);
}
