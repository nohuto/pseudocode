/*
 * XREFs of ?WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x140006950
 * Callers:
 *     ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x140006770 (-WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 * Callees:
 *     ?AsyncLogoff@@YAKK@Z @ 0x140006C58 (-AsyncLogoff@@YAKK@Z.c)
 *     ?SetUserSwitchLogonInfoCollectedSyncEvent@CSession@@QEAAHXZ @ 0x140006E10 (-SetUserSwitchLogonInfoCollectedSyncEvent@CSession@@QEAAHXZ.c)
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z @ 0x14000AD10 (-CallCheckForHiberbootRpc@@YAHEE@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140016070 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     SignalManagerSetSignal @ 0x140027830 (SignalManagerSetSignal.c)
 *     ?WppStart@@YAKEK@Z @ 0x14002E4BC (-WppStart@@YAKEK@Z.c)
 *     MicrosoftTelemetryAssertTriggeredArgs @ 0x1400375C8 (MicrosoftTelemetryAssertTriggeredArgs.c)
 *     __security_check_cookie @ 0x140038B20 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x1400619B8 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1400619E4 (WPP_SF_d.c)
 *     ?WLEventWriteStartStopScenario@@YAX_NAEBU_EVENT_DESCRIPTOR@@AEBU_GUID@@K@Z @ 0x140072A80 (-WLEventWriteStartStopScenario@@YAX_NAEBU_EVENT_DESCRIPTOR@@AEBU_GUID@@K@Z.c)
 *     ?IsSecurePPIEdition@CMachine@@QEAAHXZ @ 0x140075C68 (-IsSecurePPIEdition@CMachine@@QEAAHXZ.c)
 *     ?AllowSAS@@YAHXZ @ 0x140087D4C (-AllowSAS@@YAHXZ.c)
 *     WPP_SF_llq @ 0x14008874C (WPP_SF_llq.c)
 */

__int64 __fastcall WMsgMessageHandler(unsigned int a1, unsigned int a2, struct _RPC_ASYNC_STATE *a3, int *a4)
{
  CMachine **v8; // rdx
  CMachine *v10; // rcx
  CSession *v11; // rcx
  char v12; // cl
  CSession *v13; // rcx
  __int64 v14; // rdx
  DWORD LastError; // eax
  unsigned int v16; // ecx
  CSession *v17; // rcx
  DWORD v18; // eax
  DWORD v19; // eax
  CMachine *v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // r9
  unsigned int v23; // ecx
  unsigned int v24; // [rsp+30h] [rbp-38h] BYREF
  __int128 v25; // [rsp+38h] [rbp-30h] BYREF
  __int64 v26; // [rsp+48h] [rbp-20h]

  v8 = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_llq(*((_QWORD *)WPP_GLOBAL_Control + 2), 26LL, a3, a1, a2, a3);
    v8 = &WPP_GLOBAL_Control;
  }
  *a4 = 0;
  if ( a1 <= 0x20A )
  {
    if ( a1 == 522 )
    {
      WlStateMachineSetSignal(0x16u, 0LL);
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
      {
        return 1LL;
      }
      v14 = 40LL;
      goto LABEL_155;
    }
    if ( a1 > 0x204 )
    {
      switch ( a1 )
      {
        case 0x205u:
          WlStateMachineSetSignal(0x14u, 0LL);
          v10 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
          {
            return 1LL;
          }
          v14 = 44LL;
          break;
        case 0x206u:
          v10 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
          {
            return 1LL;
          }
          v14 = 45LL;
          break;
        case 0x208u:
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 28LL, &WPP_5cf26e552eaf327728beaf9af5ec4dda_Traceguids);
          }
          if ( (unsigned int)(*((_DWORD *)qword_1400C7FC0 + 37) - 1) <= 2
            || (unsigned int)CMachine::IsSecurePPIEdition(qword_1400C7FB8)
            || !(unsigned int)AllowSAS() )
          {
            return 1LL;
          }
          v16 = 3;
          goto LABEL_179;
        case 0x209u:
          WlStateMachineSetSignal(0x15u, 0LL);
          v10 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
          {
            return 1LL;
          }
          v14 = 42LL;
          break;
        default:
          goto LABEL_164;
      }
