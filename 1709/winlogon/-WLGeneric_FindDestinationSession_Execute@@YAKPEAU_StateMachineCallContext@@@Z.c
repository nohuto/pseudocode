/*
 * XREFs of ?WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140024D30
 * Callers:
 *     StateMachineWorkerCallback @ 0x140022680 (StateMachineWorkerCallback.c)
 * Callees:
 *     ?ImpersonateUser@CUser@@QEAAKH@Z @ 0x140006C08 (-ImpersonateUser@CUser@@QEAAKH@Z.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x140010300 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     ?StopGlobalTraceLoggingActivity@CGlobalStore@@QEAAXKW4WinLogonActivityStopReason@@W4WinLogonActivityType@@HHHKH@Z @ 0x140012310 (-StopGlobalTraceLoggingActivity@CGlobalStore@@QEAAXKW4WinLogonActivityStopReason@@W4WinLogonActi.c)
 *     ?GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z @ 0x140012E3C (-GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z.c)
 *     ?GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z @ 0x140012F5C (-GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140019A20 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x14001F670 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x14001FCA0 (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140022280 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     SignalManagerSetSignal @ 0x14002A780 (SignalManagerSetSignal.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x14002B410 (-ToResetTimeout@@YAKXZ.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x14002B530 (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     UHHeapFree @ 0x14002EB2C (UHHeapFree.c)
 *     ?AsyncLogoffSupportSetUser@@YAXPEAX@Z @ 0x14002F868 (-AsyncLogoffSupportSetUser@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x140032090 (__security_check_cookie.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x140033CB0 (IsWinStationConnectAndLockDesktopPresent.c)
 *     ?ResetAutoLock@CSession@@QEAAXW4AutoLockStopReason@1@K@Z @ 0x1400342E8 (-ResetAutoLock@CSession@@QEAAXW4AutoLockStopReason@1@K@Z.c)
 *     memset_0 @ 0x140034CDC (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x140034D00 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x14004FC60 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14004FCD8 (WPP_SF_D.c)
 *     ?DisplayDisconnectRefusedMessage@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x140057658 (-DisplayDisconnectRefusedMessage@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?DisplayWaitDisconnectStatusMessage@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x1400578E4 (-DisplayWaitDisconnectStatusMessage@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     WPP_SF_DD @ 0x140062F90 (WPP_SF_DD.c)
 *     ?MyFormatMessage@@YAPEAGK@Z @ 0x1400681A0 (-MyFormatMessage@@YAPEAGK@Z.c)
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z @ 0x1400688E4 (-WlDisplayMessage@@YAKPEBG0IPEAI@Z.c)
 *     ?WlDisplayMessageByResourceId@@YAKIIIPEAIPEAVCUser@@@Z @ 0x140068994 (-WlDisplayMessageByResourceId@@YAKIIIPEAIPEAVCUser@@@Z.c)
 *     ?WluiDisplayTSDisconnectOptionsList@@YAKKPEAKK00@Z @ 0x140072E40 (-WluiDisplayTSDisconnectOptionsList@@YAKKPEAKK00@Z.c)
 *     ?WluiDisplayTSDisconnectOptionsMessage@@YAKKPEAKK00@Z @ 0x140072EE8 (-WluiDisplayTSDisconnectOptionsMessage@@YAKKPEAKK00@Z.c)
 *     WluiDisplayTSReconnectOptions @ 0x1400735A0 (WluiDisplayTSReconnectOptions.c)
 *     WmsgSendReconnectionUpdateMessage @ 0x140073A7C (WmsgSendReconnectionUpdateMessage.c)
 */

