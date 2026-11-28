/*
 * XREFs of NtfsAddToWorkqueInternal @ 0x1C001E750
 * Callers:
 *     NtfsPostRequest @ 0x1C001E6BC (NtfsPostRequest.c)
 *     NtfsAddToWorkque @ 0x1C00555A0 (NtfsAddToWorkque.c)
 *     NtfsOplockComplete @ 0x1C0222DD0 (NtfsOplockComplete.c)
 * Callees:
 *     NtfsSetCancelRoutine @ 0x1C000D4BC (NtfsSetCancelRoutine.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001A730 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     McTemplateK0pq @ 0x1C003C884 (McTemplateK0pq.c)
 */

void __fastcall NtfsAddToWorkqueInternal(__int64 a1, _IRP *a2, char a3, char a4)
{
  int v8; // r14d
  char v9; // bl
  __int64 v10; // rsi
  __int64 v11; // rsi
  __int64 v12; // rbp
  KIRQL v13; // al
  unsigned int v14; // ecx
  KIRQL v15; // dl
  int ActivityIdIrp; // eax
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 *v19; // r12
  int v20; // eax
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rax
  __int64 **v24; // rdx
  __int64 v25; // r9
  _OWORD *ActivityIdThread; // rax
  KIRQL NewIrql; // [rsp+68h] [rbp+10h]

  v8 = 0;
  v9 = 0;
  if ( !a2 )
    goto LABEL_32;
  if ( IoGetIoPriorityHint(a2) < IoPriorityNormal )
  {
    *(_DWORD *)(a1 + 4) |= 1u;
    v9 = 1;
  }
  v10 = *((_QWORD *)a2 + 23);
  if ( !*(_QWORD *)(v10 + 48) )
  {
LABEL_32:
    if ( a3 )
    {
      KeWaitForSingleObject(&NtfsGlobalPostThrottle, Executive, 0, 0, 0LL);
      *(_DWORD *)(a1 + 4) |= 0x400000u;
    }
LABEL_15:
    memset((void *)(a1 + 112), 0, 0x20uLL);
    *(_QWORD *)(a1 + 136) = a1;
    *(_QWORD *)(a1 + 128) = NtfsFspDispatch;
    *(_QWORD *)(a1 + 112) = 0LL;
    if ( a2 )
    {
      ActivityIdIrp = IoGetActivityIdIrp(a2, a1 + 88);
      v18 = 0LL;
      if ( ActivityIdIrp >= 0 )
        v18 = a1 + 88;
    }
    else
    {
      ActivityIdThread = (_OWORD *)IoGetActivityIdThread();
      if ( !ActivityIdThread )
      {
        *(_QWORD *)(a1 + 80) = 0LL;
        v18 = 0LL;
        goto LABEL_19;
      }
      v18 = a1 + 88;
      *(_OWORD *)(a1 + 88) = *ActivityIdThread;
    }
    *(_QWORD *)(a1 + 80) = v18;
LABEL_19:
    if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
      McTemplateK0pq(v17, &WORKITEM_QUEUE, v18, a1, 0);
    ExQueueWorkItem((PWORK_QUEUE_ITEM)(a1 + 112), CriticalWorkQueue);
    return;
  }
  v11 = *(_QWORD *)(v10 + 40);
  if ( !a4 )
  {
    *(_DWORD *)(a1 + 4) |= 0x4000000u;
    goto LABEL_14;
  }
  v12 = v9 != 0 ? 4952LL : 4904LL;
  if ( *(_DWORD *)(v11 + v12 + 336) >= (unsigned int)dword_1C0087610
    && a3
    && (*(_DWORD *)(a1 + 4) & 8) == 0
    && KeGetCurrentIrql() < 2u )
  {
    KeWaitForSingleObject((PVOID)(v12 + v11 + 344), Executive, 0, 0, 0LL);
  }
  v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v11 + 5336));
  v14 = *(_DWORD *)(v11 + 5232);
  v15 = v13;
  NewIrql = v13;
  if ( v14 < dword_1C0087600 && (!v9 || *(_DWORD *)(v11 + 5236) < 3u) )
  {
    if ( *(_DWORD *)(v11 + v12 + 336) < (unsigned int)dword_1C0087610 )
    {
      KeSetEvent((PRKEVENT)(v12 + v11 + 344), 0, 0);
      v14 = *(_DWORD *)(v11 + 5232);
      v15 = NewIrql;
    }
    *(_DWORD *)(v11 + 5232) = v14 + 1;
    if ( v9 )
      ++*(_DWORD *)(v11 + 5236);
    KeReleaseSpinLock((PKSPIN_LOCK)(v11 + 5336), v15);
LABEL_14:
    if ( v11 )
      goto LABEL_15;
    goto LABEL_32;
  }
  if ( NtfsSetCancelRoutine((__int64)a2, (__int64)NtfsCancelOverflowRequest, a1, 1) )
  {
    v19 = (__int64 *)(a1 + 112);
    memset((void *)(a1 + 112), 0, 0x20uLL);
    v20 = IoGetActivityIdIrp(a2, a1 + 88);
    v22 = 0LL;
    if ( v20 >= 0 )
      v22 = a1 + 88;
    *(_QWORD *)(a1 + 80) = v22;
    if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
      McTemplateK0pq(v21, &WORKITEM_QUEUE, v22, a1, 0);
    v23 = v12 + v11 + 368;
    v24 = *(__int64 ***)(v23 + 8);
    if ( *v24 != (__int64 *)v23 )
      __fastfail(3u);
    *v19 = v23;
    *(_QWORD *)(a1 + 120) = v24;
    *v24 = v19;
    *(_QWORD *)(v23 + 8) = v19;
    ++*(_DWORD *)(v11 + v12 + 336);
  }
  else
  {
    v8 = -1073741536;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225760LL, 2425777LL);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v11 + 5336), NewIrql);
  if ( v8 )
  {
    if ( *(_DWORD *)(v11 + v12 + 336) < (unsigned int)dword_1C0087610 )
      KeSetEvent((PRKEVENT)(v12 + v11 + 344), 0, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v8, 2425788LL);
    LOBYTE(v25) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, v8, v25, v8 >= 0);
  }
}
