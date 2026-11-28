/*
 * XREFs of ?WLGeneric_FindDestinationSession_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140025B20
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x140001EA0 (__security_check_cookie.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x140003ABC (IsWinStationConnectAndLockDesktopPresent.c)
 *     memset_0 @ 0x14000613C (memset_0.c)
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     ?GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z @ 0x140012B54 (-GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z.c)
 *     ?GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z @ 0x140012F48 (-GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z.c)
 *     ?StopGlobalTraceLoggingActivity@CGlobalStore@@QEAAXKW4WinLogonActivityStopReason@@W4WinLogonActivityType@@HHHKH@Z @ 0x140013BFC (-StopGlobalTraceLoggingActivity@CGlobalStore@@QEAAXKW4WinLogonActivityStopReason@@W4WinLogonActi.c)
 *     WPP_SF_dd @ 0x140013D7C (WPP_SF_dd.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140017820 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x140031124 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     ?ResetAutoLock@CSession@@QEAAXW4AutoLockStopReason@1@K@Z @ 0x14003C5C0 (-ResetAutoLock@CSession@@QEAAXW4AutoLockStopReason@1@K@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14004E818 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     WmsgSendReconnectionUpdateMessage @ 0x14006BCC8 (WmsgSendReconnectionUpdateMessage.c)
 */

unsigned int __fastcall WLGeneric_FindDestinationSession_Unlock_Execute(struct _StateMachineCallContext *a1)
{
  int v1; // esi
  __int64 v2; // r14
  CMachine *v3; // rcx
  ULONG *v4; // rax
  ULONG v5; // r15d
  unsigned __int16 v6; // dx
  int v7; // r9d
  DWORD LastError; // eax
  int NegotiatePackage; // eax
  CMachine *v10; // rcx
  unsigned __int16 v11; // dx
  __int64 v12; // r10
  DWORD v13; // eax
  DWORD v14; // eax
  __int64 v15; // rcx
  NTSTATUS v16; // r9d
  __int64 v17; // rdx
  __int64 v18; // rcx
  RPC_STATUS updated; // eax
  int IsBoundToConsole; // eax
  DWORD ReturnLength; // [rsp+50h] [rbp-188h] BYREF
  NTSTATUS ProtocolStatus; // [rsp+54h] [rbp-184h] BYREF
  ULONG AuthenticationPackage; // [rsp+58h] [rbp-180h] BYREF
  HANDLE LsaHandle; // [rsp+60h] [rbp-178h] BYREF
  ULONG ReturnBufferLength; // [rsp+68h] [rbp-170h] BYREF
  PVOID ProtocolReturnBuffer; // [rsp+70h] [rbp-168h] BYREF
  __int128 v28; // [rsp+80h] [rbp-158h] BYREF
  __int128 v29; // [rsp+90h] [rbp-148h]
  _BYTE v30[64]; // [rsp+A0h] [rbp-138h]
  _BYTE v31[16]; // [rsp+E0h] [rbp-F8h] BYREF
  HANDLE TokenHandle; // [rsp+F0h] [rbp-E8h]
  _OWORD v33[6]; // [rsp+100h] [rbp-D8h] BYREF
  __int64 ProtocolSubmitBuffer; // [rsp+160h] [rbp-78h] BYREF
  __int128 v35; // [rsp+168h] [rbp-70h]
  _BYTE TokenInformation[8]; // [rsp+178h] [rbp-60h] BYREF
  __int64 v37; // [rsp+180h] [rbp-58h]

  v1 = 0;
  v2 = *((_QWORD *)a1 + 1);
  v3 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x72u, (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids);
    v3 = WPP_GLOBAL_Control;
  }
  v4 = *(ULONG **)(v2 + 16);
  v5 = v4[64];
  if ( v5 == -1 )
  {
    v1 = 87;
    if ( v3 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v3 + 7) & 0x1000) != 0 && *((_BYTE *)v3 + 25) >= 2u )
    {
      v6 = 115;
LABEL_10:
      WPP_SF_(*((_QWORD *)v3 + 2), v6, (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids);
      goto LABEL_75;
    }
    goto LABEL_75;
  }
  v7 = v4[82];
  if ( !v7 )
  {
    if ( !WTSConnectSessionW(v5, v4[22], (PWSTR)&pPassword, 0) )
    {
      LastError = GetLastError();
      v1 = LastError;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x74u,
          (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids,
          LastError);
      }
      goto LABEL_75;
    }
    goto LABEL_17;
  }
  v12 = *(_QWORD *)(v2 + 16);
  if ( v3 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v3 + 7) & 0x1000) != 0 && *((_BYTE *)v3 + 25) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)v3 + 2), 0x75u, (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids, v7);
    v12 = *(_QWORD *)(v2 + 16);
  }
  CSession::ResetAutoLock(v12, 2LL, v5);
  if ( IsWinStationConnectAndLockDesktopPresent() )
  {
    if ( !(unsigned __int8)WinStationConnectAndLockDesktop(0LL, v5) )
    {
      v13 = GetLastError();
      v1 = v13;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x77u,
          (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids,
          v13);
      }
      goto LABEL_75;
    }
