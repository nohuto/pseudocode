/*
 * XREFs of ?WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140013A70
 * Callers:
 *     <none>
 * Callees:
 *     ?ResetAutoLock@CSession@@QEAAXW4AutoLockStopReason@1@K@Z @ 0x140002598 (-ResetAutoLock@CSession@@QEAAXW4AutoLockStopReason@1@K@Z.c)
 *     ?FreeCredentialContext@CGlobalStore@@QEAAXW4CredentialContextType@1@@Z @ 0x1400042DC (-FreeCredentialContext@CGlobalStore@@QEAAXW4CredentialContextType@1@@Z.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x1400055AC (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x14000F4E4 (-ToResetTimeout@@YAKXZ.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x14000F88C (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     ?StopGlobalTraceLoggingActivity@CGlobalStore@@QEAAXKW4WinLogonActivityStopReason@@W4WinLogonActivityType@@HHHKH@Z @ 0x14000FE7C (-StopGlobalTraceLoggingActivity@CGlobalStore@@QEAAXKW4WinLogonActivityStopReason@@W4WinLogonActi.c)
 *     ?GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z @ 0x14001558C (-GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z.c)
 *     ?GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z @ 0x1400156B8 (-GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x14001F410 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x1400239F0 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140023A3C (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x140028798 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     SignalManagerSetSignal @ 0x14002ACF0 (SignalManagerSetSignal.c)
 *     UHHeapFree @ 0x140032AA8 (UHHeapFree.c)
 *     __security_check_cookie @ 0x140035A10 (__security_check_cookie.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x140037D14 (IsWinStationConnectAndLockDesktopPresent.c)
 *     memset_0 @ 0x140039A46 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x140039A70 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x14005BB1C (WPP_SF_.c)
 *     WPP_SF_d @ 0x14005BB40 (WPP_SF_d.c)
 *     WPP_SF_S @ 0x14005BB7C (WPP_SF_S.c)
 *     WPP_SF_dd @ 0x14005BBDC (WPP_SF_dd.c)
 *     ?AsyncLogoffSupportSetUser@@YAXPEAX@Z @ 0x140066DE4 (-AsyncLogoffSupportSetUser@@YAXPEAX@Z.c)
 *     ?DisplayDisconnectRefusedMessage@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x140067D2C (-DisplayDisconnectRefusedMessage@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?DisplayWaitDisconnectStatusMessage@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x140067FBC (-DisplayWaitDisconnectStatusMessage@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?ImpersonateUser@CUser@@QEAAKH@Z @ 0x140076B0C (-ImpersonateUser@CUser@@QEAAKH@Z.c)
 *     ?CleanupCredentialContextReg@@YAXXZ @ 0x140079FC8 (-CleanupCredentialContextReg@@YAXXZ.c)
 *     ?MyFormatMessage@@YAPEAGK@Z @ 0x14007C8E8 (-MyFormatMessage@@YAPEAGK@Z.c)
 *     ?SetCredentialContextReg@@YAXPEBG@Z @ 0x14007CCD0 (-SetCredentialContextReg@@YAXPEBG@Z.c)
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z @ 0x14007DDB0 (-WlDisplayMessage@@YAKPEBG0IPEAI@Z.c)
 *     ?WlDisplayMessageByResourceId@@YAKIIIPEAIPEAVCUser@@@Z @ 0x14007DEB4 (-WlDisplayMessageByResourceId@@YAKIIIPEAIPEAVCUser@@@Z.c)
 *     ?WluiDisplayTSDisconnectOptionsList@@YAKKPEAKK00@Z @ 0x140089750 (-WluiDisplayTSDisconnectOptionsList@@YAKKPEAKK00@Z.c)
 *     ?WluiDisplayTSDisconnectOptionsMessage@@YAKKPEAKK00@Z @ 0x1400897F4 (-WluiDisplayTSDisconnectOptionsMessage@@YAKKPEAKK00@Z.c)
 *     WluiDisplayTSReconnectOptions @ 0x14008A02C (WluiDisplayTSReconnectOptions.c)
 *     WmsgSendReconnectionUpdateMessage @ 0x14008A744 (WmsgSendReconnectionUpdateMessage.c)
 */

