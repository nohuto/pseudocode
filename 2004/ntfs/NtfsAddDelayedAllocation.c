/*
 * XREFs of NtfsAddDelayedAllocation @ 0x1C0125718
 * Callers:
 *     NtfsReallocateRange @ 0x1C0125D18 (NtfsReallocateRange.c)
 *     NtfsAllocateClustersPriv @ 0x1C0127C10 (NtfsAllocateClustersPriv.c)
 *     NtfsPreAllocateClusters @ 0x1C0129980 (NtfsPreAllocateClusters.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsUnprotectClusters @ 0x1C000FD4C (NtfsUnprotectClusters.c)
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsProtectClusters @ 0x1C001525C (NtfsProtectClusters.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseDelayedAllocation @ 0x1C001E6E0 (NtfsReleaseDelayedAllocation.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0021C3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsGetDelayedAllocation @ 0x1C0125688 (NtfsGetDelayedAllocation.c)
 */

__int64 __fastcall NtfsAddDelayedAllocation(_QWORD *a1, __int64 a2, LONGLONG a3, LONGLONG a4, LONGLONG Lbn)
{
  __int64 v9; // r13
  char v10; // r15
  char v11; // r12
  char *DelayedAllocation; // rax
  LONGLONG v13; // r14
  NTSTATUS v14; // edi
  __int64 v15; // rax
  __int64 v16; // rax
  char v18; // [rsp+31h] [rbp-37h]

  v9 = a1[12];
  v10 = 0;
  v18 = 0;
  v11 = 0;
  if ( !a1[23] )
  {
    DelayedAllocation = NtfsGetDelayedAllocation((__int64)a1);
    a1[23] = DelayedAllocation;
    *((_QWORD *)DelayedAllocation + 10) = a2;
    *(_QWORD *)(a1[23] + 88LL) = a1[13];
  }
  if ( Lbn != -1 )
  {
    NtfsAcquireExclusiveScbEx((__int64)a1, *(_QWORD *)(v9 + 72), 0);
    v10 = 1;
    v18 = 1;
  }
  v13 = a3 + a4 - 1;
  NtfsReleaseDelayedAllocation((__int64)a1, a3, v13, a1[23]);
  if ( Lbn == -1 )
  {
    v14 = FsRtlAddBaseMcbEntryEx((PBASE_MCB)a1[23], a3, a3, a4);
    if ( v14 < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v14 < 0xFFFFFFED
        && v14 != -1073741802
        && (unsigned int)(v14 + 2147483643) > 1
        && v14 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal((__int64)a1, (unsigned int)v14, 74090LL);
      }
      NtfsRaiseStatusInternal((__int64)a1, v14, 0, 0, 74090LL);
    }
    v16 = a1[23];
    if ( a3 < *(_QWORD *)(v16 + 24) || *(_QWORD *)(v16 + 32) == -1LL )
    {
      *(_QWORD *)(v16 + 24) = a3;
      v16 = a1[23];
    }
    if ( v13 > *(_QWORD *)(v16 + 32) )
      *(_QWORD *)(v16 + 32) = v13;
  }
  else
  {
    v11 = NtfsProtectClusters((__int64)a1, v9, Lbn, a4);
    if ( v11 )
    {
      v14 = FsRtlAddBaseMcbEntryEx((PBASE_MCB)(a1[23] + 40LL), a3, Lbn, a4);
      if ( v14 < 0 )
      {
        if ( NtfsStatusDebugFlags
          && (unsigned int)v14 < 0xFFFFFFED
          && v14 != -1073741802
          && (unsigned int)(v14 + 2147483643) > 1
          && v14 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal((__int64)a1, (unsigned int)v14, 74132LL);
        }
        NtfsRaiseStatusInternal((__int64)a1, v14, 0, 0, 74132LL);
      }
      v15 = a1[23];
      if ( a3 < *(_QWORD *)(v15 + 64) || *(_QWORD *)(v15 + 72) == -1LL )
      {
        *(_QWORD *)(v15 + 64) = a3;
        v15 = a1[23];
      }
      if ( v13 > *(_QWORD *)(v15 + 72) )
        *(_QWORD *)(v15 + 72) = v13;
    }
    else
    {
      v14 = -1073741791;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225505LL, 74121LL);
      v10 = v18;
      v11 = 0;
    }
  }
  if ( v14 < 0 && v11 )
    NtfsUnprotectClusters(v9, Lbn, a4);
  if ( v10 )
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(v9 + 72) + 168LL), 0);
  return (unsigned int)v14;
}
