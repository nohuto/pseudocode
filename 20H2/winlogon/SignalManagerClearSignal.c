/*
 * XREFs of SignalManagerClearSignal @ 0x140026260
 * Callers:
 *     StateMachineRun @ 0x1400256D0 (StateMachineRun.c)
 *     SignalManagerGetSignal @ 0x140026070 (SignalManagerGetSignal.c)
 * Callees:
 *     WPP_SF_d @ 0x1400619E4 (WPP_SF_d.c)
 */

__int64 __fastcall SignalManagerClearSignal(PRTL_CRITICAL_SECTION CriticalSection, unsigned int a2)
{
  __int64 v2; // rdi
  _QWORD *LockSemaphore; // rcx
  _QWORD *v5; // r8
  char *v6; // rdx

  v2 = a2;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_6352de8e852d39dc2999ab350b3ac855_Traceguids, a2);
  }
  RtlEnterCriticalSection(CriticalSection);
  *((_DWORD *)CriticalSection[1].OwningThread + v2) = 0;
  while ( 1 )
  {
    LockSemaphore = CriticalSection[1].LockSemaphore;
    v5 = (_QWORD *)LockSemaphore[3 * v2 + 2];
    v6 = (char *)&LockSemaphore[3 * v2];
    if ( !v5 )
      break;
    *((_QWORD *)v6 + 2) = v5[2];
    HeapFree(NtCurrentPeb()->ProcessHeap, 0, v5);
  }
  *(_OWORD *)v6 = 0LL;
  *((_QWORD *)v6 + 2) = 0LL;
  RtlLeaveCriticalSection(CriticalSection);
  return 0LL;
}