__int64 __fastcall WLGeneric_FindDestinationSession_Execute(
        struct _StateMachineCallContext *a1,
        __int64 a2,
        __int64 a3)
{
  DWORD NegotiatePackage; // ebx
  __int64 *v4; // rsi
  unsigned int v5; // r15d
  BOOL v6; // r13d
  char v7; // r12
  CMachine *v8; // rcx
  __int64 v9; // r9
  __int64 v10; // r9
  CMachine **v11; // rdx
  unsigned int v12; // eax
  __int64 v13; // rcx
  NTSTATUS v14; // eax
  __int64 v15; // rbx
  DWORD LastError; // eax
  int v17; // eax
  __int64 v18; // rdx
  int v19; // eax
  int v20; // eax
  unsigned int v21; // eax
  int IsBoundToConsole; // eax
  int v23; // r8d
  CMachine *v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // r9
  DWORD v27; // eax
  __int64 v28; // rcx
  NTSTATUS v29; // eax
  __int64 v30; // rdx
  __int64 v31; // rcx
  RPC_STATUS updated; // eax
  __int64 v33; // rdx
  unsigned __int16 *v34; // rdi
  unsigned __int16 *String; // rbx
  CUser *v36; // rcx
  int v37; // eax
  int v38; // eax
  const unsigned __int16 *v39; // rbx
  const unsigned __int16 *v40; // rdi
  int v41; // eax
  __int64 v42; // rbx
  __int64 result; // rax
  unsigned int v44; // [rsp+50h] [rbp-2F8h] BYREF
  int v45; // [rsp+54h] [rbp-2F4h]
  unsigned int v46; // [rsp+58h] [rbp-2F0h] BYREF
  unsigned int v47; // [rsp+5Ch] [rbp-2ECh] BYREF
  unsigned int v48; // [rsp+60h] [rbp-2E8h] BYREF
  int v49; // [rsp+64h] [rbp-2E4h]
  unsigned int *v50; // [rsp+68h] [rbp-2E0h] BYREF
  char v51; // [rsp+70h] [rbp-2D8h]
  unsigned int v52; // [rsp+74h] [rbp-2D4h] BYREF
  NTSTATUS v53; // [rsp+78h] [rbp-2D0h] BYREF
  NTSTATUS ProtocolStatus; // [rsp+7Ch] [rbp-2CCh] BYREF
  unsigned int v55; // [rsp+80h] [rbp-2C8h] BYREF
  __int64 v56; // [rsp+88h] [rbp-2C0h] BYREF
  unsigned int v57; // [rsp+90h] [rbp-2B8h] BYREF
  int v58; // [rsp+94h] [rbp-2B4h] BYREF
  int v59; // [rsp+98h] [rbp-2B0h]
  __int64 v60; // [rsp+A0h] [rbp-2A8h] BYREF
  __int128 v61; // [rsp+A8h] [rbp-2A0h]
  __int64 v62; // [rsp+B8h] [rbp-290h]
  unsigned int v63; // [rsp+C0h] [rbp-288h] BYREF
  unsigned int v64; // [rsp+C4h] [rbp-284h]
  DWORD ReturnLength; // [rsp+C8h] [rbp-280h] BYREF
  ULONG v66; // [rsp+CCh] [rbp-27Ch] BYREF
  ULONG AuthenticationPackage; // [rsp+D0h] [rbp-278h] BYREF
  LPCVOID lpData; // [rsp+D8h] [rbp-270h] BYREF
  HANDLE v69; // [rsp+E0h] [rbp-268h] BYREF
  HANDLE LsaHandle; // [rsp+E8h] [rbp-260h] BYREF
  ULONG ReturnBufferLength[2]; // [rsp+F0h] [rbp-258h] BYREF
  ULONG v72[2]; // [rsp+F8h] [rbp-250h] BYREF
  __int128 v73; // [rsp+100h] [rbp-248h] BYREF
  __int64 v74; // [rsp+110h] [rbp-238h]
  __int128 v75; // [rsp+120h] [rbp-228h] BYREF
  __int64 v76; // [rsp+130h] [rbp-218h]
  BOOL v77; // [rsp+140h] [rbp-208h]
  PVOID v78; // [rsp+148h] [rbp-200h] BYREF
  PVOID ProtocolReturnBuffer; // [rsp+150h] [rbp-1F8h] BYREF
  int v80; // [rsp+158h] [rbp-1F0h]
  __int128 v81; // [rsp+160h] [rbp-1E8h]
  __int64 v82; // [rsp+170h] [rbp-1D8h]
  __int128 v83; // [rsp+180h] [rbp-1C8h] BYREF
  __int128 v84; // [rsp+190h] [rbp-1B8h]
  _BYTE v85[64]; // [rsp+1A0h] [rbp-1A8h]
  __int128 v86; // [rsp+1E0h] [rbp-168h] BYREF
  __int64 v87; // [rsp+1F0h] [rbp-158h]
  __int128 v88; // [rsp+200h] [rbp-148h] BYREF
  __int64 v89; // [rsp+210h] [rbp-138h]
  __int128 v90; // [rsp+220h] [rbp-128h] BYREF
  __int64 v91; // [rsp+230h] [rbp-118h]
  __int128 v92; // [rsp+240h] [rbp-108h] BYREF
  __int64 v93; // [rsp+250h] [rbp-F8h]
  _OWORD v94[6]; // [rsp+260h] [rbp-E8h] BYREF
  __int64 ProtocolSubmitBuffer; // [rsp+2C0h] [rbp-88h] BYREF
  __int64 v96; // [rsp+2C8h] [rbp-80h]
  HANDLE TokenHandle; // [rsp+2D0h] [rbp-78h]
  __int64 v98; // [rsp+2D8h] [rbp-70h] BYREF
  __int128 v99; // [rsp+2E0h] [rbp-68h]
  _BYTE TokenInformation[8]; // [rsp+2F0h] [rbp-58h] BYREF
  __int64 v101; // [rsp+2F8h] [rbp-50h]

  NegotiatePackage = 0;
  v4 = (__int64 *)*((_QWORD *)a1 + 1);
  v49 = 0;
  v60 = 0LL;
  v44 = 0;
  v46 = 0;
  v50 = 0LL;
  v5 = -1;
  v57 = 0;
  v55 = 0;
  v6 = 1;
  v59 = 0;
  v7 = 0;
  lpData = *(LPCVOID *)(*v4 + 112);
  v8 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 92LL, &WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids);
    v8 = WPP_GLOBAL_Control;
  }
  while ( 1 )
  {
    v9 = *(unsigned int *)(v4[2] + 352);
    if ( !(_DWORD)v9 )
      goto LABEL_4;
    if ( v8 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v8 + 7) & 0x1000) != 0 && *((_BYTE *)v8 + 25) >= 4u )
      WPP_SF_d(*((_QWORD *)v8 + 2), 93LL, &WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids, v9);
    if ( !(unsigned __int8)IsWinStationConnectAndLockDesktopPresent()
      || !(unsigned __int8)IsWinStationConnectAndLockDesktopPresent() )
    {
      goto LABEL_55;
    }
    v56 = 0LL;
    v52 = 0;
    if ( (unsigned __int8)WinStationGetAllUserSessions(0LL, *(_QWORD *)(v4[4] + 160), &v56, &v52) )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_dd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          94LL,
          &WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids,
          v52,
          *(_DWORD *)(v56 + 4));
      }
      if ( (unsigned __int8)IsWinStationConnectAndLockDesktopPresent() )
      {
        if ( lpData )
          SetCredentialContextReg(lpData);
        if ( (unsigned __int8)WinStationConnectAndLockDesktop(0LL, *(unsigned int *)(v56 + 4)) )
        {
          v5 = *(_DWORD *)(v56 + 4);
          v64 = v5;
          v7 = 1;
          v51 = 1;
          CSession::ResetAutoLock(v4[2], 2, v5);
        }
        else
        {
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            LastError = GetLastError();
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              95LL,
              &WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids,
              LastError);
          }
          CleanupCredentialContextReg();
        }
      }
      WinStationFreeUserSessionInfo(v56, v52);
      v56 = 0LL;
      goto LABEL_55;
    }
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 96LL, &WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids);
LABEL_55:
      v8 = WPP_GLOBAL_Control;
    }
