/*
 * XREFs of ?WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x140053610
 * Callers:
 *     ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x140052BF0 (-WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     ?WppStart@@YAKEK@Z @ 0x140011FF4 (-WppStart@@YAKEK@Z.c)
 *     WPP_SF_q @ 0x1400160E4 (WPP_SF_q.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z @ 0x140017860 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     ?AsyncLogoff@@YAKK@Z @ 0x14001D22C (-AsyncLogoff@@YAKK@Z.c)
 *     ?WLEventWriteStartStopScenario@@YAX_NAEBU_EVENT_DESCRIPTOR@@AEBU_GUID@@K@Z @ 0x140022F3C (-WLEventWriteStartStopScenario@@YAX_NAEBU_EVENT_DESCRIPTOR@@AEBU_GUID@@K@Z.c)
 *     ?IsSecurePPIEdition@CMachine@@QEAAHXZ @ 0x14002A234 (-IsSecurePPIEdition@CMachine@@QEAAHXZ.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14004E818 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z @ 0x14004EC84 (-CallCheckForHiberbootRpc@@YAHEE@Z.c)
 *     ?AllowSAS@@YAHXZ @ 0x1400526C0 (-AllowSAS@@YAHXZ.c)
 */

__int64 __fastcall WMsgMessageHandler(unsigned int a1, __int64 a2, struct _RPC_ASYNC_STATE *a3, int *a4)
{
  unsigned int v6; // edi
  CMachine *v8; // rcx
  unsigned __int16 v9; // dx
  DWORD LastError; // eax
  __int64 v11; // rcx
  __int64 v12; // rcx
  struct _StateMachineSignalData *v13; // rdx
  CSession *v14; // rcx
  DWORD v15; // eax
  DWORD v16; // eax
  CMachine *v17; // rcx
  int v18; // r9d
  unsigned __int16 v19; // dx
  __int64 v20; // rcx
  struct _RPC_ASYNC_STATE *v22; // [rsp+20h] [rbp-20h] BYREF
  __int64 v23; // [rsp+28h] [rbp-18h]
  __int64 v24; // [rsp+30h] [rbp-10h]

  v6 = a2;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x17u, (__int64)&WPP_99c27a2ce98d3bf09558335f20b63afa_Traceguids, a3);
  }
  *a4 = 0;
  if ( a1 <= 0x20A )
  {
    if ( a1 == 522 )
    {
      WlStateMachineSetSignal(22LL, 0LL);
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
      {
        return 1LL;
      }
      v9 = 37;
      goto LABEL_127;
    }
    if ( a1 <= 0x204 )
    {
      switch ( a1 )
      {
        case 0x204u:
          v8 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
          {
            return 1LL;
          }
          v9 = 40;
          break;
        case 1u:
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x1Au,
              (__int64)&WPP_99c27a2ce98d3bf09558335f20b63afa_Traceguids,
              v6);
          }
          if ( *((_DWORD *)qword_140090F80 + 58) )
          {
            if ( (unsigned int)CallCheckForHiberbootRpc(0, a2) )
              return 1LL;
            *((_DWORD *)qword_140090F80 + 58) = 0;
            if ( !SetEvent(*((HANDLE *)qword_140090F80 + 33))
              && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              LastError = GetLastError();
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x1Bu,
                (__int64)&WPP_99c27a2ce98d3bf09558335f20b63afa_Traceguids,
                LastError);
            }
          }
          WLEventWrite(&WLEvt_ReceivedLogoffRequest_Info, v6);
          if ( (v6 & 0x22000) == 0 && (v6 & 0xB) != 0 )
            WLEventWriteStartStopScenario(v11, &WLDiagEvt_ShutdownDiagnostics_Start, &stru_14007BFF0, v6);
          *a4 = AsyncLogoff((PVOID)v6);
          return 1LL;
        case 0x200u:
          v8 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
          {
            return 1LL;
          }
          v9 = 28;
          break;
        case 0x201u:
          v8 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
          {
            return 1LL;
          }
          v9 = 29;
          break;
        case 0x202u:
          WlStateMachineSetSignal(19LL, 0LL);
          v8 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
          {
            return 1LL;
          }
          v9 = 30;
          break;
        case 0x203u:
          v8 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
          {
            return 1LL;
          }
          v9 = 36;
          break;
        default:
          goto LABEL_132;
      }
