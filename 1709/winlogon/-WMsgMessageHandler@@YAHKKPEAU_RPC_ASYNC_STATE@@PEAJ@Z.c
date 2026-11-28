/*
 * XREFs of ?WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x140029720
 * Callers:
 *     ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x14000F830 (-WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 *     I_WMsgSendMessage @ 0x140029690 (I_WMsgSendMessage.c)
 * Callees:
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z @ 0x140026C40 (-CallCheckForHiberbootRpc@@YAHEE@Z.c)
 *     ?AsyncLogoff@@YAKK@Z @ 0x1400299F0 (-AsyncLogoff@@YAKK@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140029B34 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?WppStart@@YAKEK@Z @ 0x14002D614 (-WppStart@@YAKEK@Z.c)
 *     __security_check_cookie @ 0x140032090 (__security_check_cookie.c)
 *     ?IsSecurePPIEdition@CMachine@@QEAAHXZ @ 0x140049370 (-IsSecurePPIEdition@CMachine@@QEAAHXZ.c)
 *     WPP_SF_ @ 0x14004FC60 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14004FCD8 (WPP_SF_D.c)
 *     WPP_SF_q @ 0x140053584 (WPP_SF_q.c)
 *     ?WLEventWriteStartStopScenario@@YAX_NAEBU_EVENT_DESCRIPTOR@@AEBU_GUID@@K@Z @ 0x140059934 (-WLEventWriteStartStopScenario@@YAX_NAEBU_EVENT_DESCRIPTOR@@AEBU_GUID@@K@Z.c)
 *     ?AllowSAS@@YAHXZ @ 0x140068B28 (-AllowSAS@@YAHXZ.c)
 */

__int64 __fastcall WMsgMessageHandler(unsigned int a1, unsigned int a2, struct _RPC_ASYNC_STATE *a3, int *a4)
{
  char v8; // cl
  CSession *v10; // rcx
  CSession *v11; // rcx
  struct _StateMachineSignalData *v12; // rdx
  unsigned int v13; // ecx
  __int64 v14; // rdx
  DWORD LastError; // eax
  CSession *v16; // rcx
  DWORD v17; // eax
  DWORD v18; // eax
  __int64 v19; // r9
  __int64 v20; // rdx
  unsigned int v21; // ecx
  unsigned int v22; // [rsp+20h] [rbp-38h] BYREF
  struct _RPC_ASYNC_STATE *v23; // [rsp+28h] [rbp-30h] BYREF
  __int64 v24; // [rsp+30h] [rbp-28h]
  __int64 v25; // [rsp+38h] [rbp-20h]

  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 2), 23LL, &WPP_0e18f7156a423de5440010e498c4b5ff_Traceguids, a3);
  }
  *a4 = 0;
  if ( a1 <= 0x20A )
  {
    if ( a1 == 522 )
    {
      WlStateMachineSetSignal(0x16u, 0LL);
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
      {
        return 1LL;
      }
      v14 = 37LL;
      goto LABEL_144;
    }
    if ( a1 <= 0x204 )
    {
      switch ( a1 )
      {
        case 0x204u:
          v11 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
          {
            return 1LL;
          }
          v14 = 40LL;
          break;
        case 1u:
          if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 26LL, &WPP_0e18f7156a423de5440010e498c4b5ff_Traceguids, a2);
          }
          if ( !*((_DWORD *)qword_140099CB0 + 58) )
            goto LABEL_11;
          if ( !(unsigned int)CallCheckForHiberbootRpc(0) )
          {
            *((_DWORD *)qword_140099CB0 + 58) = 0;
            if ( !SetEvent(*((HANDLE *)qword_140099CB0 + 32))
              && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              LastError = GetLastError();
              WPP_SF_D(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                27LL,
                &WPP_0e18f7156a423de5440010e498c4b5ff_Traceguids,
                LastError);
            }
LABEL_11:
            v8 = g_TraceRegHandle;
            v22 = a2;
            if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_ReceivedLogoffRequest_Info) )
            {
              v23 = (struct _RPC_ASYNC_STATE *)&v22;
              v24 = 4LL;
              EtwEventWrite(g_TraceRegHandle, &WLEvt_ReceivedLogoffRequest_Info, 1u, (PEVENT_DATA_DESCRIPTOR)&v23);
            }
            if ( (a2 & 0x22000) == 0 && (a2 & 0xB) != 0 )
              WLEventWriteStartStopScenario(v8, &WLDiagEvt_ShutdownDiagnostics_Start, &stru_140081930, a2);
            *a4 = AsyncLogoff((PVOID)a2);
          }
          return 1LL;
        case 0x200u:
          v11 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
          {
            return 1LL;
          }
          v14 = 28LL;
          break;
        case 0x201u:
          v11 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
          {
            return 1LL;
          }
          v14 = 29LL;
          break;
        case 0x202u:
          WlStateMachineSetSignal(0x13u, 0LL);
          v11 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
          {
            return 1LL;
          }
          v14 = 30LL;
          break;
        case 0x203u:
          v11 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
          {
            return 1LL;
          }
          v14 = 36LL;
          break;
        default:
          goto LABEL_33;
      }