LABEL_4:
    if ( v7 )
    {
      v10 = 2LL;
      v44 = 2;
LABEL_60:
      v11 = &WPP_GLOBAL_Control;
      goto LABEL_10;
    }
    if ( (unsigned __int8)IsWinStationConnectAndLockDesktopPresent() )
    {
      NegotiatePackage = WinStationNegotiateSession(&v60, *(_QWORD *)(v4[4] + 136), &v44, &v46, &v50, &v57);
      v45 = NegotiatePackage;
      v10 = v44;
    }
    else
    {
      NegotiatePackage = 0;
      v45 = 0;
      v10 = 1LL;
      v44 = 1;
    }
    if ( NegotiatePackage )
      break;
    v8 = WPP_GLOBAL_Control;
    v11 = &WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_dd(*((_QWORD *)WPP_GLOBAL_Control + 2), 98LL, &WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids, v10, v46);
      v10 = v44;
      v8 = WPP_GLOBAL_Control;
      goto LABEL_60;
    }
LABEL_10:
    if ( (_DWORD)v10 != 1 )
    {
      if ( (_DWORD)v10 != 2 )
      {
        switch ( (_DWORD)v10 )
        {
          case 3:
            v61 = 0uLL;
            v62 = 0LL;
            IsBoundToConsole = CSession::IsBoundToConsole((CSession *)v4[2]);
            v92 = v61;
            v93 = v62;
            ToSetTimeout(IsBoundToConsole != 0 ? 120000 : 30000, (__int64)&v92);
            NegotiatePackage = WluiDisplayTSReconnectOptions(v46, (_DWORD)v50, v23, (unsigned int)&v47, (__int64)&v63);
            v45 = NegotiatePackage;
            ToResetTimeout();
            if ( NegotiatePackage )
            {
              v8 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
                || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
                || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
              {
                goto LABEL_105;
              }
              v18 = 111LL;
            }
            else
            {
              if ( !(unsigned __int8)IsWinStationConnectAndLockDesktopPresent() )
                break;
              NegotiatePackage = WinStationReportUIResult(v60, v47, v63);
              v45 = NegotiatePackage;
              if ( !NegotiatePackage )
                break;
              v8 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
                || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
                || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
              {
                goto LABEL_105;
              }
              v18 = 112LL;
            }
            goto LABEL_104;
          case 4:
            v75 = 0uLL;
            v76 = 0LL;
            v20 = CSession::IsBoundToConsole((CSession *)v4[2]);
            v90 = v75;
            v91 = v76;
            ToSetTimeout(v20 != 0 ? 120000 : 30000, (__int64)&v90);
            v47 = 2;
            v48 = -1;
            if ( (v57 & 4) != 0 )
              v21 = WluiDisplayTSDisconnectOptionsList(v46, v50, v57, &v47, &v48);
            else
              v21 = WluiDisplayTSDisconnectOptionsMessage(v46, v50, v57, &v47, &v48);
            NegotiatePackage = v21;
            v45 = v21;
            ToResetTimeout();
            if ( NegotiatePackage )
            {
              v8 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
                || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
                || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
              {
                goto LABEL_105;
              }
              v18 = 113LL;
              goto LABEL_104;
            }
            if ( (unsigned __int8)IsWinStationConnectAndLockDesktopPresent() )
            {
              NegotiatePackage = WinStationReportUIResult(v60, v47, v48);
              v45 = NegotiatePackage;
              if ( NegotiatePackage )
              {
                v8 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
                  || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
                  || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
                {
                  goto LABEL_105;
                }
                v18 = 114LL;
                goto LABEL_104;
              }
            }
            NegotiatePackage = DisplayWaitDisconnectStatusMessage((struct _WLSM_GLOBAL_CONTEXT *)v4, v48);
            v45 = NegotiatePackage;
            v59 = 1;
            v80 = 1;
            break;
          case 5:
            v73 = 0uLL;
            v74 = 0LL;
            v19 = CSession::IsBoundToConsole((CSession *)v4[2]);
            v88 = v73;
            v89 = v74;
            ToSetTimeout(v19 != 0 ? 120000 : 30000, (__int64)&v88);
            WlDisplayMessageByResourceId(0x3E8u, 0x7E4u, 0x10u, &v55, (struct CUser *)v4[4]);
            ToResetTimeout();
            v44 = 2;
            NegotiatePackage = 0;
            v45 = 0;
            break;
          case 6:
            v81 = 0uLL;
            v82 = 0LL;
            v17 = CSession::IsBoundToConsole((CSession *)v4[2]);
            v86 = v81;
            v87 = v82;
            ToSetTimeout(v17 != 0 ? 120000 : 30000, (__int64)&v86);
            NegotiatePackage = DisplayDisconnectRefusedMessage((struct _WLSM_GLOBAL_CONTEXT *)v4, *v50);
            v45 = NegotiatePackage;
            ToResetTimeout();
            if ( NegotiatePackage )
            {
              v8 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
                || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
                || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
              {
                goto LABEL_105;
              }
              v18 = 115LL;
LABEL_104:
              WPP_SF_d(*((_QWORD *)v8 + 2), v18, &WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids, NegotiatePackage);
              v8 = WPP_GLOBAL_Control;
LABEL_105:
              v44 = 2;
              goto LABEL_18;
            }
            if ( (unsigned __int8)IsWinStationConnectAndLockDesktopPresent() )
            {
              NegotiatePackage = WinStationReportUIResult(v60, 1LL, 0xFFFFFFFFLL);
              v45 = NegotiatePackage;
              if ( NegotiatePackage )
              {
                v8 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                  && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                {
                  WPP_SF_d(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    116LL,
                    &WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids,
                    NegotiatePackage);
                  v8 = WPP_GLOBAL_Control;
                }
                v44 = 2;
                v6 = NegotiatePackage != 995;
                v77 = v6;
                goto LABEL_18;
              }
            }
            break;
          default:
            if ( v8 != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)v8 + 7) & 0x1000) != 0
              && *((_BYTE *)v8 + 25) >= 2u )
            {
              WPP_SF_d(*((_QWORD *)v8 + 2), 117LL, &WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids, v10);
              v8 = WPP_GLOBAL_Control;
            }
            NegotiatePackage = 87;
            v45 = 87;
            goto LABEL_105;
        }
