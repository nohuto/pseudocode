/*
 * XREFs of NtfsAddToWorkqueInternal @ 0x1C0008548
 * Callers:
 *     NtfsPostRequest @ 0x1C00084BC (NtfsPostRequest.c)
 *     NtfsAddToWorkque @ 0x1C005F950 (NtfsAddToWorkque.c)
 *     NtfsOplockComplete @ 0x1C02838B0 (NtfsOplockComplete.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsSetCancelRoutine @ 0x1C000AF84 (NtfsSetCancelRoutine.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C0044D60 (McTemplateK0pq_EtwWriteTransfer.c)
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
  int ActivityIdIrp; // eax
  __int64 v17; // rcx
  __int64 v18; // r8
  _QWORD *v19; // r15
  int v20; // eax
  __int64 v21; // rcx
  __int64 v22; // r8
  _QWORD *v23; // rdx
  __int64 v24; // r9
  _OWORD *ActivityIdThread; // rax
  KIRQL NewIrql; // [rsp+68h] [rbp+10h]

  v8 = 0;
  v9 = 0;
  if ( !a2 )
    goto LABEL_40;
  if ( IoGetIoPriorityHint(a2) < IoPriorityNormal )
  {
    *(_DWORD *)(a1 + 4) |= 1u;
    v9 = 1;
  }
  v10 = *((_QWORD *)a2 + 23);
  if ( !*(_QWORD *)(v10 + 48) )
  {
LABEL_40:
    if ( a3 )
    {
      KeWaitForSingleObject(&NtfsGlobalPostThrottle, Executive, 0, 0, 0LL);
      *(_DWORD *)(a1 + 4) |= 0x400000u;
    }
LABEL_17:
    *(_QWORD *)(a1 + 152) = 0LL;
    *(_QWORD *)(a1 + 160) = 0LL;
    *(_QWORD *)(a1 + 168) = 0LL;
    *(_QWORD *)(a1 + 160) = NtfsFspDispatch;
    *(_QWORD *)(a1 + 168) = a1;
    *(_QWORD *)(a1 + 144) = 0LL;
    if ( a2 )
    {
      ActivityIdIrp = IoGetActivityIdIrp(a2, a1 + 120);
      v18 = 0LL;
      if ( ActivityIdIrp >= 0 )
        v18 = a1 + 120;
    }
    else
    {
      ActivityIdThread = (_OWORD *)IoGetActivityIdThread();
      if ( !ActivityIdThread )
      {
        *(_QWORD *)(a1 + 112) = 0LL;
        v18 = 0LL;
        goto LABEL_21;
      }
      v18 = a1 + 120;
      *(_OWORD *)(a1 + 120) = *ActivityIdThread;
    }
    *(_QWORD *)(a1 + 112) = v18;
LABEL_21:
    if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
      McTemplateK0pq_EtwWriteTransfer(v17, &WORKITEM_QUEUE, v18, a1, 0);
    ExQueueWorkItem((PWORK_QUEUE_ITEM)(a1 + 144), CriticalWorkQueue);
    return;
  }
  v11 = *(_QWORD *)(v10 + 40);
  if ( !a4 )
  {
    *(_DWORD *)(a1 + 4) |= 0x4000000u;
    goto LABEL_16;
  }
  v12 = v11 + 5656;
  if ( !v9 )
    v12 = v11 + 5608;
  if ( *(_DWORD *)v12 >= (unsigned int)dword_1C0096750
    && a3
    && (*(_DWORD *)(a1 + 4) & 8) == 0
    && KeGetCurrentIrql() < 2u )
  {
    KeWaitForSingleObject((PVOID)(v12 + 8), Executive, 0, 0, 0LL);
  }
  v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v11 + 5704));
  v14 = *(_DWORD *)(v11 + 5600);
  v15 = v13;
  NewIrql = v13;
  if ( v14 < dword_1C0096740 && (!v9 || *(_DWORD *)(v11 + 5604) < 3u) )
  {
    if ( *(_DWORD *)v12 < (unsigned int)dword_1C0096750 )
    {
      KeSetEvent((PRKEVENT)(v12 + 8), 0, 0);
      v14 = *(_DWORD *)(v11 + 5600);
      v15 = NewIrql;
    }
    *(_DWORD *)(v11 + 5600) = v14 + 1;
    if ( v9 )
      ++*(_DWORD *)(v11 + 5604);
    KeReleaseSpinLock((PKSPIN_LOCK)(v11 + 5704), v15);
LABEL_16:
    if ( v11 )
      goto LABEL_17;
    goto LABEL_40;
  }
  if ( (unsigned __int8)NtfsSetCancelRoutine(a2, NtfsCancelOverflowRequest, a1, 1LL) )
  {
    v19 = (_QWORD *)(a1 + 144);
    *(_OWORD *)(a1 + 144) = 0LL;
    *(_OWORD *)(a1 + 160) = 0LL;
    v20 = IoGetActivityIdIrp(a2, a1 + 120);
    v22 = 0LL;
    if ( v20 >= 0 )
      v22 = a1 + 120;
    *(_QWORD *)(a1 + 112) = v22;
    if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
      McTemplateK0pq_EtwWriteTransfer(v21, &WORKITEM_QUEUE, v22, a1, 0);
    v23 = *(_QWORD **)(v12 + 40);
    if ( *v23 != v12 + 32 )
      __fastfail(3u);
    *v19 = v12 + 32;
    *(_QWORD *)(a1 + 152) = v23;
    *v23 = v19;
    *(_QWORD *)(v12 + 40) = v19;
    ++*(_DWORD *)v12;
  }
  else
  {
    v8 = -1073741536;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225760LL, 2425777LL);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v11 + 5704), NewIrql);
  if ( v8 )
  {
    if ( *(_DWORD *)v12 < (unsigned int)dword_1C0096750 )
      KeSetEvent((PRKEVENT)(v12 + 8), 0, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v8, 2425788LL);
    LOBYTE(v24) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, v8, v24, v8 >= 0);
  }
}