LABEL_127:
      WPP_SF_(*((_QWORD *)v8 + 2), v9, (__int64)&WPP_99c27a2ce98d3bf09558335f20b63afa_Traceguids);
      return 1LL;
    }
    if ( a1 == 517 )
    {
      WlStateMachineSetSignal(20LL, 0LL);
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
      {
        return 1LL;
      }
      v9 = 41;
      goto LABEL_127;
    }
    if ( a1 == 518 )
    {
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
      {
        return 1LL;
      }
      v9 = 42;
      goto LABEL_127;
    }
    if ( a1 != 520 )
    {
      if ( a1 == 521 )
      {
        WlStateMachineSetSignal(21LL, 0LL);
        v8 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
        {
          return 1LL;
        }
        v9 = 39;
        goto LABEL_127;
      }
      goto LABEL_132;
    }
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x19u, (__int64)&WPP_99c27a2ce98d3bf09558335f20b63afa_Traceguids);
    }
    if ( (unsigned int)(*((_DWORD *)qword_140090F80 + 37) - 1) <= 2
      || (unsigned int)CMachine::IsSecurePPIEdition(qword_140090F78)
      || !(unsigned int)AllowSAS() )
    {
      return 1LL;
    }
    v12 = 3LL;
    goto LABEL_151;
  }
  if ( a1 <= 0x405 )
  {
    switch ( a1 )
    {
      case 0x405u:
        WlStateMachineSetSignal(14LL, 0LL);
        v8 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
        {
          return 1LL;
        }
        v9 = 24;
        goto LABEL_127;
      case 0x20Bu:
        v23 = 1LL;
        v22 = 0LL;
        v24 = 0LL;
        WlStateMachineSetSignal(23LL, (struct _StateMachineSignalData *)&v22);
        v8 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
        {
          return 1LL;
        }
        v9 = 38;
        goto LABEL_127;
      case 0x20Cu:
        v8 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
        {
          return 1LL;
        }
        v9 = 31;
        goto LABEL_127;
      case 0x20Du:
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x20u, (__int64)&WPP_99c27a2ce98d3bf09558335f20b63afa_Traceguids);
        }
        if ( !*((_DWORD *)qword_140090F80 + 58) && !*((_DWORD *)qword_140090F80 + 59)
          || SetEvent(*((HANDLE *)qword_140090F80 + 33))
          || WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          return 1LL;
        }
        v16 = GetLastError();
        v17 = WPP_GLOBAL_Control;
        v18 = v16;
        v19 = 33;
LABEL_136:
        WPP_SF_d(*((_QWORD *)v17 + 2), v19, (__int64)&WPP_99c27a2ce98d3bf09558335f20b63afa_Traceguids, v18);
        return 1LL;
    }
    if ( a1 != 526 )
    {
      if ( a1 != 1027 )
        goto LABEL_132;
      v23 = 1LL;
      v22 = 0LL;
      v24 = 0LL;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Bu, (__int64)&WPP_99c27a2ce98d3bf09558335f20b63afa_Traceguids);
      }
      v13 = (struct _StateMachineSignalData *)&v22;
      v12 = 12LL;
LABEL_152:
      WlStateMachineSetSignal(v12, v13);
      return 1LL;
    }
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x22u, (__int64)&WPP_99c27a2ce98d3bf09558335f20b63afa_Traceguids);
    }
    v14 = qword_140090F80;
    if ( *((_DWORD *)qword_140090F80 + 58) )
    {
      *((_DWORD *)qword_140090F80 + 58) = 0;
    }
    else
    {
      if ( !*((_DWORD *)qword_140090F80 + 59) )
        goto LABEL_98;
      *((_DWORD *)qword_140090F80 + 59) = 0;
    }
    v14 = qword_140090F80;
LABEL_98:
    if ( !SetEvent(*((HANDLE *)v14 + 33))
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v15 = GetLastError();
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x23u,
        (__int64)&WPP_99c27a2ce98d3bf09558335f20b63afa_Traceguids,
        v15);
    }
    v12 = 2LL;
LABEL_151:
    v13 = 0LL;
    goto LABEL_152;
  }
  switch ( a1 )
  {
    case 0x500u:
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Cu, (__int64)&WPP_99c27a2ce98d3bf09558335f20b63afa_Traceguids);
      }
      v20 = 16LL;
      break;
    case 0x501u:
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Eu, (__int64)&WPP_99c27a2ce98d3bf09558335f20b63afa_Traceguids);
      }
      v12 = 18LL;
      goto LABEL_151;
    case 0x502u:
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Du, (__int64)&WPP_99c27a2ce98d3bf09558335f20b63afa_Traceguids);
      }
      v20 = 17LL;
      break;
    case 0x550u:
      WppStart(0, 4);
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
      {
        return 1LL;
      }
      v9 = 47;
      goto LABEL_127;
    default:
LABEL_132:
      v17 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 3u )
      {
        return 1LL;
      }
      v19 = 48;
      v18 = a1;
      goto LABEL_136;
  }
  LODWORD(v23) = v6;
  v22 = a3;
  WlStateMachineSetSignal(v20, (struct _StateMachineSignalData *)&v22);
  return 0LL;
}
