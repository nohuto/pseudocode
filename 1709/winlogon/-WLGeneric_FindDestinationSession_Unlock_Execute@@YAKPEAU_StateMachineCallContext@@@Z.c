/*
 * XREFs of ?WLGeneric_FindDestinationSession_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14005A1A0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x140010300 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     ?StopGlobalTraceLoggingActivity@CGlobalStore@@QEAAXKW4WinLogonActivityStopReason@@W4WinLogonActivityType@@HHHKH@Z @ 0x140012310 (-StopGlobalTraceLoggingActivity@CGlobalStore@@QEAAXKW4WinLogonActivityStopReason@@W4WinLogonActi.c)
 *     ?GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z @ 0x140012E3C (-GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z.c)
 *     ?GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z @ 0x140012F5C (-GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140022280 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140029B34 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     __security_check_cookie @ 0x140032090 (__security_check_cookie.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x140033CB0 (IsWinStationConnectAndLockDesktopPresent.c)
 *     ?ResetAutoLock@CSession@@QEAAXW4AutoLockStopReason@1@K@Z @ 0x1400342E8 (-ResetAutoLock@CSession@@QEAAXW4AutoLockStopReason@1@K@Z.c)
 *     memset_0 @ 0x140034CDC (memset_0.c)
 *     WPP_SF_ @ 0x14004FC60 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14004FCD8 (WPP_SF_D.c)
 *     WPP_SF_DD @ 0x140062F90 (WPP_SF_DD.c)
 *     WmsgSendReconnectionUpdateMessage @ 0x140073A7C (WmsgSendReconnectionUpdateMessage.c)
 */

__int64 __fastcall WLGeneric_FindDestinationSession_Unlock_Execute(struct _StateMachineCallContext *a1)
{
  int v1; // esi
  __int64 v2; // r14
  CSession *v3; // rcx
  ULONG *v4; // rax
  ULONG v5; // r15d
  unsigned __int16 v6; // dx
  int v7; // r9d
  DWORD LastError; // eax
  DWORD v9; // eax
  int NegotiatePackage; // eax
  CSession *v11; // rcx
  unsigned __int16 v12; // dx
  DWORD v13; // eax
  __int64 v14; // rcx
  NTSTATUS v15; // eax
  __int64 v16; // rdx
  __int64 v17; // rcx
  RPC_STATUS updated; // eax
  BOOL IsBoundToConsole; // eax
  DWORD ReturnLength; // [rsp+50h] [rbp-188h] BYREF
  NTSTATUS ProtocolStatus; // [rsp+54h] [rbp-184h] BYREF
  ULONG AuthenticationPackage; // [rsp+58h] [rbp-180h] BYREF
  HANDLE LsaHandle; // [rsp+60h] [rbp-178h] BYREF
  ULONG ReturnBufferLength; // [rsp+68h] [rbp-170h] BYREF
  PVOID ProtocolReturnBuffer; // [rsp+70h] [rbp-168h] BYREF
  __int128 v27; // [rsp+80h] [rbp-158h] BYREF
  __int128 v28; // [rsp+90h] [rbp-148h]
  _BYTE v29[64]; // [rsp+A0h] [rbp-138h]
  _BYTE v30[16]; // [rsp+E0h] [rbp-F8h] BYREF
  HANDLE TokenHandle; // [rsp+F0h] [rbp-E8h]
  _OWORD v32[6]; // [rsp+100h] [rbp-D8h] BYREF
  __int64 ProtocolSubmitBuffer; // [rsp+160h] [rbp-78h] BYREF
  __int128 v34; // [rsp+168h] [rbp-70h]
  _BYTE TokenInformation[8]; // [rsp+178h] [rbp-60h] BYREF
  __int64 v36; // [rsp+180h] [rbp-58h]

  v1 = 0;
  v2 = *((_QWORD *)a1 + 1);
  v3 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x71u, (__int64)&WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids);
    v3 = WPP_GLOBAL_Control;
  }
  v4 = *(ULONG **)(v2 + 16);
  v5 = v4[62];
  if ( v5 == -1 )
  {
    v1 = 87;
    if ( v3 != (CSession *)&WPP_GLOBAL_Control && (*((_DWORD *)v3 + 7) & 0x1000) != 0 && *((_BYTE *)v3 + 25) >= 2u )
    {
      v6 = 114;
LABEL_10:
      WPP_SF_(*((_QWORD *)v3 + 2), v6, (__int64)&WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids);
      goto LABEL_76;
    }
    goto LABEL_76;
  }
  v7 = v4[80];
  if ( !v7 )
  {
    if ( !WTSConnectSessionW(v5, v4[22], (PWSTR)&pPassword, 0) )
    {
      LastError = GetLastError();
      v1 = LastError;
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x73u,
          (__int64)&WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids,
          LastError);
      }
      goto LABEL_76;
    }
    goto LABEL_32;
  }
  if ( v3 != (CSession *)&WPP_GLOBAL_Control && (*((_DWORD *)v3 + 7) & 0x1000) != 0 && *((_BYTE *)v3 + 25) >= 4u )
    WPP_SF_D(*((_QWORD *)v3 + 2), 0x74u, (__int64)&WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids, v7);
  CSession::ResetAutoLock(*(_QWORD *)(v2 + 16), 2, v5);
  if ( IsWinStationConnectAndLockDesktopPresent() )
  {
    if ( !(unsigned __int8)WinStationConnectAndLockDesktop(0LL, v5) )
    {
      v9 = GetLastError();
      v1 = v9;
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x76u,
          (__int64)&WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids,
          v9);
      }
      goto LABEL_76;
    }