LABEL_155:
      WPP_SF_(*((_QWORD *)v10 + 2), v14, &WPP_5cf26e552eaf327728beaf9af5ec4dda_Traceguids);
      return 1LL;
    }
    if ( a1 == 516 )
    {
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
      {
        return 1LL;
      }
      v14 = 43LL;
      goto LABEL_155;
    }
    if ( a1 != 1 )
    {
      switch ( a1 )
      {
        case 0x200u:
          v10 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
          {
            return 1LL;
          }
          v14 = 31LL;
          break;
        case 0x201u:
          v10 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
          {
            return 1LL;
          }
          v14 = 32LL;
          break;
        case 0x202u:
          if ( qword_1400C7CC0 )
            SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)qword_1400C7CC0);
          v10 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
          {
            return 1LL;
          }
          v14 = 33LL;
          break;
        case 0x203u:
          v10 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
          {
            return 1LL;
          }
          v14 = 39LL;
          break;
        default:
          goto LABEL_164;
      }
      goto LABEL_155;
    }
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 29LL, &WPP_5cf26e552eaf327728beaf9af5ec4dda_Traceguids, a2);
    }
    v11 = qword_1400C7FC0;
    if ( *((_DWORD *)qword_1400C7FC0 + 58) )
    {
      if ( (unsigned int)CallCheckForHiberbootRpc(0, (unsigned __int8)v8) )
        return 1LL;
      *((_DWORD *)qword_1400C7FC0 + 58) = 0;
    }
    else if ( *((_DWORD *)qword_1400C7FC0 + 60) )
    {
      *((_DWORD *)qword_1400C7FC0 + 60) = 0;
    }
    else
    {
      if ( !*((_DWORD *)qword_1400C7FC0 + 59) )
      {
LABEL_33:
        CSession::SetUserSwitchLogonInfoCollectedSyncEvent(v11);
        v12 = g_TraceRegHandle;
        v24 = a2;
        if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_ReceivedLogoffRequest_Info) )
        {
          *(_QWORD *)&v25 = &v24;
          *((_QWORD *)&v25 + 1) = 4LL;
          EtwEventWrite(g_TraceRegHandle, &WLEvt_ReceivedLogoffRequest_Info, 1u, (PEVENT_DATA_DESCRIPTOR)&v25);
        }
        if ( (a2 & 0x22000) == 0 && (a2 & 0xB) != 0 )
          WLEventWriteStartStopScenario(v12, &WLDiagEvt_ShutdownDiagnostics_Start, &stru_1400AAEF0, a2);
        *a4 = AsyncLogoff((PVOID)a2);
        return 1LL;
      }
      *((_DWORD *)qword_1400C7FC0 + 59) = 0;
    }
    if ( !SetEvent(*((HANDLE *)qword_1400C7FC0 + 36))
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      LastError = GetLastError();
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 30LL, &WPP_5cf26e552eaf327728beaf9af5ec4dda_Traceguids, LastError);
    }
    v11 = qword_1400C7FC0;
    goto LABEL_33;
  }
  if ( a1 <= 0x405 )
  {
    switch ( a1 )
    {
      case 0x405u:
        WlStateMachineSetSignal(0xEu, 0LL);
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
        {
          return 1LL;
        }
        v14 = 27LL;
        break;
      case 0x20Bu:
        v26 = 0LL;
        v25 = 0LL;
        DWORD2(v25) = 1;
        WlStateMachineSetSignal(0x17u, (struct _StateMachineSignalData *)&v25);
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
        {
          return 1LL;
        }
        v14 = 41LL;
        break;
      case 0x20Cu:
        if ( !*((_DWORD *)qword_1400C7FC0 + 58)
          && !*((_DWORD *)qword_1400C7FC0 + 60)
          && !*((_DWORD *)qword_1400C7FC0 + 59) )
        {
          MicrosoftTelemetryAssertTriggeredArgs("lsm.dll", 0LL, 0LL);
        }
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
        {
          return 1LL;
        }
        v14 = 34LL;
        break;
      case 0x20Du:
        v13 = qword_1400C7FC0;
        if ( !*((_DWORD *)qword_1400C7FC0 + 58)
          && !*((_DWORD *)qword_1400C7FC0 + 60)
          && !*((_DWORD *)qword_1400C7FC0 + 59) )
        {
          MicrosoftTelemetryAssertTriggeredArgs("lsm.dll", 0LL, 0LL);
          v13 = qword_1400C7FC0;
        }
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 35LL, &WPP_5cf26e552eaf327728beaf9af5ec4dda_Traceguids);
          v13 = qword_1400C7FC0;
        }
        if ( SetEvent(*((HANDLE *)v13 + 36))
          || WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          return 1LL;
        }
        v19 = GetLastError();
        v20 = WPP_GLOBAL_Control;
        v21 = 36LL;
        v22 = v19;