LABEL_17:
    WLEventWrite(&WLDiagEvt_UnlockSuccess_Stop);
    ProtocolStatus = 0;
    ProtocolReturnBuffer = 0LL;
    LsaHandle = 0LL;
    memset_0(TokenInformation, 0, 0x38uLL);
    NegotiatePackage = CGlobalStore::GetLsaHandle(*(CGlobalStore **)v2, &LsaHandle);
    if ( NegotiatePackage )
    {
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_63;
      }
      v11 = 120;
    }
    else
    {
      NegotiatePackage = CGlobalStore::GetNegotiatePackage(*(CGlobalStore **)v2, &AuthenticationPackage);
      if ( NegotiatePackage )
      {
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_63;
        }
        v11 = 121;
      }
      else
      {
        if ( (unsigned __int8)WinStationQueryInformationW(0LL, v5, 14LL, v31, 24, &ReturnLength) )
        {
          if ( GetTokenInformation(TokenHandle, TokenStatistics, TokenInformation, 0x38u, &ReturnLength) )
          {
            *(_QWORD *)&v35 = 0LL;
            *((_QWORD *)&v35 + 1) = 0x400000000LL;
            ProtocolSubmitBuffer = 1026LL;
            v15 = *(_QWORD *)(v2 + 32);
            HIDWORD(ProtocolSubmitBuffer) = *(_DWORD *)(v15 + 128);
            LODWORD(v35) = *(_DWORD *)(v15 + 132);
            *(_QWORD *)((char *)&v35 + 4) = v37;
            v16 = LsaCallAuthenticationPackage(
                    LsaHandle,
                    AuthenticationPackage,
                    &ProtocolSubmitBuffer,
                    0x18u,
                    &ProtocolReturnBuffer,
                    &ReturnBufferLength,
                    &ProtocolStatus);
            if ( v16 < 0 || ProtocolStatus < 0 )
            {
              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                WPP_SF_dd(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0x7Cu,
                  (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids,
                  v16);
              }
            }
            else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                   && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                   && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              WPP_SF_(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x7Du,
                (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids);
            }
          }
          else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                 && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v14 = GetLastError();
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x7Bu,
              (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids,
              v14);
          }
          CloseHandle(TokenHandle);
          goto LABEL_63;
        }
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
LABEL_63:
          memset_0(&v28, 0, 0x60uLL);
          v17 = *(_QWORD *)(v2 + 32);
          v18 = *(_QWORD *)(v17 + 232);
          *(_QWORD *)&v28 = *(_QWORD *)(v18 + 16);
          *((_QWORD *)&v28 + 1) = *(_QWORD *)(v18 + 32);
          v29 = *(_OWORD *)(v18 + 40);
          *(_DWORD *)&v30[56] = *(_DWORD *)(v18 + 152);
          *(_QWORD *)v30 = *(_QWORD *)(v17 + 244);
          *(_OWORD *)&v30[8] = *(_OWORD *)(v17 + 168);
          *(_OWORD *)&v30[24] = *(_OWORD *)(v17 + 184);
          *(_OWORD *)&v30[40] = *(_OWORD *)(v17 + 200);
          v33[0] = v28;
          v33[1] = v29;
          v33[2] = *(_OWORD *)v30;
          v33[3] = *(_OWORD *)&v30[16];
          v33[4] = *(_OWORD *)&v30[32];
          v33[5] = *(_OWORD *)&v30[48];
          updated = WmsgSendReconnectionUpdateMessage(v5, v33, &ReturnLength);
          if ( updated )
            ReturnLength = I_RpcMapWin32Status(updated);
          if ( (ReturnLength & 0x80000000) == 0 )
          {
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              WPP_SF_(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x7Fu,
                (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids);
            }
          }
          else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                 && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x7Eu,
              (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids,
              ReturnLength);
          }
          IsBoundToConsole = CSession::IsBoundToConsole(*(CSession **)(v2 + 16));
          CGlobalStore::StopGlobalTraceLoggingActivity(
            *(RTL_SRWLOCK **)v2,
            *(_DWORD *)(*(_QWORD *)(v2 + 16) + 88LL),
            1,
            1,
            IsBoundToConsole == 0,
            0,
            0,
            0,
            0);
          goto LABEL_75;
        }
        NegotiatePackage = GetLastError();
        v11 = 122;
        v10 = WPP_GLOBAL_Control;
      }
    }
    WPP_SF_d(*((_QWORD *)v10 + 2), v11, (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids, NegotiatePackage);
    goto LABEL_63;
  }
  v1 = 5;
  v3 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v6 = 118;
    goto LABEL_10;
  }
LABEL_75:
  if ( v1 )
  {
    WTSDisconnectSession(0LL, 0xFFFFFFFF, 0);
    WLEventWrite(&WLDiagEvt_UnlockFailure_Stop);
  }
  return WlStateMachineSetSignal(0, 0LL);
}