__int64 __fastcall WLGeneric_FindDestinationSession_Execute(struct _StateMachineCallContext *a1)
{
  DWORD v1; // edi
  CGlobalStore **v2; // rbx
  unsigned int v3; // r12d
  BOOL v4; // r13d
  int v5; // r14d
  char v6; // r15
  CSession *v7; // rcx
  __int64 v8; // r9
  __int64 v9; // r9
  unsigned int NegotiatePackage; // eax
  CGlobalStore *v11; // rcx
  NTSTATUS v12; // eax
  __int64 v13; // rcx
  CSession *v14; // rcx
  BOOL v15; // eax
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rdx
  DWORD v19; // eax
  BOOL v20; // eax
  __int64 v21; // rcx
  BOOL v22; // eax
  __int64 v23; // rcx
  unsigned int v24; // eax
  __int64 v25; // rcx
  DWORD v26; // eax
  __int64 v27; // r9
  BOOL IsBoundToConsole; // eax
  __int64 v29; // rcx
  int v30; // r8d
  __int64 v31; // rcx
  DWORD v32; // eax
  DWORD v33; // eax
  CSession *v34; // rcx
  __int64 v35; // rdx
  DWORD v36; // eax
  DWORD LastError; // eax
  CGlobalStore *v38; // rcx
  NTSTATUS v39; // eax
  CGlobalStore *v40; // rdx
  __int64 v41; // rcx
  RPC_STATUS updated; // eax
  int v43; // eax
  __int64 v44; // rdx
  unsigned __int16 *v45; // r14
  unsigned __int16 *String; // rdi
  CUser *v47; // rcx
  bool v48; // zf
  unsigned int v49; // eax
  BOOL v50; // eax
  unsigned __int16 *v51; // rdi
  unsigned __int16 *v52; // rsi
  unsigned int v53; // eax
  CGlobalStore *v54; // rcx
  __int64 result; // rax
  unsigned int v56; // [rsp+50h] [rbp-358h] BYREF
  int v57; // [rsp+54h] [rbp-354h]
  unsigned int v58; // [rsp+58h] [rbp-350h] BYREF
  unsigned int v59; // [rsp+5Ch] [rbp-34Ch] BYREF
  unsigned int v60; // [rsp+60h] [rbp-348h] BYREF
  unsigned int *v61; // [rsp+68h] [rbp-340h] BYREF
  char v62; // [rsp+70h] [rbp-338h]
  unsigned int v63; // [rsp+74h] [rbp-334h] BYREF
  NTSTATUS v64; // [rsp+78h] [rbp-330h] BYREF
  NTSTATUS ProtocolStatus; // [rsp+7Ch] [rbp-32Ch] BYREF
  unsigned int v66; // [rsp+80h] [rbp-328h] BYREF
  __int64 v67; // [rsp+88h] [rbp-320h] BYREF
  unsigned int v68; // [rsp+90h] [rbp-318h] BYREF
  int v69; // [rsp+94h] [rbp-314h] BYREF
  __int64 v70; // [rsp+98h] [rbp-310h] BYREF
  unsigned int v71; // [rsp+A0h] [rbp-308h] BYREF
  unsigned int v72; // [rsp+A4h] [rbp-304h]
  DWORD ReturnLength; // [rsp+A8h] [rbp-300h] BYREF
  ULONG v74; // [rsp+ACh] [rbp-2FCh] BYREF
  ULONG AuthenticationPackage[2]; // [rsp+B0h] [rbp-2F8h] BYREF
  ULONG v76[2]; // [rsp+B8h] [rbp-2F0h] BYREF
  ULONG ReturnBufferLength[2]; // [rsp+C0h] [rbp-2E8h] BYREF
  HANDLE v78; // [rsp+C8h] [rbp-2E0h] BYREF
  HANDLE LsaHandle; // [rsp+D0h] [rbp-2D8h] BYREF
  __int128 v80; // [rsp+D8h] [rbp-2D0h] BYREF
  HANDLE TokenHandle; // [rsp+E8h] [rbp-2C0h]
  int v82; // [rsp+F0h] [rbp-2B8h]
  PVOID v83; // [rsp+F8h] [rbp-2B0h] BYREF
  PVOID ProtocolReturnBuffer; // [rsp+100h] [rbp-2A8h] BYREF
  BOOL v85; // [rsp+108h] [rbp-2A0h]
  __int128 v86; // [rsp+110h] [rbp-298h]
  __int64 v87; // [rsp+120h] [rbp-288h]
  __int128 v88; // [rsp+128h] [rbp-280h]
  __int64 v89; // [rsp+138h] [rbp-270h]
  __int128 v90; // [rsp+140h] [rbp-268h]
  __int64 v91; // [rsp+150h] [rbp-258h]
  __int128 v92; // [rsp+158h] [rbp-250h]
  __int64 v93; // [rsp+168h] [rbp-240h]
  __int128 v94; // [rsp+170h] [rbp-238h]
  __int64 v95; // [rsp+180h] [rbp-228h]
  __int128 v96; // [rsp+190h] [rbp-218h] BYREF
  __int128 v97; // [rsp+1A0h] [rbp-208h]
  _BYTE v98[64]; // [rsp+1B0h] [rbp-1F8h]
  __int128 v99; // [rsp+1F0h] [rbp-1B8h] BYREF
  __int64 v100; // [rsp+200h] [rbp-1A8h]
  __int128 v101; // [rsp+210h] [rbp-198h] BYREF
  __int64 v102; // [rsp+220h] [rbp-188h]
  __int128 v103; // [rsp+230h] [rbp-178h] BYREF
  __int64 v104; // [rsp+240h] [rbp-168h]
  __int128 v105; // [rsp+250h] [rbp-158h] BYREF
  __int64 v106; // [rsp+260h] [rbp-148h]
  __int128 v107; // [rsp+270h] [rbp-138h] BYREF
  __int64 v108; // [rsp+280h] [rbp-128h]
  __int128 v109; // [rsp+290h] [rbp-118h] BYREF
  HANDLE v110; // [rsp+2A0h] [rbp-108h]
  _OWORD v111[6]; // [rsp+2B0h] [rbp-F8h] BYREF
  __int64 ProtocolSubmitBuffer; // [rsp+310h] [rbp-98h] BYREF
  __int64 v113; // [rsp+318h] [rbp-90h]
  __int64 v114; // [rsp+320h] [rbp-88h]
  __int64 v115; // [rsp+328h] [rbp-80h] BYREF
  __int128 v116; // [rsp+330h] [rbp-78h]
  char TokenInformation[8]; // [rsp+340h] [rbp-68h] BYREF
  __int64 v118; // [rsp+348h] [rbp-60h]

  v1 = 0;
  v2 = (CGlobalStore **)*((_QWORD *)a1 + 1);
  v70 = 0LL;
  v56 = 0;
  v58 = 0;
  v61 = 0LL;
  v3 = -1;
  v68 = 0;
  v66 = 0;
  v4 = 1;
  v5 = 0;
  v6 = 0;
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 85LL, &WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids);
    v7 = WPP_GLOBAL_Control;
  }
  while ( 1 )
  {
    v8 = *((unsigned int *)v2[2] + 80);
    if ( !(_DWORD)v8 )
      goto LABEL_4;
    if ( v7 != (CSession *)&WPP_GLOBAL_Control && (*((_DWORD *)v7 + 7) & 0x1000) != 0 && *((_BYTE *)v7 + 25) >= 4u )
      WPP_SF_D(*((_QWORD *)v7 + 2), 86LL, &WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids, v8);
    if ( !(unsigned __int8)IsWinStationConnectAndLockDesktopPresent(v7)
      || !(unsigned __int8)IsWinStationConnectAndLockDesktopPresent(v13) )
    {
      goto LABEL_46;
    }
    v67 = 0LL;
    v63 = 0;
    if ( (unsigned __int8)WinStationGetAllUserSessions(0LL, *((_QWORD *)v2[3] + 20), &v67, &v63) )
    {
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_DD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          87LL,
          &WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids,
          v63,
          *(_DWORD *)(v67 + 4));
      }
      if ( (unsigned __int8)IsWinStationConnectAndLockDesktopPresent(v14)
        && (unsigned __int8)WinStationConnectAndLockDesktop(0LL, *(unsigned int *)(v67 + 4)) )
      {
        v3 = *(_DWORD *)(v67 + 4);
        v72 = v3;
        v6 = 1;
        v62 = 1;
        CSession::ResetAutoLock(v2[2], 2LL, v3);
      }
      WinStationFreeUserSessionInfo(v67, v63);
      v67 = 0LL;
      goto LABEL_46;
    }
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 88LL, &WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids);
LABEL_46:
      v7 = WPP_GLOBAL_Control;
    }
