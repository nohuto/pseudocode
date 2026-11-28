/*
 * XREFs of ?WLGeneric_FindDestinationSession_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140074700
 * Callers:
 *     <none>
 * Callees:
 *     ?FreeCredentialContext@CGlobalStore@@QEAAXW4CredentialContextType@1@@Z @ 0x140001DEC (-FreeCredentialContext@CGlobalStore@@QEAAXW4CredentialContextType@1@@Z.c)
 *     ?ResetAutoLock@CSession@@QEAAXW4AutoLockStopReason@1@K@Z @ 0x140004498 (-ResetAutoLock@CSession@@QEAAXW4AutoLockStopReason@1@K@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000E618 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?StopGlobalTraceLoggingActivity@CGlobalStore@@QEAAXKW4WinLogonActivityStopReason@@W4WinLogonActivityType@@HHHKH@Z @ 0x14000F08C (-StopGlobalTraceLoggingActivity@CGlobalStore@@QEAAXKW4WinLogonActivityStopReason@@W4WinLogonActi.c)
 *     ?GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z @ 0x14001479C (-GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z.c)
 *     ?GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z @ 0x1400148C8 (-GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140022C00 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x140027A48 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     __security_check_cookie @ 0x14004A090 (__security_check_cookie.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x14004C394 (IsWinStationConnectAndLockDesktopPresent.c)
 *     memset_0 @ 0x14004E976 (memset_0.c)
 *     WPP_SF_ @ 0x14006426C (WPP_SF_.c)
 *     WPP_SF_d @ 0x140064290 (WPP_SF_d.c)
 *     WPP_SF_dd @ 0x14006432C (WPP_SF_dd.c)
 *     ?CleanupCredentialContextReg@@YAXXZ @ 0x1400827A8 (-CleanupCredentialContextReg@@YAXXZ.c)
 *     ?SetCredentialContextReg@@YAXPEBG@Z @ 0x1400854B0 (-SetCredentialContextReg@@YAXPEBG@Z.c)
 *     WmsgSendReconnectionUpdateMessage @ 0x140092F24 (WmsgSendReconnectionUpdateMessage.c)
 */

__int64 __fastcall WLGeneric_FindDestinationSession_Unlock_Execute(struct _StateMachineCallContext *a1)
{
  int v1; // r14d
  __int64 *v2; // rsi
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
  const void *v13; // rcx
  DWORD v14; // eax
  DWORD v15; // eax
  __int64 v16; // rcx
  NTSTATUS v17; // r9d
  __int64 v18; // rdx
  __int64 v19; // rcx
  RPC_STATUS updated; // eax
  BOOL IsBoundToConsole; // eax
  DWORD v22; // eax
  DWORD ReturnLength; // [rsp+50h] [rbp-188h] BYREF
  NTSTATUS ProtocolStatus; // [rsp+54h] [rbp-184h] BYREF
  ULONG AuthenticationPackage; // [rsp+58h] [rbp-180h] BYREF
  HANDLE LsaHandle; // [rsp+60h] [rbp-178h] BYREF
  ULONG ReturnBufferLength; // [rsp+68h] [rbp-170h] BYREF
  PVOID ProtocolReturnBuffer; // [rsp+70h] [rbp-168h] BYREF
  __int128 v30; // [rsp+80h] [rbp-158h] BYREF
  __int128 v31; // [rsp+90h] [rbp-148h]
  _BYTE v32[64]; // [rsp+A0h] [rbp-138h]
  char v33[16]; // [rsp+E0h] [rbp-F8h] BYREF
  HANDLE TokenHandle; // [rsp+F0h] [rbp-E8h]
  _OWORD v35[6]; // [rsp+100h] [rbp-D8h] BYREF
  __int64 ProtocolSubmitBuffer; // [rsp+160h] [rbp-78h] BYREF
  __int128 v37; // [rsp+168h] [rbp-70h]
  char TokenInformation[8]; // [rsp+178h] [rbp-60h] BYREF
  __int64 v39; // [rsp+180h] [rbp-58h]

  v1 = 0;
  v2 = (__int64 *)*((_QWORD *)a1 + 1);
  v3 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x79u, (__int64)&WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids);
    v3 = WPP_GLOBAL_Control;
  }
  v4 = (ULONG *)v2[2];
  v5 = v4[70];
  if ( v5 == -1 )
  {
    v1 = 87;
    if ( v3 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v3 + 7) & 0x1000) != 0 && *((_BYTE *)v3 + 25) >= 2u )
    {
      v6 = 122;
LABEL_10:
      WPP_SF_(*((_QWORD *)v3 + 2), v6, (__int64)&WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids);
      goto LABEL_78;
    }
    goto LABEL_78;
  }
  v7 = v4[88];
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
          0x7Bu,
          (__int64)&WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids,
          LastError);
      }
      goto LABEL_78;
    }
    goto LABEL_17;
  }
  v12 = v2[2];
  if ( v3 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v3 + 7) & 0x1000) != 0 && *((_BYTE *)v3 + 25) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)v3 + 2), 0x7Cu, (__int64)&WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids, v7);
    v12 = v2[2];
  }
  CSession::ResetAutoLock(v12, 2, v5);
  if ( IsWinStationConnectAndLockDesktopPresent() )
  {
    v13 = *(const void **)(*v2 + 112);
    if ( v13 )
      SetCredentialContextReg(v13);
    if ( !(unsigned __int8)WinStationConnectAndLockDesktop(0LL, v5) )
    {
      v14 = GetLastError();
      v1 = v14;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x7Eu,
          (__int64)&WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids,
          v14);
      }
      CleanupCredentialContextReg();
      goto LABEL_78;
    }
