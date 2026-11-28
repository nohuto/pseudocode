/*
 * XREFs of NtfsAddToWorkqueInternal @ 0x1C0023CB8
 * Callers:
 *     NtfsPostRequest @ 0x1C001B298 (NtfsPostRequest.c)
 *     NtfsAddToWorkque @ 0x1C005A4D0 (NtfsAddToWorkque.c)
 *     NtfsOplockComplete @ 0x1C024C470 (NtfsOplockComplete.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsSetCancelRoutine @ 0x1C00133DC (NtfsSetCancelRoutine.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     McTemplateK0pq @ 0x1C0040700 (McTemplateK0pq.c)
 */

void __fastcall NtfsAddToWorkqueInternal(__int64 a1, _IRP *a2, char a3, char a4)
{
  int v8; // ebp
  char v9; // r15
  __int64 v10; // rbx
  __int64 v11; // rbx
  __int64 v12; // rsi
  KIRQL v13; // al
  unsigned int v14; // ecx
  KIRQL v15; // dl
  __int64 v16; // rcx
  int ActivityIdIrp; // eax
  __int64 v18; // rcx
  __int64 v19; // r8
  _QWORD *v20; // r15
  int v21; // eax
  __int64 v22; // rcx
  __int64 v23; // r8
  _QWORD *v24; // rdx
  __int64 v25; // r9
  _OWORD *ActivityIdThread; // rax
  KIRQL NewIrql; // [rsp+68h] [rbp+10h]

  v8 = 0;
  v9 = 0;
  if ( !a2 )
    goto LABEL_35;
  if ( IoGetIoPriorityHint(a2) < IoPriorityNormal )
  {
    *(_DWORD *)(a1 + 4) |= 1u;
    v9 = 1;
  }
  v10 = *((_QWORD *)a2 + 23);
  if ( !*(_QWORD *)(v10 + 48) )
  {
LABEL_35:
    if ( a3 )
    {
      KeWaitForSingleObject(&NtfsGlobalPostThrottle, Executive, 0, 0, 0LL);
      *(_DWORD *)(a1 + 4) |= 0x400000u;
    }
LABEL_17:
    memset((void *)(a1 + 112), 0, 0x20uLL);
    *(_QWORD *)(a1 + 136) = a1;
    *(_QWORD *)(a1 + 128) = NtfsFspDispatch;
    *(_QWORD *)(a1 + 112) = 0LL;
    if ( a2 )
    {
      ActivityIdIrp = IoGetActivityIdIrp(a2, a1 + 88);
      v19 = 0LL;
      if ( ActivityIdIrp >= 0 )
        v19 = a1 + 88;
    }
    else
    {
      ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v16);
      if ( !ActivityIdThread )
      {
        *(_QWORD *)(a1 + 80) = 0LL;
        v19 = 0LL;
        goto LABEL_21;
      }
      v19 = a1 + 88;
      *(_OWORD *)(a1 + 88) = *ActivityIdThread;
    }
    *(_QWORD *)(a1 + 80) = v19;
LABEL_21:
    if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
      McTemplateK0pq(v18, &WORKITEM_QUEUE, v19);
    ExQueueWorkItem((PWORK_QUEUE_ITEM)(a1 + 112), CriticalWorkQueue);
    return;
  }
  v11 = *(_QWORD *)(v10 + 40);
  if ( !a4 )
  {
    *(_DWORD *)(a1 + 4) |= 0x4000000u;
    goto LABEL_16;
  }
  v12 = v11 + 5568;
  if ( !v9 )
    v12 = v11 + 5520;
  if ( *(_DWORD *)v12 >= (unsigned int)dword_1C0090758
    && a3
    && (*(_DWORD *)(a1 + 4) & 8) == 0
    && KeGetCurrentIrql() < 2u )
  {
    KeWaitForSingleObject((PVOID)(v12 + 8), Executive, 0, 0, 0LL);
  }
  v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v11 + 5616));
  v14 = *(_DWORD *)(v11 + 5512);
  v15 = v13;
  NewIrql = v13;
  if ( v14 < dword_1C0090748 && (!v9 || *(_DWORD *)(v11 + 5516) < 3u) )
  {
    if ( *(_DWORD *)v12 < (unsigned int)dword_1C0090758 )
    {
      KeSetEvent((PRKEVENT)(v12 + 8), 0, 0);
      v14 = *(_DWORD *)(v11 + 5512);
      v15 = NewIrql;
    }
    *(_DWORD *)(v11 + 5512) = v14 + 1;
    if ( v9 )
      ++*(_DWORD *)(v11 + 5516);
    KeReleaseSpinLock((PKSPIN_LOCK)(v11 + 5616), v15);
LABEL_16:
    if ( v11 )
      goto LABEL_17;
    goto LABEL_35;
  }
  if ( NtfsSetCancelRoutine((__int64)a2, (__int64)NtfsCancelOverflowRequest, a1, 1) )
  {
    v20 = (_QWORD *)(a1 + 112);
    memset((void *)(a1 + 112), 0, 0x20uLL);
    v21 = IoGetActivityIdIrp(a2, a1 + 88);
    v23 = 0LL;
    if ( v21 >= 0 )
      v23 = a1 + 88;
    *(_QWORD *)(a1 + 80) = v23;
    if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
      McTemplateK0pq(v22, &WORKITEM_QUEUE, v23);
    v24 = *(_QWORD **)(v12 + 40);
    if ( *v24 != v12 + 32 )
      __fastfail(3u);
    *v20 = v12 + 32;
    *(_QWORD *)(a1 + 120) = v24;
    *v24 = v20;
    *(_QWORD *)(v12 + 40) = v20;
    ++*(_DWORD *)v12;
  }
  else
  {
    v8 = -1073741536;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225760LL, 2425787LL);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v11 + 5616), NewIrql);
  if ( v8 )
  {
    if ( *(_DWORD *)v12 < (unsigned int)dword_1C0090758 )
      KeSetEvent((PRKEVENT)(v12 + 8), 0, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v8, 2425798LL);
    LOBYTE(v25) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, v8, v25, v8 >= 0);
  }
}