LABEL_4:
    if ( v6 )
    {
      v9 = 2LL;
      v56 = 2;
      goto LABEL_51;
    }
    if ( (unsigned __int8)IsWinStationConnectAndLockDesktopPresent(v7) )
    {
      v1 = WinStationNegotiateSession(&v70, *((_QWORD *)v2[3] + 17), &v56, &v58, &v61, &v68);
      v57 = v1;
      v9 = v56;
    }
    else
    {
      v1 = 0;
      v57 = 0;
      v9 = 1LL;
      v56 = 1;
    }
    if ( v1 )
      break;
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_DD(*((_QWORD *)WPP_GLOBAL_Control + 2), 90LL, &WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids, v9, v58);
      v9 = v56;
      v7 = WPP_GLOBAL_Control;
    }
    if ( (_DWORD)v9 == 1 )
    {
      ProtocolStatus = 0;
      ProtocolReturnBuffer = 0LL;
      LsaHandle = 0LL;
      NegotiatePackage = CGlobalStore::GetLsaHandle(*v2, &LsaHandle);
      v57 = NegotiatePackage;
      if ( NegotiatePackage )
      {
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_17;
        }
        v44 = 91LL;
      }
      else
      {
        NegotiatePackage = CGlobalStore::GetNegotiatePackage(*v2, AuthenticationPackage);
        v57 = NegotiatePackage;
        if ( !NegotiatePackage )
        {
          v113 = 0LL;
          v114 = 0x200000000LL;
          ProtocolSubmitBuffer = 1026LL;
          v11 = v2[3];
          HIDWORD(ProtocolSubmitBuffer) = *((_DWORD *)v11 + 32);
          LODWORD(v113) = *((_DWORD *)v11 + 33);
          v12 = LsaCallAuthenticationPackage(
                  LsaHandle,
                  AuthenticationPackage[0],
                  &ProtocolSubmitBuffer,
                  0x18u,
                  &ProtocolReturnBuffer,
                  ReturnBufferLength,
                  &ProtocolStatus);
          if ( v12 < 0 || ProtocolStatus < 0 )
          {
            v7 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_DD(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                93LL,
                &WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids,
                (unsigned int)v12,
                ProtocolStatus);
LABEL_176:
              v7 = WPP_GLOBAL_Control;
            }
          }
          else
          {
            v7 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 94LL, &WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids);
              goto LABEL_176;
            }
          }