LABEL_17:
    WLEventWrite(&WLDiagEvt_UnlockSuccess_Stop);
    ProtocolStatus = 0;
    ProtocolReturnBuffer = 0LL;
    LsaHandle = 0LL;
    memset_0(TokenInformation, 0, 0x38uLL);
    NegotiatePackage = CGlobalStore::GetLsaHandle((CGlobalStore *)*v2, &LsaHandle);
    if ( NegotiatePackage )
    {
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_66;
      }
      v11 = 127;
    }
    else
    {
      NegotiatePackage = CGlobalStore::GetNegotiatePackage((CGlobalStore *)*v2, &AuthenticationPackage);
      if ( NegotiatePackage )
      {
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_66;
        }
        v11 = 128;
      }
      else
      {
        if ( (unsigned __int8)WinStationQueryInformationW(0LL, v5, 14LL, v33, 24, &ReturnLength) )
        {
          if ( GetTokenInformation(TokenHandle, TokenStatistics, TokenInformation, 0x38u, &ReturnLength) )
          {
            *(_QWORD *)&v37 = 0LL;
            *((_QWORD *)&v37 + 1) = 0x400000000LL;
            ProtocolSubmitBuffer = 1026LL;
            v16 = v2[5];
            HIDWORD(ProtocolSubmitBuffer) = *(_DWORD *)(v16 + 128);
            LODWORD(v37) = *(_DWORD *)(v16 + 132);
            *(_QWORD *)((char *)&v37 + 4) = v39;
            v17 = LsaCallAuthenticationPackage(
                    LsaHandle,
                    AuthenticationPackage,
                    &ProtocolSubmitBuffer,
                    0x18u,
                    &ProtocolReturnBuffer,
                    &ReturnBufferLength,
                    &ProtocolStatus);
            if ( v17 < 0 || ProtocolStatus < 0 )
            {
              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                WPP_SF_dd(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0x83u,
                  (__int64)&WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids,
                  v17);
              }
            }
            else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                   && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                   && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              WPP_SF_(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x84u,
                (__int64)&WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids);
            }
          }
          else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                 && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v15 = GetLastError();
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x82u,
              (__int64)&WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids,
              v15);
          }
          CloseHandle(TokenHandle);
          goto LABEL_66;
        }
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
LABEL_66:
          memset_0(&v30, 0, 0x60uLL);
          v18 = v2[5];
          v19 = *(_QWORD *)(v18 + 232);
          *(_QWORD *)&v30 = *(_QWORD *)(v19 + 16);
          *((_QWORD *)&v30 + 1) = *(_QWORD *)(v19 + 32);
          v31 = *(_OWORD *)(v19 + 40);
          *(_DWORD *)&v32[56] = *(_DWORD *)(v19 + 152);
          *(_QWORD *)v32 = *(_QWORD *)(v18 + 244);
          *(_OWORD *)&v32[8] = *(_OWORD *)(v18 + 168);
          *(_OWORD *)&v32[24] = *(_OWORD *)(v18 + 184);
          *(_OWORD *)&v32[40] = *(_OWORD *)(v18 + 200);
          v35[0] = v30;
          v35[1] = v31;
          v35[2] = *(_OWORD *)v32;
          v35[3] = *(_OWORD *)&v32[16];
          v35[4] = *(_OWORD *)&v32[32];
          v35[5] = *(_OWORD *)&v32[48];
          updated = WmsgSendReconnectionUpdateMessage(v5, v35, &ReturnLength);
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
                0x86u,
                (__int64)&WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids);
            }
          }
          else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                 && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x85u,
              (__int64)&WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids,
              ReturnLength);
          }
          IsBoundToConsole = CSession::IsBoundToConsole((CSession *)v2[2]);
          CGlobalStore::StopGlobalTraceLoggingActivity(
            (RTL_SRWLOCK *)*v2,
            *(_DWORD *)(v2[2] + 88),
            1,
            1,
            !IsBoundToConsole,
            0,
            0,
            0,
            0);
          goto LABEL_78;
        }
        NegotiatePackage = GetLastError();
        v11 = 129;
        v10 = WPP_GLOBAL_Control;
      }
    }
    WPP_SF_d(*((_QWORD *)v10 + 2), v11, (__int64)&WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids, NegotiatePackage);
    goto LABEL_66;
  }
  v1 = 5;
  v3 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v6 = 125;
    goto LABEL_10;
  }
LABEL_78:
  if ( v1 )
  {
    if ( !WTSDisconnectSession(0LL, 0xFFFFFFFF, 0) )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v22 = GetLastError();
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x87u,
          (__int64)&WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids,
          v22);
      }
      *(_DWORD *)(v2[1] + 92) = 0;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x88u, (__int64)&WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids);
      }
    }
    WLEventWrite(&WLDiagEvt_UnlockFailure_Stop);
  }
  CGlobalStore::FreeCredentialContext(*v2, 0);
  return WlStateMachineSetSignal(0LL, 0LL);
}