LABEL_161:
        v8 = WPP_GLOBAL_Control;
        goto LABEL_18;
      }
      WLEventWrite(&WLDiagEvt_LogonCancel_Stop);
      if ( !v7 && v46 && v50 )
      {
        v5 = *v50;
        v64 = *v50;
      }
      if ( v5 == -1 )
        goto LABEL_161;
      v53 = 0;
      v78 = 0LL;
      v69 = 0LL;
      memset_0(TokenInformation, 0, 0x38uLL);
      NegotiatePackage = CGlobalStore::GetLsaHandle((CGlobalStore *)*v4, &v69);
      v45 = NegotiatePackage;
      if ( NegotiatePackage )
      {
        v24 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v25 = 103LL;
LABEL_122:
          v26 = NegotiatePackage;
LABEL_133:
          WPP_SF_d(*((_QWORD *)v24 + 2), v25, &WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids, v26);
        }
      }
      else
      {
        NegotiatePackage = CGlobalStore::GetNegotiatePackage((CGlobalStore *)*v4, &v66);
        v45 = NegotiatePackage;
        if ( NegotiatePackage )
        {
          v24 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v25 = 104LL;
            goto LABEL_122;
          }
        }
        else if ( (unsigned __int8)WinStationQueryInformationW(0LL, v5, 14LL, &ProtocolSubmitBuffer, 24, &ReturnLength) )
        {
          if ( GetTokenInformation(TokenHandle, TokenStatistics, TokenInformation, 0x38u, &ReturnLength) )
          {
            *(_QWORD *)&v99 = 0LL;
            *((_QWORD *)&v99 + 1) = 0x400000000LL;
            v98 = 1026LL;
            v28 = v4[4];
            HIDWORD(v98) = *(_DWORD *)(v28 + 128);
            LODWORD(v99) = *(_DWORD *)(v28 + 132);
            *(_QWORD *)((char *)&v99 + 4) = v101;
            v29 = LsaCallAuthenticationPackage(v69, v66, &v98, 0x18u, &v78, v72, &v53);
            if ( v29 < 0 || v53 < 0 )
            {
              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                WPP_SF_dd(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  107LL,
                  &WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids,
                  (unsigned int)v29,
                  v53);
              }
            }
            else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                   && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                   && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 108LL, &WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids);
            }
          }
          else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                 && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v27 = GetLastError();
            WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 106LL, &WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids, v27);
          }
          CloseHandle(TokenHandle);
        }
        else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
               && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
               && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v26 = GetLastError();
          v25 = 105LL;
          v24 = WPP_GLOBAL_Control;
          goto LABEL_133;
        }
      }
      memset_0(&v83, 0, 0x60uLL);
      v30 = v4[4];
      v31 = *(_QWORD *)(v30 + 232);
      *(_QWORD *)&v83 = *(_QWORD *)(v31 + 16);
      *((_QWORD *)&v83 + 1) = *(_QWORD *)(v31 + 32);
      v84 = *(_OWORD *)(v31 + 40);
      *(_DWORD *)&v85[56] = *(_DWORD *)(v31 + 152);
      *(_QWORD *)v85 = *(_QWORD *)(v30 + 244);
      *(_OWORD *)&v85[8] = *(_OWORD *)(v30 + 168);
      *(_OWORD *)&v85[24] = *(_OWORD *)(v30 + 184);
      *(_OWORD *)&v85[40] = *(_OWORD *)(v30 + 200);
      v94[0] = v83;
      v94[1] = v84;
      v94[2] = *(_OWORD *)v85;
      v94[3] = *(_OWORD *)&v85[16];
      v94[4] = *(_OWORD *)&v85[32];
      v94[5] = *(_OWORD *)&v85[48];
      updated = WmsgSendReconnectionUpdateMessage(v5, v94, &v58);
      if ( updated )
        v58 = I_RpcMapWin32Status(updated);
      v10 = (unsigned int)v58;
      if ( v58 >= 0 )
      {
        v8 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
        {
          goto LABEL_18;
        }
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 110LL, &WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids);
      }
      else
      {
        v8 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_18;
        }
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          109LL,
          &WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids,
          (unsigned int)v58);
      }
      goto LABEL_161;
    }
    NegotiatePackage = 0;
    ProtocolStatus = 0;
    ProtocolReturnBuffer = 0LL;
    LsaHandle = 0LL;
    v12 = CGlobalStore::GetLsaHandle((CGlobalStore *)*v4, &LsaHandle);
    v45 = v12;
    if ( v12 )
    {
      v8 = WPP_GLOBAL_Control;
      v11 = &WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_17;
      }
      v33 = 99LL;