LABEL_17:
          v1 = 0;
          v57 = 0;
          goto LABEL_18;
        }
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_17;
        }
        v44 = 92LL;
      }
      WPP_SF_D(*((_QWORD *)v7 + 2), v44, &WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids, NegotiatePackage);
      goto LABEL_176;
    }
LABEL_51:
    if ( (_DWORD)v9 == 2 )
    {
      WLEventWrite(&WLDiagEvt_LogonCancel_Stop);
      if ( !v6 && v58 && v61 )
      {
        v3 = *v61;
        v72 = *v61;
      }
      if ( v3 == -1 )
        goto LABEL_160;
      v64 = 0;
      v83 = 0LL;
      v78 = 0LL;
      memset_0(TokenInformation, 0, 0x38uLL);
      v33 = CGlobalStore::GetLsaHandle(*v2, &v78);
      v1 = v33;
      v57 = v33;
      if ( v33 )
      {
        v34 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_148;
        }
        v35 = 95LL;
      }
      else
      {
        v33 = CGlobalStore::GetNegotiatePackage(*v2, &v74);
        v1 = v33;
        v57 = v33;
        if ( !v33 )
        {
          if ( (unsigned __int8)WinStationQueryInformationW(0LL, v3, 14LL, &v80, 24, &ReturnLength) )
          {
            if ( GetTokenInformation(TokenHandle, TokenStatistics, TokenInformation, 0x38u, &ReturnLength) )
            {
              v116 = 0uLL;
              v115 = 1026LL;
              v38 = v2[3];
              HIDWORD(v115) = *((_DWORD *)v38 + 32);
              LODWORD(v116) = *((_DWORD *)v38 + 33);
              *(_QWORD *)((char *)&v116 + 4) = v118;
              v39 = LsaCallAuthenticationPackage(v78, v74, &v115, 0x18u, &v83, v76, &v64);
              if ( v39 < 0 || v64 < 0 )
              {
                if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
                  && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                {
                  WPP_SF_DD(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    99LL,
                    &WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids,
                    (unsigned int)v39,
                    v64);
                }
              }
              else if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
                     && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                     && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
              {
                WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 100LL, &WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids);
              }
            }
            else if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
                   && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                   && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              LastError = GetLastError();
              WPP_SF_D(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                98LL,
                &WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids,
                LastError);
            }
            CloseHandle(TokenHandle);
          }
          else if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
                 && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v36 = GetLastError();
            WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 97LL, &WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids, v36);
          }