LABEL_168:
        WPP_SF_d(*((_QWORD *)v20 + 2), v21, &WPP_5cf26e552eaf327728beaf9af5ec4dda_Traceguids, v22);
        return 1LL;
      case 0x20Eu:
        v17 = qword_1400C7FC0;
        if ( !*((_DWORD *)qword_1400C7FC0 + 58)
          && !*((_DWORD *)qword_1400C7FC0 + 60)
          && !*((_DWORD *)qword_1400C7FC0 + 59) )
        {
          MicrosoftTelemetryAssertTriggeredArgs("lsm.dll", 0LL, 0LL);
          v17 = qword_1400C7FC0;
        }
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 37LL, &WPP_5cf26e552eaf327728beaf9af5ec4dda_Traceguids);
          v17 = qword_1400C7FC0;
        }
        if ( *((_DWORD *)v17 + 58) )
        {
          *((_DWORD *)v17 + 58) = 0;
        }
        else if ( *((_DWORD *)v17 + 60) )
        {
          *((_DWORD *)v17 + 60) = 0;
        }
        else
        {
          if ( !*((_DWORD *)v17 + 59) )
            goto LABEL_127;
          *((_DWORD *)v17 + 59) = 0;
        }
        v17 = qword_1400C7FC0;
LABEL_127:
        if ( !SetEvent(*((HANDLE *)v17 + 36))
          && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v18 = GetLastError();
          WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 38LL, &WPP_5cf26e552eaf327728beaf9af5ec4dda_Traceguids, v18);
        }
        CSession::SetUserSwitchLogonInfoCollectedSyncEvent(qword_1400C7FC0);
        v16 = 2;
LABEL_179:
        WlStateMachineSetSignal(v16, 0LL);
        return 1LL;
      case 0x403u:
        v25 = 0LL;
        DWORD2(v25) = 1;
        v26 = 0LL;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 46LL, &WPP_5cf26e552eaf327728beaf9af5ec4dda_Traceguids);
        }
        if ( qword_1400C7CC0 )
          SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)qword_1400C7CC0);
        return 1LL;
      default:
        goto LABEL_164;
    }
    goto LABEL_155;
  }
  switch ( a1 )
  {
    case 0x500u:
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 47LL, &WPP_5cf26e552eaf327728beaf9af5ec4dda_Traceguids);
      }
      v23 = 16;
      break;
    case 0x501u:
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 49LL, &WPP_5cf26e552eaf327728beaf9af5ec4dda_Traceguids);
      }
      v16 = 18;
      goto LABEL_179;
    case 0x502u:
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 48LL, &WPP_5cf26e552eaf327728beaf9af5ec4dda_Traceguids);
      }
      v23 = 17;
      break;
    case 0x550u:
      WppStart(0, 4u);
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
      {
        return 1LL;
      }
      v14 = 50LL;
      goto LABEL_155;
    default:
LABEL_164:
      v20 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 3u )
      {
        return 1LL;
      }
      v21 = 51LL;
      v22 = a1;
      goto LABEL_168;
  }
  DWORD2(v25) = a2;
  *(_QWORD *)&v25 = a3;
  WlStateMachineSetSignal(v23, (struct _StateMachineSignalData *)&v25);
  return 0LL;
}