LABEL_166:
      WPP_SF_d(*((_QWORD *)v8 + 2), v33, &WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids, v12);
      goto LABEL_177;
    }
    v12 = CGlobalStore::GetNegotiatePackage((CGlobalStore *)*v4, &AuthenticationPackage);
    v45 = v12;
    if ( v12 )
    {
      v8 = WPP_GLOBAL_Control;
      v11 = &WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_17;
      }
      v33 = 100LL;
      goto LABEL_166;
    }
    v96 = 0LL;
    TokenHandle = (HANDLE)0x200000000LL;
    ProtocolSubmitBuffer = 1026LL;
    v13 = v4[4];
    HIDWORD(ProtocolSubmitBuffer) = *(_DWORD *)(v13 + 128);
    LODWORD(v96) = *(_DWORD *)(v13 + 132);
    v14 = LsaCallAuthenticationPackage(
            LsaHandle,
            AuthenticationPackage,
            &ProtocolSubmitBuffer,
            0x18u,
            &ProtocolReturnBuffer,
            ReturnBufferLength,
            &ProtocolStatus);
    v10 = (unsigned int)v14;
    if ( v14 < 0 || ProtocolStatus < 0 )
    {
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_17;
      }
      WPP_SF_dd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        101LL,
        &WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids,
        (unsigned int)v14,
        ProtocolStatus);
    }
    else
    {
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
      {
        goto LABEL_17;
      }
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 102LL, &WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids);
    }