LABEL_148:
          memset_0(&v96, 0, 0x60uLL);
          v40 = v2[3];
          v41 = *((_QWORD *)v40 + 29);
          *(_QWORD *)&v96 = *(_QWORD *)(v41 + 16);
          *((_QWORD *)&v96 + 1) = *(_QWORD *)(v41 + 32);
          v97 = *(_OWORD *)(v41 + 40);
          *(_DWORD *)&v98[56] = *(_DWORD *)(v41 + 152);
          *(_QWORD *)v98 = *(_QWORD *)((char *)v40 + 244);
          *(_OWORD *)&v98[8] = *(_OWORD *)((char *)v40 + 168);
          *(_OWORD *)&v98[24] = *(_OWORD *)((char *)v40 + 184);
          *(_OWORD *)&v98[40] = *(_OWORD *)((char *)v40 + 200);
          v111[0] = v96;
          v111[1] = v97;
          v111[2] = *(_OWORD *)v98;
          v111[3] = *(_OWORD *)&v98[16];
          v111[4] = *(_OWORD *)&v98[32];
          v111[5] = *(_OWORD *)&v98[48];
          updated = WmsgSendReconnectionUpdateMessage(v3, v111, &v69);
          if ( updated )
          {
            v43 = I_RpcMapWin32Status(updated);
            v69 = v43;
          }
          else
          {
            v43 = v69;
          }
          if ( v43 < 0 )
          {
            v7 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_D(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                101LL,
                &WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids,
                (unsigned int)v43);
              v7 = WPP_GLOBAL_Control;
            }
            goto LABEL_18;
          }
          v7 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 102LL, &WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids);
LABEL_160:
            v7 = WPP_GLOBAL_Control;
            goto LABEL_18;
          }
          goto LABEL_18;
        }
        v34 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_148;
        }
        v35 = 96LL;
      }
      WPP_SF_D(*((_QWORD *)v34 + 2), v35, &WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids, v33);
      goto LABEL_148;
    }
    if ( (_DWORD)v9 == 3 )
    {
      v92 = 0uLL;
      v93 = 0LL;
      IsBoundToConsole = CSession::IsBoundToConsole(v2[2]);
      v29 = 30000LL;
      if ( IsBoundToConsole )
        v29 = 120000LL;
      v105 = v92;
      v106 = v93;
      ToSetTimeout(v29, &v105);
      v1 = WluiDisplayTSReconnectOptions(v58, (_DWORD)v61, v30, (unsigned int)&v59, (__int64)&v71);
      v57 = v1;
      ToResetTimeout();
      if ( v1 )
      {
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_104;
        }
        v18 = 103LL;
LABEL_102:
        v27 = v1;
      }
      else
      {
        if ( !(unsigned __int8)IsWinStationConnectAndLockDesktopPresent(v31) )
          goto LABEL_160;
        v32 = WinStationReportUIResult(v70, v59, v71);
        v1 = v32;
        v57 = v32;
        if ( !v32 )
          goto LABEL_160;
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_104;
        }
        v18 = 104LL;
        v27 = v32;
      }
