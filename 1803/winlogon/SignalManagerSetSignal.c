/*
 * XREFs of SignalManagerSetSignal @ 0x140069568
 * Callers:
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14004E818 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     WPP_SF_dd @ 0x140013D7C (WPP_SF_dd.c)
 */

__int64 __fastcall SignalManagerSetSignal(
        PRTL_CRITICAL_SECTION CriticalSection,
        unsigned int a2,
        __int64 a3,
        _BYTE *a4)
{
  __int64 v5; // r13
  unsigned int v7; // ebx
  DWORD LastError; // eax
  CMachine *v9; // rcx
  unsigned __int16 v10; // dx
  int v11; // r9d
  _BYTE *v12; // r15
  __int64 v13; // rcx
  char *v14; // rsi
  _QWORD *v15; // rax
  _QWORD *LockSemaphore; // rax
  _BYTE v18[64]; // [rsp+38h] [rbp-40h] BYREF

  v5 = a2;
  v7 = 0;
  memset(v18, 0, 24);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x10u, (__int64)&WPP_5d65531830443082e86bcf7e0459223e_Traceguids, a2);
  }
  RtlEnterCriticalSection(CriticalSection);
  if ( !SetEvent(CriticalSection[1].DebugInfo) )
  {
    LastError = GetLastError();
    v7 = LastError;
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v10 = 17;
      v11 = LastError;
LABEL_10:
      WPP_SF_d(*((_QWORD *)v9 + 2), v10, (__int64)&WPP_5d65531830443082e86bcf7e0459223e_Traceguids, v11);
      goto LABEL_36;
    }
    goto LABEL_36;
  }
  ++*((_DWORD *)CriticalSection[1].OwningThread + v5);
  v12 = v18;
  if ( a4 )
    v12 = a4;
  if ( (*(_BYTE *)(a3 + 8) & 2) == 0 )
  {
    v13 = 3 * v5;
    LockSemaphore = CriticalSection[1].LockSemaphore;
    *(_OWORD *)&LockSemaphore[v13] = *(_OWORD *)v12;
    LockSemaphore[v13 + 2] = *((_QWORD *)v12 + 2);
    goto LABEL_31;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_dd(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x12u, (__int64)&WPP_5d65531830443082e86bcf7e0459223e_Traceguids, v5);
  }
  v13 = 3 * v5;
  v14 = (char *)CriticalSection[1].LockSemaphore + 24 * v5;
  if ( *((_DWORD *)CriticalSection[1].OwningThread + v5) == 1 )
  {
    *(_OWORD *)v14 = *(_OWORD *)v12;
    *((_QWORD *)v14 + 2) = *((_QWORD *)v12 + 2);
LABEL_31:
    *((_QWORD *)CriticalSection[1].LockSemaphore + v13 + 2) = 0LL;
    goto LABEL_32;
  }
  if ( v14 )
  {
    while ( *((_QWORD *)v14 + 2) )
      v14 = (char *)*((_QWORD *)v14 + 2);
  }
  else
  {
    v14 = 0LL;
  }
  v15 = HeapAlloc(NtCurrentPeb()->ProcessHeap, 0, 0x18uLL);
  if ( v15 )
  {
    *(_OWORD *)v15 = *(_OWORD *)v12;
    v15[2] = 0LL;
    *((_QWORD *)v14 + 2) = v15;
    v7 = 0;
LABEL_32:
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_dd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x14u,
        (__int64)&WPP_5d65531830443082e86bcf7e0459223e_Traceguids,
        v5);
    }
    goto LABEL_36;
  }
  v11 = 14;
  v7 = 14;
  v9 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v10 = 19;
    goto LABEL_10;
  }
LABEL_36:
  RtlLeaveCriticalSection(CriticalSection);
  return v7;
}
