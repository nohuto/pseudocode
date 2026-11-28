/*
 * XREFs of ?WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x14002CF30
 * Callers:
 *     ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x14002CD60 (-WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 * Callees:
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000F408 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z @ 0x140024ED0 (-CallCheckForHiberbootRpc@@YAHEE@Z.c)
 *     SignalManagerSetSignal @ 0x14002ACF0 (SignalManagerSetSignal.c)
 *     ?AsyncLogoff@@YAKK@Z @ 0x14002D210 (-AsyncLogoff@@YAKK@Z.c)
 *     ?SetUserSwitchLogonInfoCollectedSyncEvent@CSession@@QEAAHXZ @ 0x14002D3A8 (-SetUserSwitchLogonInfoCollectedSyncEvent@CSession@@QEAAHXZ.c)
 *     ?WppStart@@YAKEK@Z @ 0x1400302C0 (-WppStart@@YAKEK@Z.c)
 *     MicrosoftTelemetryAssertTriggeredArgs @ 0x1400347BC (MicrosoftTelemetryAssertTriggeredArgs.c)
 *     __security_check_cookie @ 0x140035A10 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x14005BB1C (WPP_SF_.c)
 *     WPP_SF_d @ 0x14005BB40 (WPP_SF_d.c)
 *     ?WLEventWriteStartStopScenario@@YAX_NAEBU_EVENT_DESCRIPTOR@@AEBU_GUID@@K@Z @ 0x14006B2EC (-WLEventWriteStartStopScenario@@YAX_NAEBU_EVENT_DESCRIPTOR@@AEBU_GUID@@K@Z.c)
 *     ?IsSecurePPIEdition@CMachine@@QEAAHXZ @ 0x14006E4C4 (-IsSecurePPIEdition@CMachine@@QEAAHXZ.c)
 *     ?AllowSAS@@YAHXZ @ 0x14007E158 (-AllowSAS@@YAHXZ.c)
 *     WPP_SF_llq @ 0x14007EA04 (WPP_SF_llq.c)
 */

__int64 __fastcall WMsgMessageHandler(unsigned int a1, unsigned int a2, struct _RPC_ASYNC_STATE *a3, int *a4)
{
  CSession *v8; // rcx
  char v9; // cl
  CSession *v11; // rcx
  CMachine *v12; // rcx
  __int64 v13; // rdx
  DWORD v14; // eax
  CSession *v15; // rcx
  DWORD v16; // eax
  DWORD LastError; // eax
  unsigned int v18; // [rsp+30h] [rbp-68h] BYREF
  struct _RPC_ASYNC_STATE *v19; // [rsp+38h] [rbp-60h] BYREF
  __int64 v20; // [rsp+40h] [rbp-58h]
  __int64 v21; // [rsp+48h] [rbp-50h]

  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_llq(*((_QWORD *)WPP_GLOBAL_Control + 2), 26LL, a3, a1, a2, a3);
  }
  *a4 = 0;
  switch ( a1 )
  {
    case 0x403u:
      v20 = 1LL;
      v19 = 0LL;
      v21 = 0LL;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 46LL, &WPP_e739cb61a2f43c63149ef7b16a1b8e1c_Traceguids);
      }
      if ( qword_1400B7B70 )
        SignalManagerSetSignal(
          *(PRTL_CRITICAL_SECTION *)qword_1400B7B70,
          0xCu,
          *(_QWORD *)(*(_QWORD *)(qword_1400B7B70 + 32) + 96LL),
          &v19);
      return 1LL;
    case 0x202u:
      if ( qword_1400B7B70 )
        SignalManagerSetSignal(
          *(PRTL_CRITICAL_SECTION *)qword_1400B7B70,
          0x13u,
          *(_QWORD *)(*(_QWORD *)(qword_1400B7B70 + 32) + 152LL),
          0LL);
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
      {
        return 1LL;
      }
      v13 = 33LL;
      goto LABEL_125;
    case 1u:
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 29LL, &WPP_e739cb61a2f43c63149ef7b16a1b8e1c_Traceguids, a2);
      }
      v8 = qword_1400B7DE0;
      if ( !*((_DWORD *)qword_1400B7DE0 + 58) )
      {
        if ( *((_DWORD *)qword_1400B7DE0 + 60) )
        {
          *((_DWORD *)qword_1400B7DE0 + 60) = 0;
        }
        else
        {
          if ( !*((_DWORD *)qword_1400B7DE0 + 59) )
          {
LABEL_11:
            CSession::SetUserSwitchLogonInfoCollectedSyncEvent(v8);
            v9 = g_TraceRegHandle;
            v18 = a2;
            if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_ReceivedLogoffRequest_Info) )
            {
              v19 = (struct _RPC_ASYNC_STATE *)&v18;
              v20 = 4LL;
              EtwEventWrite(g_TraceRegHandle, &WLEvt_ReceivedLogoffRequest_Info, 1u, (PEVENT_DATA_DESCRIPTOR)&v19);
            }
            if ( (a2 & 0x22000) == 0 && (a2 & 0xB) != 0 )
              WLEventWriteStartStopScenario(v9, &WLDiagEvt_ShutdownDiagnostics_Start, &stru_14009C648, a2);
            *a4 = AsyncLogoff((PVOID)a2);
            return 1LL;
          }
          *((_DWORD *)qword_1400B7DE0 + 59) = 0;
        }
