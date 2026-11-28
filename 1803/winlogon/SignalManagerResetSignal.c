/*
 * XREFs of SignalManagerResetSignal @ 0x1400693E0
 * Callers:
 *     StateMachineHandleCallTransition @ 0x14006819C (StateMachineHandleCallTransition.c)
 *     StateMachineRun @ 0x1400682A0 (StateMachineRun.c)
 * Callees:
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     WPP_SF_dd @ 0x140013D7C (WPP_SF_dd.c)
 *     SignalManagerRemoveSignalDataQueue @ 0x140069378 (SignalManagerRemoveSignalDataQueue.c)
 */

__int64 __fastcall SignalManagerResetSignal(PRTL_CRITICAL_SECTION CriticalSection, unsigned int a2, __int64 a3)
{
  __int64 v4; // rsi
  _DWORD *OwningThread; // rcx
  int v7; // eax
  _QWORD *LockSemaphore; // rdx
  _QWORD *v9; // r8

  v4 = a2;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x15u, (__int64)&WPP_5d65531830443082e86bcf7e0459223e_Traceguids, a2);
  }
  RtlEnterCriticalSection(CriticalSection);
  OwningThread = CriticalSection[1].OwningThread;
  v7 = OwningThread[v4];
  if ( v7 )
  {
    if ( (*(_BYTE *)(a3 + 8) & 2) != 0 )
    {
      OwningThread[v4] = v7 - 1;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_dd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x16u,
          (__int64)&WPP_5d65531830443082e86bcf7e0459223e_Traceguids,
          v4);
      }
      LockSemaphore = CriticalSection[1].LockSemaphore;
      if ( *((_DWORD *)CriticalSection[1].OwningThread + v4) )
      {
        v9 = (_QWORD *)LockSemaphore[3 * v4 + 2];
        *(_OWORD *)&LockSemaphore[3 * v4] = *(_OWORD *)v9;
        LockSemaphore[3 * v4 + 2] = v9[2];
        HeapFree(NtCurrentPeb()->ProcessHeap, 0, v9);
      }
      else
      {
        LockSemaphore[3 * v4] = 0LL;
        LockSemaphore[3 * v4 + 1] = 0LL;
        LockSemaphore[3 * v4 + 2] = 0LL;
      }
    }
    else
    {
      OwningThread[v4] = 0;
      SignalManagerRemoveSignalDataQueue((__int64)CriticalSection, v4);
    }
  }
  else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x17u, (__int64)&WPP_5d65531830443082e86bcf7e0459223e_Traceguids, v4);
  }
  RtlLeaveCriticalSection(CriticalSection);
  return 0LL;
}
