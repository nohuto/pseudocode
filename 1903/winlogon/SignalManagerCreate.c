/*
 * XREFs of SignalManagerCreate @ 0x14002D970
 * Callers:
 *     StateMachineCreate @ 0x14002D814 (StateMachineCreate.c)
 * Callees:
 *     SignalManagerDestroy @ 0x14002D6E0 (SignalManagerDestroy.c)
 *     WPP_SF_ @ 0x14005BB1C (WPP_SF_.c)
 *     WPP_SF_d @ 0x14005BB40 (WPP_SF_d.c)
 */

__int64 __fastcall SignalManagerCreate(__int64 a1, _RTL_CRITICAL_SECTION **a2)
{
  _RTL_CRITICAL_SECTION *v3; // rax
  _RTL_CRITICAL_SECTION *v4; // rdi
  int v5; // eax
  _RTL_CRITICAL_SECTION_DEBUG *EventW; // rax
  LPVOID v7; // rax
  HANDLE *p_OwningThread; // rbx
  LPVOID v9; // rax
  unsigned int i; // edx
  __int64 v11; // rcx
  _QWORD *LockSemaphore; // rax
  unsigned int j; // edx
  LPVOID v14; // rax
  ULONG LastError; // ebx
  CMachine *v16; // rcx
  __int64 v17; // rdx
  CMachine *v18; // rcx
  __int64 v19; // rdx
  unsigned int v21; // [rsp+24h] [rbp-24h]
  _RTL_CRITICAL_SECTION *v22; // [rsp+60h] [rbp+18h] BYREF

  v22 = 0LL;
  v3 = (_RTL_CRITICAL_SECTION *)HeapAlloc(NtCurrentPeb()->ProcessHeap, 8u, 0x90uLL);
  v4 = v3;
  v22 = v3;
  if ( !v3 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 10LL, &WPP_5d65531830443082e86bcf7e0459223e_Traceguids);
    }
    goto LABEL_18;
  }
  v5 = RtlInitializeCriticalSection(v3);
  if ( v5 < 0 )
  {
    LastError = RtlNtStatusToDosError(v5);
    v16 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_41;
    }
    v17 = 11LL;
LABEL_23:
    WPP_SF_d(*((_QWORD *)v16 + 2), v17, &WPP_5d65531830443082e86bcf7e0459223e_Traceguids, LastError);
    goto LABEL_41;
  }
  EventW = (_RTL_CRITICAL_SECTION_DEBUG *)CreateEventW(0LL, 0, 0, 0LL);
  v4[1].DebugInfo = EventW;
  if ( !EventW )
  {
    LastError = GetLastError();
    v16 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_41;
    }
    v17 = 12LL;
    goto LABEL_23;
  }
  v7 = HeapAlloc(NtCurrentPeb()->ProcessHeap, 8u, 0xBCuLL);
  v4 = v22;
  p_OwningThread = &v22[1].OwningThread;
  v22[1].OwningThread = v7;
  if ( !v7 )
  {
    v18 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v19 = 13LL;
LABEL_32:
      WPP_SF_d(*((_QWORD *)v18 + 2), v19, &WPP_5d65531830443082e86bcf7e0459223e_Traceguids, 0LL);
      LastError = 14;
      goto LABEL_41;
    }
LABEL_18:
    LastError = 14;
    goto LABEL_41;
  }
  v9 = HeapAlloc(NtCurrentPeb()->ProcessHeap, 8u, 0x468uLL);
  v4 = v22;
  v22[1].LockSemaphore = v9;
  if ( v9 )
  {
    v4[1].LockCount = 47;
    for ( i = 0; i < 0x2F; ++i )
    {
      *((_DWORD *)*p_OwningThread + i) = 0;
      v11 = 3LL * i;
      LockSemaphore = v4[1].LockSemaphore;
      LockSemaphore[v11] = 0LL;
      LockSemaphore[v11 + 1] = 0LL;
      LockSemaphore[v11 + 2] = 0LL;
    }
    for ( j = 0; ; j = v21 + 1 )
    {
      v21 = j;
      if ( j >= 8 )
      {
        LODWORD(v4[3].OwningThread) = 0;
        LastError = 0;
        goto LABEL_41;
      }
      v14 = HeapAlloc(NtCurrentPeb()->ProcessHeap, 8u, 0xBCuLL);
      v4 = v22;
      *(&v22[1].SpinCount + v21) = (ULONG_PTR)v14;
      if ( !v14 )
        break;
    }
    v18 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v19 = 15LL;
      goto LABEL_32;
    }
    goto LABEL_18;
  }
  if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
    || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
    || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
  {
    goto LABEL_18;
  }
  LastError = 14;
  WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 14LL, &WPP_5d65531830443082e86bcf7e0459223e_Traceguids, 0LL);
LABEL_41:
  if ( LastError )
    SignalManagerDestroy((LPVOID *)&v22);
  else
    *a2 = v4;
  return LastError;
}