LABEL_144:
      WPP_SF_(*((_QWORD *)v11 + 2), v14, &WPP_0e18f7156a423de5440010e498c4b5ff_Traceguids);
      return 1LL;
    }
    if ( a1 == 517 )
    {
      WlStateMachineSetSignal(0x14u, 0LL);
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
      {
        return 1LL;
      }
      v14 = 41LL;
      goto LABEL_144;
    }
    if ( a1 == 518 )
    {
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
      {
        return 1LL;
      }
      v14 = 42LL;
      goto LABEL_144;
    }
    if ( a1 != 520 )
    {
      if ( a1 == 521 )
      {
        WlStateMachineSetSignal(0x15u, 0LL);
        v11 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
        {
          return 1LL;
        }
        v14 = 39LL;
        goto LABEL_144;
      }
      goto LABEL_33;
    }
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 25LL, &WPP_0e18f7156a423de5440010e498c4b5ff_Traceguids);
    }
    if ( (unsigned int)(*((_DWORD *)qword_140099CB0 + 37) - 1) <= 2
      || (unsigned int)CMachine::IsSecurePPIEdition(qword_140099CA8)
      || !(unsigned int)AllowSAS() )
    {
      return 1LL;
    }
    v13 = 3;
    goto LABEL_162;
  }
  if ( a1 <= 0x405 )
  {
    switch ( a1 )
    {
      case 0x405u:
        WlStateMachineSetSignal(0xEu, 0LL);
        v11 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
        {
          return 1LL;
        }
        v14 = 24LL;
        goto LABEL_144;
      case 0x20Bu:
        v24 = 1LL;
        v23 = 0LL;
        v25 = 0LL;
        WlStateMachineSetSignal(0x17u, (struct _StateMachineSignalData *)&v23);
        v11 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
        {
          return 1LL;
        }
        v14 = 38LL;
        goto LABEL_144;
      case 0x20Cu:
        v11 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
        {
          return 1LL;
        }
        v14 = 31LL;
        goto LABEL_144;
      case 0x20Du:
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 32LL, &WPP_0e18f7156a423de5440010e498c4b5ff_Traceguids);
        }
        if ( !*((_DWORD *)qword_140099CB0 + 58) && !*((_DWORD *)qword_140099CB0 + 59)
          || SetEvent(*((HANDLE *)qword_140099CB0 + 32))
          || WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          return 1LL;
        }
        v18 = GetLastError();
        v10 = WPP_GLOBAL_Control;
        v19 = v18;
        v20 = 33LL;
LABEL_147:
        WPP_SF_D(*((_QWORD *)v10 + 2), v20, &WPP_0e18f7156a423de5440010e498c4b5ff_Traceguids, v19);
        return 1LL;
    }
    if ( a1 != 526 )
    {
      if ( a1 != 1027 )
        goto LABEL_33;
      v24 = 1LL;
      v23 = 0LL;
      v25 = 0LL;
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 43LL, &WPP_0e18f7156a423de5440010e498c4b5ff_Traceguids);
      }
      v12 = (struct _StateMachineSignalData *)&v23;
      v13 = 12;
LABEL_49:
      WlStateMachineSetSignal(v13, v12);
      return 1LL;
    }
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 34LL, &WPP_0e18f7156a423de5440010e498c4b5ff_Traceguids);
    }
    v16 = qword_140099CB0;
    if ( *((_DWORD *)qword_140099CB0 + 58) )
    {
      *((_DWORD *)qword_140099CB0 + 58) = 0;
    }
    else
    {
      if ( !*((_DWORD *)qword_140099CB0 + 59) )
        goto LABEL_120;
      *((_DWORD *)qword_140099CB0 + 59) = 0;
    }
    v16 = qword_140099CB0;
LABEL_120:
    if ( !SetEvent(*((HANDLE *)v16 + 32))
      && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v17 = GetLastError();
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 35LL, &WPP_0e18f7156a423de5440010e498c4b5ff_Traceguids, v17);
    }
    v13 = 2;
LABEL_162:
    v12 = 0LL;
    goto LABEL_49;
  }
  switch ( a1 )
  {
    case 0x500u:
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 44LL, &WPP_0e18f7156a423de5440010e498c4b5ff_Traceguids);
      }
      v21 = 16;
      break;
    case 0x501u:
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 46LL, &WPP_0e18f7156a423de5440010e498c4b5ff_Traceguids);
      }
      v13 = 18;
      goto LABEL_162;
    case 0x502u:
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 45LL, &WPP_0e18f7156a423de5440010e498c4b5ff_Traceguids);
      }
      v21 = 17;
      break;
    case 0x550u:
      WppStart(0, 4u);
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
      {
        return 1LL;
      }
      v14 = 47LL;
      goto LABEL_144;
    default:
LABEL_33:
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 3u )
      {
        return 1LL;
      }
      v20 = 48LL;
      v19 = a1;
      goto LABEL_147;
  }
  LODWORD(v24) = a2;
  v23 = a3;
  WlStateMachineSetSignal(v21, (struct _StateMachineSignalData *)&v23);
  return 0LL;
}
