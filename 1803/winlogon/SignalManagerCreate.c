/*
 * XREFs of SignalManagerCreate @ 0x140068CB8
 * Callers:
 *     StateMachineCreate @ 0x140067FB0 (StateMachineCreate.c)
 * Callees:
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     SignalManagerDestroy @ 0x140068FF4 (SignalManagerDestroy.c)
 */

__int64 __fastcall SignalManagerCreate(__int64 a1, _RTL_CRITICAL_SECTION **a2)
{
  _RTL_CRITICAL_SECTION *v3; // rax
  _RTL_CRITICAL_SECTION *v4; // rdi
  unsigned int v5; // ebx
  int v6; // eax
  ULONG LastError; // eax
  CMachine *v8; // rcx
  unsigned __int16 v9; // dx
  _RTL_CRITICAL_SECTION_DEBUG *EventW; // rax
  LPVOID v11; // rax
  HANDLE *p_OwningThread; // rbx
  CMachine *v13; // rcx
  unsigned __int16 v14; // dx
  LPVOID v15; // rax
  __int64 i; // r8
  __int64 v17; // rdx
  _QWORD *LockSemaphore; // rax
  unsigned int j; // edx
  LPVOID v20; // rax
  unsigned int v22; // [rsp+24h] [rbp-14h]
  _RTL_CRITICAL_SECTION *v23; // [rsp+50h] [rbp+18h] BYREF

  v23 = 0LL;
  v3 = (_RTL_CRITICAL_SECTION *)HeapAlloc(NtCurrentPeb()->ProcessHeap, 8u, 0x90uLL);
  v4 = v3;
  v23 = v3;
  if ( !v3 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, (__int64)&WPP_5d65531830443082e86bcf7e0459223e_Traceguids);
    }
    goto LABEL_6;
  }
  v6 = RtlInitializeCriticalSection(v3);
  if ( v6 < 0 )
  {
    LastError = RtlNtStatusToDosError(v6);
    v5 = LastError;
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_41;
    }
    v9 = 11;
    goto LABEL_12;
  }
  EventW = (_RTL_CRITICAL_SECTION_DEBUG *)CreateEventW(0LL, 0, 0, 0LL);
  v4[1].DebugInfo = EventW;
  if ( !EventW )
  {
    LastError = GetLastError();
    v5 = LastError;
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_41;
    }
    v9 = 12;
LABEL_12:
    WPP_SF_d(*((_QWORD *)v8 + 2), v9, (__int64)&WPP_5d65531830443082e86bcf7e0459223e_Traceguids, LastError);
    goto LABEL_41;
  }
  v11 = HeapAlloc(NtCurrentPeb()->ProcessHeap, 8u, 0xB0uLL);
  v4 = v23;
  p_OwningThread = &v23[1].OwningThread;
  v23[1].OwningThread = v11;
  if ( !v11 )
  {
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v14 = 13;
LABEL_23:
      WPP_SF_d(*((_QWORD *)v13 + 2), v14, (__int64)&WPP_5d65531830443082e86bcf7e0459223e_Traceguids, 0);
    }
    goto LABEL_6;
  }
  v15 = HeapAlloc(NtCurrentPeb()->ProcessHeap, 8u, 0x420uLL);
  v4 = v23;
  v23[1].LockSemaphore = v15;
  if ( v15 )
  {
    v4[1].LockCount = 44;
    for ( i = 0LL; (unsigned int)i < 0x2C; i = (unsigned int)(i + 1) )
    {
      *((_DWORD *)*p_OwningThread + i) = 0;
      v17 = 3 * i;
      LockSemaphore = v4[1].LockSemaphore;
      LockSemaphore[v17] = 0LL;
      LockSemaphore[v17 + 1] = 0LL;
      LockSemaphore[v17 + 2] = 0LL;
    }
    for ( j = 0; ; j = v22 + 1 )
    {
      v22 = j;
      if ( j >= 8 )
      {
        LODWORD(v4[3].OwningThread) = 0;
        v5 = 0;
        goto LABEL_41;
      }
      v20 = HeapAlloc(NtCurrentPeb()->ProcessHeap, 8u, 0xB0uLL);
      v4 = v23;
      *(&v23[1].SpinCount + v22) = (ULONG_PTR)v20;
      if ( !v20 )
        break;
    }
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v14 = 15;
      goto LABEL_23;
    }
    goto LABEL_6;
  }
  if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
    || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
    || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
  {
LABEL_6:
    v5 = 14;
    goto LABEL_41;
  }
  v5 = 14;
  WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xEu, (__int64)&WPP_5d65531830443082e86bcf7e0459223e_Traceguids, 0);
LABEL_41:
  if ( v5 )
    SignalManagerDestroy(&v23);
  else
    *a2 = v4;
  return v5;
}
