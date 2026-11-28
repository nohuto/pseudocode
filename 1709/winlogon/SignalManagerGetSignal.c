/*
 * XREFs of SignalManagerGetSignal @ 0x14000F3B0
 * Callers:
 *     StateMachineRun @ 0x14000E9E0 (StateMachineRun.c)
 * Callees:
 *     SignalManagerClearSignal @ 0x14000F5A0 (SignalManagerClearSignal.c)
 *     WPP_SF_ @ 0x14004FC60 (WPP_SF_.c)
 *     WPP_SF_DD @ 0x140062F90 (WPP_SF_DD.c)
 */

int __fastcall SignalManagerGetSignal(
        PRTL_CRITICAL_SECTION CriticalSection,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        _DWORD *a5,
        __int64 a6)
{
  int v6; // ebp
  __int64 v8; // rdi
  __int64 v12; // rdx
  __int64 v13; // r9
  int v14; // r10d
  int v15; // eax
  _QWORD *v16; // rax
  __int64 v17; // rax
  __int64 i; // r9
  __int64 v19; // r8
  _QWORD *v20; // rax
  __int64 v21; // rcx
  _QWORD *LockSemaphore; // rax
  _QWORD *v23; // rax
  int v25; // [rsp+70h] [rbp+8h]

  v6 = 0;
  LODWORD(v8) = -1;
  v25 = 0;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 29LL, &WPP_8f7e6e46c25c3cd4aa01bc5968c45bef_Traceguids);
  }
  *(_QWORD *)a6 = 0LL;
  *(_QWORD *)(a6 + 8) = 0LL;
  *(_QWORD *)(a6 + 16) = 0LL;
  *a5 = -1;
  RtlEnterCriticalSection(CriticalSection);
  v12 = 0LL;
  if ( a2 )
  {
    while ( 1 )
    {
      v13 = *(unsigned int *)(a3 + 12 * v12);
      v8 = v13;
      v14 = *((_DWORD *)CriticalSection[1].OwningThread + v13);
      v25 = v14;
      if ( v14 )
      {
        v15 = *(_DWORD *)(a3 + 12 * v12 + 8);
        if ( (v15 & 1) == 0 )
          break;
      }
      v12 = (unsigned int)(v12 + 1);
      if ( (unsigned int)v12 >= a2 )
        goto LABEL_14;
    }
    *a5 = v12;
    if ( (v15 & 2) != 0 )
    {
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_DD(*((_QWORD *)WPP_GLOBAL_Control + 2), 30LL, &WPP_8f7e6e46c25c3cd4aa01bc5968c45bef_Traceguids, v13, v14);
      }
      LockSemaphore = CriticalSection[1].LockSemaphore;
      *(_OWORD *)a6 = *(_OWORD *)&LockSemaphore[3 * v8];
      *(_QWORD *)(a6 + 16) = LockSemaphore[3 * v8 + 2];
    }
    else
    {
      if ( (*(_BYTE *)(*(_QWORD *)(a4 + 8 * v13) + 8LL) & 2) != 0 )
      {
        v20 = CriticalSection[1].LockSemaphore;
        *(_OWORD *)a6 = *(_OWORD *)&v20[3 * v13];
        *(_QWORD *)(a6 + 16) = v20[3 * v13 + 2];
        v21 = *(_QWORD *)(a6 + 16);
        if ( v21 )
        {
          v23 = CriticalSection[1].LockSemaphore;
          *(_OWORD *)&v23[3 * v13] = *(_OWORD *)v21;
          v23[3 * v13 + 2] = *(_QWORD *)(v21 + 16);
          HeapFree(NtCurrentPeb()->ProcessHeap, 0, *(LPVOID *)(a6 + 16));
          v14 = v25;
          v13 = (unsigned int)v8;
        }
        *(_QWORD *)(a6 + 16) = 0LL;
        --*((_DWORD *)CriticalSection[1].OwningThread + v8);
      }
      else
      {
        v16 = CriticalSection[1].LockSemaphore;
        *(_OWORD *)a6 = *(_OWORD *)&v16[3 * v13];
        *(_QWORD *)(a6 + 16) = v16[3 * v13 + 2];
        SignalManagerClearSignal(CriticalSection);
        v14 = v25;
        v13 = (unsigned int)v8;
      }
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_DD(*((_QWORD *)WPP_GLOBAL_Control + 2), 31LL, &WPP_8f7e6e46c25c3cd4aa01bc5968c45bef_Traceguids, v13, v14);
      }
    }
    v6 = 1;
  }
LABEL_14:
  LODWORD(v17) = RtlLeaveCriticalSection(CriticalSection);
  if ( v6 )
  {
    for ( i = 0LL;
          (unsigned int)i < CriticalSection[1].LockCount;
          *(_DWORD *)(v19 + *(&CriticalSection[1].SpinCount + LODWORD(CriticalSection[3].OwningThread))) = *(_DWORD *)((char *)CriticalSection[1].OwningThread + v19) )
    {
      v19 = 4 * i;
      i = (unsigned int)(i + 1);
    }
    v17 = *(&CriticalSection[1].SpinCount + LODWORD(CriticalSection[3].OwningThread));
    *(_DWORD *)(v17 + 4LL * (unsigned int)v8) = v25;
    if ( ++LODWORD(CriticalSection[3].OwningThread) == 8 )
      LODWORD(CriticalSection[3].OwningThread) = 0;
  }
  else if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    LODWORD(v17) = WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 32LL, &WPP_8f7e6e46c25c3cd4aa01bc5968c45bef_Traceguids);
  }
  return v17;
}
