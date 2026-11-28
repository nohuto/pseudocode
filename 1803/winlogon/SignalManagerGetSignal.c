/*
 * XREFs of SignalManagerGetSignal @ 0x1400690D0
 * Callers:
 *     StateMachineRun @ 0x1400682A0 (StateMachineRun.c)
 * Callees:
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 *     WPP_SF_dd @ 0x140013D7C (WPP_SF_dd.c)
 *     SignalManagerClearSignal @ 0x140068C20 (SignalManagerClearSignal.c)
 */

int __fastcall SignalManagerGetSignal(
        PRTL_CRITICAL_SECTION CriticalSection,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        _DWORD *a5,
        _QWORD *a6)
{
  int v6; // ebp
  __int64 v7; // r14
  int v8; // r12d
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 i; // r9
  bool v14; // zf
  _QWORD *v15; // rdx
  __int64 v16; // xmm1_8
  _QWORD *LockSemaphore; // rdx
  __int64 v18; // rax
  __int64 v19; // xmm1_8
  _QWORD *v20; // r8
  _DWORD *OwningThread; // rax

  v6 = 0;
  LODWORD(v7) = -1;
  v8 = 0;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Du, (__int64)&WPP_5d65531830443082e86bcf7e0459223e_Traceguids);
  }
  *a5 = -1;
  *a6 = 0LL;
  a6[1] = 0LL;
  a6[2] = 0LL;
  RtlEnterCriticalSection(CriticalSection);
  v11 = 0LL;
  if ( a2 )
  {
    while ( 1 )
    {
      v7 = *(unsigned int *)(a3 + 12 * v11);
      v8 = *((_DWORD *)CriticalSection[1].OwningThread + v7);
      if ( v8 )
      {
        if ( (*(_BYTE *)(a3 + 12 * v11 + 8) & 1) == 0 )
          break;
      }
      v11 = (unsigned int)(v11 + 1);
      if ( (unsigned int)v11 >= a2 )
        goto LABEL_9;
    }
    v14 = (*(_BYTE *)(a3 + 12 * v11 + 8) & 2) == 0;
    *a5 = v11;
    if ( v14 )
    {
      LockSemaphore = CriticalSection[1].LockSemaphore;
      v18 = *(_QWORD *)(a4 + 8 * v7);
      v19 = LockSemaphore[3 * v7 + 2];
      *(_OWORD *)a6 = *(_OWORD *)&LockSemaphore[3 * v7];
      v14 = (*(_BYTE *)(v18 + 8) & 2) == 0;
      a6[2] = v19;
      if ( v14 )
      {
        SignalManagerClearSignal(CriticalSection, v7);
      }
      else
      {
        v20 = (_QWORD *)a6[2];
        if ( v20 )
        {
          *(_OWORD *)&LockSemaphore[3 * v7] = *(_OWORD *)v20;
          LockSemaphore[3 * v7 + 2] = v20[2];
          HeapFree(NtCurrentPeb()->ProcessHeap, 0, v20);
        }
        OwningThread = CriticalSection[1].OwningThread;
        a6[2] = 0LL;
        --OwningThread[v7];
      }
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_dd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x1Fu,
          (__int64)&WPP_5d65531830443082e86bcf7e0459223e_Traceguids,
          v7);
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_dd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x1Eu,
          (__int64)&WPP_5d65531830443082e86bcf7e0459223e_Traceguids,
          v7);
      }
      v15 = CriticalSection[1].LockSemaphore;
      v16 = v15[3 * v7 + 2];
      *(_OWORD *)a6 = *(_OWORD *)&v15[3 * v7];
      a6[2] = v16;
    }
    v6 = 1;
  }
LABEL_9:
  LODWORD(v12) = RtlLeaveCriticalSection(CriticalSection);
  if ( v6 )
  {
    for ( i = 0LL; (unsigned int)i < CriticalSection[1].LockCount; i = (unsigned int)(i + 1) )
      *(_DWORD *)(*(&CriticalSection[1].SpinCount + LODWORD(CriticalSection[3].OwningThread)) + 4 * i) = *((_DWORD *)CriticalSection[1].OwningThread + i);
    v12 = *(&CriticalSection[1].SpinCount + LODWORD(CriticalSection[3].OwningThread));
    *(_DWORD *)(v12 + 4LL * (unsigned int)v7) = v8;
    if ( ++LODWORD(CriticalSection[3].OwningThread) == 8 )
      LODWORD(CriticalSection[3].OwningThread) = 0;
  }
  else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    LODWORD(v12) = WPP_SF_(
                     *((_QWORD *)WPP_GLOBAL_Control + 2),
                     0x20u,
                     (__int64)&WPP_5d65531830443082e86bcf7e0459223e_Traceguids);
  }
  return v12;
}