LABEL_159:
        if ( !SetEvent(*((HANDLE *)qword_1400B7DE0 + 36))
          && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          LastError = GetLastError();
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            30LL,
            &WPP_e739cb61a2f43c63149ef7b16a1b8e1c_Traceguids,
            LastError);
        }
        v8 = qword_1400B7DE0;
        goto LABEL_11;
      }
      if ( !(unsigned int)CallCheckForHiberbootRpc(0) )
      {
        *((_DWORD *)qword_1400B7DE0 + 58) = 0;
        goto LABEL_159;
      }
      return 1LL;
  }
  if ( a1 <= 0x405 )
  {
    if ( a1 != 1029 )
    {
      switch ( a1 )
      {
        case 0x200u:
          v12 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
          {
            return 1LL;
          }
          v13 = 31LL;
          goto LABEL_125;
        case 0x201u:
          v12 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
          {
            return 1LL;
          }
          v13 = 32LL;
          goto LABEL_125;
        case 0x203u:
          v12 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
          {
            return 1LL;
          }
          v13 = 39LL;
          goto LABEL_125;
        case 0x204u:
          v12 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
          {
            return 1LL;
          }
          v13 = 43LL;
          goto LABEL_125;
        case 0x205u:
          WlStateMachineSetSignal(20LL, 0LL);
          v12 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
          {
            return 1LL;
          }
          v13 = 44LL;
          goto LABEL_125;
        case 0x206u:
          v12 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
          {
            return 1LL;
          }
          v13 = 45LL;
          goto LABEL_125;
        case 0x208u:
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 28LL, &WPP_e739cb61a2f43c63149ef7b16a1b8e1c_Traceguids);
          }
          if ( (unsigned int)(*((_DWORD *)qword_1400B7DE0 + 37) - 1) > 2
            && !(unsigned int)CMachine::IsSecurePPIEdition(qword_1400B7DD8)
            && (unsigned int)AllowSAS() )
          {
            WlStateMachineSetSignal(3LL, 0LL);
          }
          return 1LL;
        case 0x209u:
          WlStateMachineSetSignal(21LL, 0LL);
          v12 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
          {
            return 1LL;
          }
          v13 = 42LL;
          goto LABEL_125;
        case 0x20Au:
          WlStateMachineSetSignal(22LL, 0LL);
          v12 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
          {
            return 1LL;
          }
          v13 = 40LL;
          goto LABEL_125;
        case 0x20Bu:
          v19 = 0LL;
          v21 = 0LL;
          v20 = 1LL;
          WlStateMachineSetSignal(23LL, (struct _StateMachineSignalData *)&v19);
          v12 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
          {
            return 1LL;
          }
          v13 = 41LL;
          goto LABEL_125;
        case 0x20Cu:
          if ( !*((_DWORD *)qword_1400B7DE0 + 58)
            && !*((_DWORD *)qword_1400B7DE0 + 60)
            && !*((_DWORD *)qword_1400B7DE0 + 59) )
          {
            MicrosoftTelemetryAssertTriggeredArgs("lsm.dll", 0LL, 0LL);
          }
          v12 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
          {
            return 1LL;
          }
          v13 = 34LL;
          goto LABEL_125;
        case 0x20Du:
          v11 = qword_1400B7DE0;
          if ( !*((_DWORD *)qword_1400B7DE0 + 58)
            && !*((_DWORD *)qword_1400B7DE0 + 60)
            && !*((_DWORD *)qword_1400B7DE0 + 59) )
          {
            MicrosoftTelemetryAssertTriggeredArgs("lsm.dll", 0LL, 0LL);
            v11 = qword_1400B7DE0;
          }
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 35LL, &WPP_e739cb61a2f43c63149ef7b16a1b8e1c_Traceguids);
            v11 = qword_1400B7DE0;
          }
          if ( !SetEvent(*((HANDLE *)v11 + 36))
            && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v14 = GetLastError();
            WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 36LL, &WPP_e739cb61a2f43c63149ef7b16a1b8e1c_Traceguids, v14);
          }
          return 1LL;
        case 0x20Eu:
          v15 = qword_1400B7DE0;
          if ( !*((_DWORD *)qword_1400B7DE0 + 58)
            && !*((_DWORD *)qword_1400B7DE0 + 60)
            && !*((_DWORD *)qword_1400B7DE0 + 59) )
          {
            MicrosoftTelemetryAssertTriggeredArgs("lsm.dll", 0LL, 0LL);
            v15 = qword_1400B7DE0;
          }
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 37LL, &WPP_e739cb61a2f43c63149ef7b16a1b8e1c_Traceguids);
            v15 = qword_1400B7DE0;
          }
          if ( *((_DWORD *)v15 + 58) )
          {
            *((_DWORD *)v15 + 58) = 0;
          }
          else if ( *((_DWORD *)v15 + 60) )
          {
            *((_DWORD *)v15 + 60) = 0;
          }
          else
          {
            if ( !*((_DWORD *)v15 + 59) )
              goto LABEL_87;
            *((_DWORD *)v15 + 59) = 0;
          }
          v15 = qword_1400B7DE0;
