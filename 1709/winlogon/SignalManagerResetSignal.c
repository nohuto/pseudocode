/*
 * XREFs of SignalManagerResetSignal @ 0x14000F0B0
 * Callers:
 *     StateMachineRun @ 0x14000E9E0 (StateMachineRun.c)
 * Callees:
 *     WPP_SF_D @ 0x14004FCD8 (WPP_SF_D.c)
 *     WPP_SF_DD @ 0x140062F90 (WPP_SF_DD.c)
 */

__int64 __fastcall SignalManagerResetSignal(PRTL_CRITICAL_SECTION CriticalSection, unsigned int a2, __int64 a3)
{
  __int64 v4; // rdi
  _DWORD *v6; // rcx
  _QWORD *v7; // rdx
  _QWORD *v8; // rcx
  _QWORD *LockSemaphore; // rax
  _QWORD *v10; // r8
  _QWORD *v11; // r8

  v4 = a2;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 21LL, &WPP_8f7e6e46c25c3cd4aa01bc5968c45bef_Traceguids, a2);
  }
  RtlEnterCriticalSection(CriticalSection);
  v6 = (char *)CriticalSection[1].OwningThread + 4 * v4;
  if ( *v6 )
  {
    if ( (*(_BYTE *)(a3 + 8) & 2) != 0 )
    {
      --*v6;
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_DD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          22LL,
          &WPP_8f7e6e46c25c3cd4aa01bc5968c45bef_Traceguids,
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
        v7 = CriticalSection[1].LockSemaphore;
        v8 = &v7[3 * v4];
        if ( !v8[2] )
          break;
        v11 = (_QWORD *)v7[3 * v4 + 2];
        v7[3 * v4 + 2] = v11[2];
        HeapFree(NtCurrentPeb()->ProcessHeap, 0, v11);
      }
      *v8 = 0LL;
      v8[1] = 0LL;
      v8[2] = 0LL;
    }
  }
  else if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      23LL,
      &WPP_8f7e6e46c25c3cd4aa01bc5968c45bef_Traceguids,
      (unsigned int)v4);
  }
  RtlLeaveCriticalSection(CriticalSection);
  return 0LL;
}
