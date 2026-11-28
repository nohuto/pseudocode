/*
 * XREFs of SignalManagerResetSignal @ 0x140028DF0
 * Callers:
 *     StateMachineRun @ 0x1400287C0 (StateMachineRun.c)
 * Callees:
 *     WPP_SF_d @ 0x14005BB40 (WPP_SF_d.c)
 *     WPP_SF_dd @ 0x14005BBDC (WPP_SF_dd.c)
 */

__int64 __fastcall SignalManagerResetSignal(PRTL_CRITICAL_SECTION CriticalSection, unsigned int a2, __int64 a3)
{
  __int64 v4; // rdi
  _DWORD *v6; // rcx
  _QWORD *v7; // rdx
  _QWORD *v8; // r8
  _QWORD *LockSemaphore; // rax
  _QWORD *v10; // r8

  v4 = a2;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 21LL, &WPP_5d65531830443082e86bcf7e0459223e_Traceguids, a2);
  }
  RtlEnterCriticalSection(CriticalSection);
  v6 = (char *)CriticalSection[1].OwningThread + 4 * v4;
  if ( *v6 )
  {
    if ( (*(_BYTE *)(a3 + 8) & 2) != 0 )
    {
      --*v6;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_dd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          22LL,
          &WPP_5d65531830443082e86bcf7e0459223e_Traceguids,
          (unsigned int)v4,
          *((_DWORD *)CriticalSection[1].OwningThread + v4));
      }
      LockSemaphore = CriticalSection[1].LockSemaphore;
      if ( *((_DWORD *)CriticalSection[1].OwningThread + v4) )
      {
        v10 = (_QWORD *)LockSemaphore[3 * v4 + 2];
        *(_OWORD *)&LockSemaphore[3 * v4] = *(_OWORD *)v10;
        LockSemaphore[3 * v4 + 2] = v10[2];
        HeapFree(NtCurrentPeb()->ProcessHeap, 0, v10);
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
      *v6 = 0;
      while ( 1 )
      {
        v7 = (char *)CriticalSection[1].LockSemaphore + 24 * v4;
        v8 = (_QWORD *)v7[2];
        if ( !v8 )
          break;
        v7[2] = v8[2];
        HeapFree(NtCurrentPeb()->ProcessHeap, 0, v8);
      }
      *v7 = 0LL;
      v7[1] = 0LL;
      v7[2] = 0LL;
    }
  }
  else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      23LL,
      &WPP_5d65531830443082e86bcf7e0459223e_Traceguids,
      (unsigned int)v4);
  }
  RtlLeaveCriticalSection(CriticalSection);
  return 0LL;
}