LABEL_103:
      WPP_SF_D(*((_QWORD *)v7 + 2), v18, &WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids, v27);
      v7 = WPP_GLOBAL_Control;
      goto LABEL_104;
    }
    if ( (_DWORD)v9 != 4 )
    {
      if ( (_DWORD)v9 == 5 )
      {
        v88 = 0uLL;
        v89 = 0LL;
        v20 = CSession::IsBoundToConsole(v2[2]);
        v21 = 30000LL;
        if ( v20 )
          v21 = 120000LL;
        v101 = v88;
        v102 = v89;
        ToSetTimeout(v21, &v101);
        WlDisplayMessageByResourceId(0x3E8u, 0x7E4u, 0x10u, &v66, v2[3]);
        ToResetTimeout();
        v56 = 2;
        v1 = 0;
        v57 = 0;
        v7 = WPP_GLOBAL_Control;
        goto LABEL_18;
      }
      if ( (_DWORD)v9 == 6 )
      {
        v86 = 0uLL;
        v87 = 0LL;
        v15 = CSession::IsBoundToConsole(v2[2]);
        v16 = 30000LL;
        if ( v15 )
          v16 = 120000LL;
        v99 = v86;
        v100 = v87;
        ToSetTimeout(v16, &v99);
        v1 = DisplayDisconnectRefusedMessage((struct _WLSM_GLOBAL_CONTEXT *)v2, *v61);
        v57 = v1;
        ToResetTimeout();
        if ( !v1 )
        {
          if ( (unsigned __int8)IsWinStationConnectAndLockDesktopPresent(v17) )
          {
            v19 = WinStationReportUIResult(v70, 1LL, 0xFFFFFFFFLL);
            v1 = v19;
            v57 = v19;
            if ( v19 )
            {
              v7 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                WPP_SF_D(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  108LL,
                  &WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids,
                  v19);
                v7 = WPP_GLOBAL_Control;
              }
              v56 = 2;
              v4 = v1 != 995;
              v85 = v4;
              goto LABEL_18;
            }
          }
          goto LABEL_160;
        }
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v18 = 107LL;
          goto LABEL_102;
        }
      }
      else
      {
        if ( v7 != (CSession *)&WPP_GLOBAL_Control && (*((_DWORD *)v7 + 7) & 0x1000) != 0 && *((_BYTE *)v7 + 25) >= 2u )
        {
          WPP_SF_D(*((_QWORD *)v7 + 2), 109LL, &WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids, v9);
          v7 = WPP_GLOBAL_Control;
        }
        v1 = 87;
        v57 = 87;
      }
      goto LABEL_104;
    }
    v90 = 0uLL;
    v91 = 0LL;
    v22 = CSession::IsBoundToConsole(v2[2]);
    v23 = 30000LL;
    if ( v22 )
      v23 = 120000LL;
    v103 = v90;
    v104 = v91;
    ToSetTimeout(v23, &v103);
    v59 = 2;
    v60 = -1;
    if ( (v68 & 4) != 0 )
      v24 = WluiDisplayTSDisconnectOptionsList(v58, v61, v68, &v59, &v60);
    else
      v24 = WluiDisplayTSDisconnectOptionsMessage(v58, v61, v68, &v59, &v60);
    v1 = v24;
    v57 = v24;
    ToResetTimeout();
    if ( v1 )
    {
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v18 = 105LL;
        goto LABEL_102;
      }
LABEL_104:
      v56 = 2;
      goto LABEL_18;
    }
    if ( (unsigned __int8)IsWinStationConnectAndLockDesktopPresent(v25) )
    {
      v26 = WinStationReportUIResult(v70, v59, v60);
      v1 = v26;
      v57 = v26;
      if ( v26 )
      {
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_104;
        }
        v18 = 106LL;
        v27 = v26;
        goto LABEL_103;
      }
    }
    v1 = DisplayWaitDisconnectStatusMessage((struct _WLSM_GLOBAL_CONTEXT *)v2, v60);
    v57 = v1;
    v5 = 1;
    v82 = 1;
    v7 = WPP_GLOBAL_Control;