LABEL_87:
          if ( !SetEvent(*((HANDLE *)v15 + 36))
            && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v16 = GetLastError();
            WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 38LL, &WPP_e739cb61a2f43c63149ef7b16a1b8e1c_Traceguids, v16);
          }
          CSession::SetUserSwitchLogonInfoCollectedSyncEvent(qword_1400B7DE0);
          WlStateMachineSetSignal(2LL, 0LL);
          break;
        default:
          goto LABEL_134;
      }
      return 1LL;
    }
    WlStateMachineSetSignal(14LL, 0LL);
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
    {
      return 1LL;
    }
    v13 = 27LL;
    goto LABEL_125;
  }
  switch ( a1 )
  {
    case 0x500u:
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 47LL, &WPP_e739cb61a2f43c63149ef7b16a1b8e1c_Traceguids);
      }
      LODWORD(v20) = a2;
      v19 = a3;
      WlStateMachineSetSignal(16LL, (struct _StateMachineSignalData *)&v19);
      return 0LL;
    case 0x501u:
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 49LL, &WPP_e739cb61a2f43c63149ef7b16a1b8e1c_Traceguids);
      }
      WlStateMachineSetSignal(18LL, 0LL);
      return 1LL;
    case 0x502u:
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 48LL, &WPP_e739cb61a2f43c63149ef7b16a1b8e1c_Traceguids);
      }
      LODWORD(v20) = a2;
      v19 = a3;
      WlStateMachineSetSignal(17LL, (struct _StateMachineSignalData *)&v19);
      return 0LL;
    case 0x550u:
      WppStart(0, 4u);
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
      {
        return 1LL;
      }
      v13 = 50LL;
LABEL_125:
      WPP_SF_(*((_QWORD *)v12 + 2), v13, &WPP_e739cb61a2f43c63149ef7b16a1b8e1c_Traceguids);
      return 1LL;
    default:
LABEL_134:
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 51LL, &WPP_e739cb61a2f43c63149ef7b16a1b8e1c_Traceguids, a1);
      }
      return 1LL;
  }
}