LABEL_32:
    WLEventWrite(&WLDiagEvt_UnlockSuccess_Stop);
    ProtocolStatus = 0;
    ProtocolReturnBuffer = 0LL;
    LsaHandle = 0LL;
    memset_0(TokenInformation, 0, 0x38uLL);
    NegotiatePackage = CGlobalStore::GetLsaHandle(*(CGlobalStore **)v2, &LsaHandle);
    if ( NegotiatePackage )
    {
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_64;
      }
      v12 = 119;
    }
    else
    {
      NegotiatePackage = CGlobalStore::GetNegotiatePackage(*(CGlobalStore **)v2, &AuthenticationPackage);
      if ( NegotiatePackage )
      {
        v11 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_64;
        }
        v12 = 120;
      }
      else
      {
        if ( (unsigned __int8)WinStationQueryInformationW(0LL, v5, 14LL, v30, 24, &ReturnLength) )
        {
          if ( GetTokenInformation(TokenHandle, TokenStatistics, TokenInformation, 0x38u, &ReturnLength) )
          {
            v34 = 0uLL;
            ProtocolSubmitBuffer = 1026LL;
            v14 = *(_QWORD *)(v2 + 32);
            HIDWORD(ProtocolSubmitBuffer) = *(_DWORD *)(v14 + 128);
            LODWORD(v34) = *(_DWORD *)(v14 + 132);
            *(_QWORD *)((char *)&v34 + 4) = v36;
            v15 = LsaCallAuthenticationPackage(
                    LsaHandle,
                    AuthenticationPackage,
                    &ProtocolSubmitBuffer,
                    0x18u,
                    &ProtocolReturnBuffer,
                    &ReturnBufferLength,
                    &ProtocolStatus);
            if ( v15 < 0 || ProtocolStatus < 0 )
            {
              if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                WPP_SF_DD(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  123LL,
                  &WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids,
                  (unsigned int)v15,
                  ProtocolStatus);
              }
            }
            else if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
                   && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                   && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              WPP_SF_(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x7Cu,
                (__int64)&WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids);
            }
          }
          else if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
                 && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v13 = GetLastError();
            WPP_SF_D(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x7Au,
              (__int64)&WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids,
              v13);
          }
          CloseHandle(TokenHandle);
          goto LABEL_64;
        }
        if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
LABEL_64:
          memset_0(&v27, 0, 0x60uLL);
          v16 = *(_QWORD *)(v2 + 32);
          v17 = *(_QWORD *)(v16 + 232);
          *(_QWORD *)&v27 = *(_QWORD *)(v17 + 16);
          *((_QWORD *)&v27 + 1) = *(_QWORD *)(v17 + 32);
          v28 = *(_OWORD *)(v17 + 40);
          *(_DWORD *)&v29[56] = *(_DWORD *)(v17 + 152);
          *(_QWORD *)v29 = *(_QWORD *)(v16 + 244);
          *(_OWORD *)&v29[8] = *(_OWORD *)(v16 + 168);
          *(_OWORD *)&v29[24] = *(_OWORD *)(v16 + 184);
          *(_OWORD *)&v29[40] = *(_OWORD *)(v16 + 200);
          v32[0] = v27;
          v32[1] = v28;
          v32[2] = *(_OWORD *)v29;
          v32[3] = *(_OWORD *)&v29[16];
          v32[4] = *(_OWORD *)&v29[32];
          v32[5] = *(_OWORD *)&v29[48];
          updated = WmsgSendReconnectionUpdateMessage(v5, v32, &ReturnLength);
          if ( updated )
            ReturnLength = I_RpcMapWin32Status(updated);
          if ( (ReturnLength & 0x80000000) == 0 )
          {
            if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              WPP_SF_(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x7Eu,
                (__int64)&WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids);
            }
          }
          else if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
                 && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_D(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x7Du,
              (__int64)&WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids,
              ReturnLength);
          }
          IsBoundToConsole = CSession::IsBoundToConsole(*(CSession **)(v2 + 16));
          CGlobalStore::StopGlobalTraceLoggingActivity(
            *(RTL_SRWLOCK **)v2,
            *(_DWORD *)(*(_QWORD *)(v2 + 16) + 88LL),
            1,
            1,
            !IsBoundToConsole,
            0,
            0,
            0,
            0);
          goto LABEL_76;
        }
        NegotiatePackage = GetLastError();
        v12 = 121;
        v11 = WPP_GLOBAL_Control;
      }
    }
    WPP_SF_D(*((_QWORD *)v11 + 2), v12, (__int64)&WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids, NegotiatePackage);
    goto LABEL_64;
  }
  v1 = 5;
  v3 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v6 = 117;
    goto LABEL_10;
  }
LABEL_76:
  if ( v1 )
  {
    WTSDisconnectSession(0LL, 0xFFFFFFFF, 0);
    WLEventWrite(&WLDiagEvt_UnlockFailure_Stop);
  }
  return WlStateMachineSetSignal(0LL, 0LL);
}