LABEL_18:
    if ( v61 )
    {
      WinStationFreeMemory(v61);
      v61 = 0LL;
      v7 = WPP_GLOBAL_Control;
    }
    if ( v56 - 1 <= 1 )
      goto LABEL_21;
  }
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 89LL, &WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids, v1);
    v7 = WPP_GLOBAL_Control;
  }
  v56 = 2;
LABEL_21:
  if ( v7 != (CSession *)&WPP_GLOBAL_Control && (*((_DWORD *)v7 + 7) & 0x1000) != 0 && *((_BYTE *)v7 + 25) >= 4u )
  {
    WPP_SF_D(*((_QWORD *)v7 + 2), 110LL, &WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids, v56);
    v7 = WPP_GLOBAL_Control;
  }
  if ( v56 == 2 )
  {
    if ( v1 && v4 )
    {
      CUser::ImpersonateUser(v2[3], 0);
      v45 = MyFormatMessage(v1);
      String = AllocAndLoadString(0x3E8u, (HANDLE *)v2[3]);
      *(_QWORD *)ReturnBufferLength = String;
      CUser::StopImpersonating(v47);
      if ( v45 )
      {
        v94 = 0uLL;
        v95 = 0LL;
        v48 = !CSession::IsBoundToConsole(v2[2]);
        v49 = 30000;
        if ( !v48 )
          v49 = 120000;
        v107 = v94;
        v108 = v95;
        ToSetTimeout(v49, &v107);
        WlDisplayMessage(String, v45, 0x10u, &v66);
        ToResetTimeout();
        LocalFree(v45);
      }
      if ( String )
        UHHeapFree(ReturnBufferLength);
    }
    if ( v3 != -1 )
    {
      v50 = CSession::IsBoundToConsole(v2[2]);
      CGlobalStore::StopGlobalTraceLoggingActivity((RTL_SRWLOCK *)*v2, *((_DWORD *)v2[2] + 22), 1, 1, !v50, 0, 0, 0, 0);
    }
  }
  else if ( *((_DWORD *)v2[2] + 55) )
  {
    if ( v7 != (CSession *)&WPP_GLOBAL_Control && (*((_DWORD *)v7 + 7) & 0x1000) != 0 && *((_BYTE *)v7 + 25) >= 2u )
      WPP_SF_(*((_QWORD *)v7 + 2), 111LL, &WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids);
    v51 = AllocAndLoadString(0x3E8u, (HANDLE *)v2[3]);
    *(_QWORD *)AuthenticationPackage = v51;
    v52 = AllocAndLoadString(0x7EDu, (HANDLE *)v2[3]);
    *(_QWORD *)v76 = v52;
    if ( v52 )
    {
      v80 = 0uLL;
      TokenHandle = 0LL;
      v48 = !CSession::IsBoundToConsole(v2[2]);
      v53 = 30000;
      if ( !v48 )
        v53 = 120000;
      v109 = v80;
      v110 = TokenHandle;
      ToSetTimeout(v53, &v109);
      WlDisplayMessage(v51, v52, 0x10u, &v66);
      ToResetTimeout();
      UHHeapFree(v76);
    }
    if ( v51 )
      UHHeapFree(AuthenticationPackage);
    v54 = v2[3];
    if ( v54 )
      (**(void (__fastcall ***)(CGlobalStore *, __int64))v54)(v54, 1LL);
    v2[3] = 0LL;
    AsyncLogoffSupportSetUser(0LL);
  }
  else if ( v5 )
  {
    WlDisplayStatusByResourceId(0x3EAu, 4u, 0x10u, 0LL);
  }
  result = 13LL;
  if ( qword_14009A5B8 )
    return SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)qword_14009A5B8);
  return result;
}
