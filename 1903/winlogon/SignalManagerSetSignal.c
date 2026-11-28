/*
 * XREFs of SignalManagerSetSignal @ 0x14002ACF0
 * Callers:
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000BA10 (-WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000D3D0 (-WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000F408 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140013A70 (-WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001FF70 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400243A0 (-WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyTerminateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140025D30 (-WLGeneric_NotifyTerminateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x140026E40 (-ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z.c)
 *     ?PerformDelayedSwitchToApplicationDesktopCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z @ 0x1400282E0 (-PerformDelayedSwitchToApplicationDesktopCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAI.c)
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14002BD00 (-WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x14002CD60 (-WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 *     ?WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x14002CF30 (-WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 *     ?Checking_LastLogonPolicy@@YAXPEAU_StateMachineCallContext@@H@Z @ 0x140031270 (-Checking_LastLogonPolicy@@YAXPEAU_StateMachineCallContext@@H@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x14005BB40 (WPP_SF_d.c)
 *     WPP_SF_dd @ 0x14005BBDC (WPP_SF_dd.c)
 */

__int64 __fastcall SignalManagerSetSignal(
        PRTL_CRITICAL_SECTION CriticalSection,
        unsigned int a2,
        __int64 a3,
        _BYTE *a4)
{
  __int64 v6; // r13
  unsigned int v8; // edi
  _BYTE *v9; // rsi
  __int64 v10; // rcx
  char *LockSemaphore; // rax
  char *v12; // r15
  _QWORD *v13; // rax
  CMachine *v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // r9
  DWORD LastError; // eax
  _BYTE v19[24]; // [rsp+38h] [rbp-40h] BYREF

  v6 = a2;
  v8 = 0;
  memset(v19, 0, sizeof(v19));
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 16LL, &WPP_5d65531830443082e86bcf7e0459223e_Traceguids, a2);
  }
  RtlEnterCriticalSection(CriticalSection);
  if ( SetEvent(CriticalSection[1].DebugInfo) )
  {
    ++*((_DWORD *)CriticalSection[1].OwningThread + v6);
    v9 = v19;
    if ( a4 )
      v9 = a4;
    if ( (*(_BYTE *)(a3 + 8) & 2) == 0 )
      goto LABEL_7;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_dd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        18LL,
        &WPP_5d65531830443082e86bcf7e0459223e_Traceguids,
        (unsigned int)v6,
        *((_DWORD *)CriticalSection[1].OwningThread + v6));
    }
    if ( *((_DWORD *)CriticalSection[1].OwningThread + v6) == 1 )
    {
LABEL_7:
      v10 = 24 * v6;
      LockSemaphore = (char *)CriticalSection[1].LockSemaphore;
      *(_OWORD *)&LockSemaphore[v10] = *(_OWORD *)v9;
      *(_QWORD *)&LockSemaphore[v10 + 16] = *((_QWORD *)v9 + 2);
      *(_QWORD *)((char *)CriticalSection[1].LockSemaphore + v10 + 16) = 0LL;
    }
    else
    {
      v12 = (char *)CriticalSection[1].LockSemaphore + 24 * v6;
      if ( v12 )
      {
        while ( *((_QWORD *)v12 + 2) )
          v12 = (char *)*((_QWORD *)v12 + 2);
      }
      else
      {
        v12 = 0LL;
      }
      v13 = HeapAlloc(NtCurrentPeb()->ProcessHeap, 0, 0x18uLL);
      if ( !v13 )
      {
        v8 = 14;
        v14 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v15 = 19LL;
          v16 = 14LL;
LABEL_22:
          WPP_SF_d(*((_QWORD *)v14 + 2), v15, &WPP_5d65531830443082e86bcf7e0459223e_Traceguids, v16);
          goto LABEL_34;
        }
        goto LABEL_34;
      }
      *(_OWORD *)v13 = *(_OWORD *)v9;
      v13[2] = 0LL;
      *((_QWORD *)v12 + 2) = v13;
      v8 = 0;
    }
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_dd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        20LL,
        &WPP_5d65531830443082e86bcf7e0459223e_Traceguids,
        (unsigned int)v6,
        *((_DWORD *)CriticalSection[1].OwningThread + v6));
    }
    goto LABEL_34;
  }
  LastError = GetLastError();
  v8 = LastError;
  v14 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v15 = 17LL;
    v16 = LastError;
    goto LABEL_22;
  }
LABEL_34:
  RtlLeaveCriticalSection(CriticalSection);
  return v8;
}