LABEL_177:
    v8 = WPP_GLOBAL_Control;
LABEL_17:
    v45 = 0;
LABEL_18:
    if ( v50 )
    {
      WinStationFreeMemory(v50, v11, a3, v10);
      v50 = 0LL;
      v8 = WPP_GLOBAL_Control;
    }
    if ( v44 - 1 <= 1 )
      goto LABEL_21;
  }
  v8 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      97LL,
      &WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids,
      NegotiatePackage);
    v8 = WPP_GLOBAL_Control;
  }
  v44 = 2;
LABEL_21:
  if ( v8 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v8 + 7) & 0x1000) != 0 && *((_BYTE *)v8 + 25) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)v8 + 2), 118LL, &WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids, v44);
    v8 = WPP_GLOBAL_Control;
  }
  if ( v44 == 2 )
  {
    v49 = 1;
    if ( NegotiatePackage && v6 )
    {
      CUser::ImpersonateUser((CUser *)v4[4], 0);
      v34 = MyFormatMessage(NegotiatePackage);
      String = AllocAndLoadString(0x3E8u, (struct CUser *)v4[4]);
      lpData = String;
      CUser::StopImpersonating(v36);
      if ( v34 )
      {
        v61 = 0uLL;
        v62 = 0LL;
        v37 = CSession::IsBoundToConsole((CSession *)v4[2]);
        v75 = v61;
        v76 = v62;
        ToSetTimeout(v37 != 0 ? 120000 : 30000, (__int64)&v75);
        WlDisplayMessage(String, v34, 0x10u, &v55);
        ToResetTimeout();
        LocalFree(v34);
      }
      if ( String )
        UHHeapFree(&lpData);
      v8 = WPP_GLOBAL_Control;
    }
    if ( v5 != -1 )
    {
      v38 = CSession::IsBoundToConsole((CSession *)v4[2]);
      CGlobalStore::StopGlobalTraceLoggingActivity(
        (RTL_SRWLOCK *)*v4,
        *(_DWORD *)(v4[2] + 88),
        1,
        1,
        v38 == 0,
        0,
        0,
        0,
        0);
      v8 = WPP_GLOBAL_Control;
    }
  }
  else if ( *(_DWORD *)(v4[2] + 220) )
  {
    if ( v8 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v8 + 7) & 0x1000) != 0 && *((_BYTE *)v8 + 25) >= 2u )
      WPP_SF_(*((_QWORD *)v8 + 2), 119LL, &WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids);
    v39 = AllocAndLoadString(0x3E8u, (struct CUser *)v4[4]);
    *(_QWORD *)v72 = v39;
    v40 = AllocAndLoadString(0x7EDu, (struct CUser *)v4[4]);
    *(_QWORD *)ReturnBufferLength = v40;
    if ( v40 )
    {
      v61 = 0uLL;
      v62 = 0LL;
      v41 = CSession::IsBoundToConsole((CSession *)v4[2]);
      v73 = v61;
      v74 = v62;
      ToSetTimeout(v41 != 0 ? 120000 : 30000, (__int64)&v73);
      WlDisplayMessage(v39, v40, 0x10u, &v55);
      ToResetTimeout();
      UHHeapFree(ReturnBufferLength);
    }
    if ( v39 )
      UHHeapFree(v72);
    if ( v4[4] )
      _guard_dispatch_icall_fptr();
    v4[4] = 0LL;
    AsyncLogoffSupportSetUser(0LL);
    v8 = WPP_GLOBAL_Control;
  }
  else
  {
    if ( v59 )
    {
      WlDisplayStatusByResourceId(0x3EAu, 4u, 0x10u, 0LL);
      v8 = WPP_GLOBAL_Control;
    }
    v15 = *v4;
    if ( *(_QWORD *)(*v4 + 112) )
    {
      if ( v8 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 4) != 0 && *((_BYTE *)v8 + 25) >= 4u )
        WPP_SF_S(*((_QWORD *)v8 + 2), 26LL, &WPP_fc4b16ab590c35f05064156ef30465af_Traceguids);
      CGlobalStore::FreeCredentialContext(v15, 1);
      *(_QWORD *)(v15 + 120) = *(_QWORD *)(v15 + 112);
      *(_QWORD *)(v15 + 112) = 0LL;
      v8 = WPP_GLOBAL_Control;
    }
  }
  v42 = *v4;
  if ( *(_QWORD *)(*v4 + 112) )
  {
    if ( v8 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 4) != 0 && *((_BYTE *)v8 + 25) >= 4u )
      WPP_SF_S(*((_QWORD *)v8 + 2), 24LL, &WPP_fc4b16ab590c35f05064156ef30465af_Traceguids);
    UHHeapFree(v42 + 112);
    *(_QWORD *)(v42 + 112) = 0LL;
  }
  result = 13LL;
  if ( qword_1400B7B70 )
    return SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)qword_1400B7B70);
  return result;
}
