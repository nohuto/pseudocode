/*
 * XREFs of SignalManagerClearSignal @ 0x1400287E0
 * Callers:
 *     StateMachineRun @ 0x140027CB0 (StateMachineRun.c)
 *     SignalManagerGetSignal @ 0x140028600 (SignalManagerGetSignal.c)
 * Callees:
 *     WPP_SF_d @ 0x140064290 (WPP_SF_d.c)
 */

__int64 __fastcall SignalManagerClearSignal(PRTL_CRITICAL_SECTION CriticalSection, unsigned int a2)
{
  __int64 v2; // rdi
  _QWORD *LockSemaphore; // rdx
  _QWORD *v5; // rcx
  _QWORD *v6; // r8

  v2 = a2;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_5d65531830443082e86bcf7e0459223e_Traceguids, a2);
  }
  RtlEnterCriticalSection(CriticalSection);
  *((_DWORD *)CriticalSection[1].OwningThread + v2) = 0;
  while ( 1 )
  {
    LockSemaphore = CriticalSection[1].LockSemaphore;
    v5 = &LockSemaphore[3 * v2];
    v6 = (_QWORD *)v5[2];
    if ( !v6 )
      break;
    LockSemaphore[3 * v2 + 2] = v6[2];
    HeapFree(NtCurrentPeb()->ProcessHeap, 0, v6);
  }
  *v5 = 0LL;
  v5[1] = 0LL;
  v5[2] = 0LL;
  RtlLeaveCriticalSection(CriticalSection);
  return 0LL;
}
