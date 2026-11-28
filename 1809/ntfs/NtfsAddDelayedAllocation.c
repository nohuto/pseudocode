/*
 * XREFs of NtfsAddDelayedAllocation @ 0x1C012CE58
 * Callers:
 *     NtfsReallocateRange @ 0x1C00B4664 (NtfsReallocateRange.c)
 *     NtfsPreAllocateClusters @ 0x1C010CA7C (NtfsPreAllocateClusters.c)
 *     NtfsAllocateClustersPriv @ 0x1C010E9F4 (NtfsAllocateClustersPriv.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseDelayedAllocation @ 0x1C00152DC (NtfsReleaseDelayedAllocation.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsProtectClusters @ 0x1C0025744 (NtfsProtectClusters.c)
 *     NtfsUnprotectClusters @ 0x1C0025910 (NtfsUnprotectClusters.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetDelayedAllocation @ 0x1C012D184 (NtfsGetDelayedAllocation.c)
 */

__int64 __fastcall NtfsAddDelayedAllocation(_QWORD *a1, __int64 a2, LONGLONG a3, LONGLONG a4, LONGLONG Lbn)
{
  __int64 v9; // r13
  char v10; // r15
  char v11; // r12
  __int64 DelayedAllocation; // rax
  LONGLONG v13; // r14
  NTSTATUS v14; // edi
  __int64 v15; // rax
  __int64 v16; // rax
  char v18; // [rsp+31h] [rbp-37h]

  v9 = a1[8];
  v10 = 0;
  v18 = 0;
  v11 = 0;
  if ( !a1[19] )
  {
    DelayedAllocation = NtfsGetDelayedAllocation();
    a1[19] = DelayedAllocation;
    *(_QWORD *)(DelayedAllocation + 80) = a2;
    *(_QWORD *)(a1[19] + 88LL) = a1[9];
  }
  if ( Lbn != -1 )
  {
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v9 + 72), 0);
    v10 = 1;
    v18 = 1;
  }
  v13 = a3 + a4 - 1;
  NtfsReleaseDelayedAllocation((__int64)a1, a3, v13, a1[19]);
  if ( Lbn == -1 )
  {
    v14 = FsRtlAddBaseMcbEntryEx((PBASE_MCB)a1[19], a3, a3, a4);
    if ( v14 < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, (unsigned int)v14, 73678LL);
      NtfsRaiseStatusInternal((__int64)a1, v14, 0, 0, 73678LL);
    }
    v16 = a1[19];
    if ( a3 < *(_QWORD *)(v16 + 24) || *(_QWORD *)(v16 + 32) == -1LL )
    {
      *(_QWORD *)(v16 + 24) = a3;
      v16 = a1[19];
    }
    if ( v13 > *(_QWORD *)(v16 + 32) )
      *(_QWORD *)(v16 + 32) = v13;
  }
  else
  {
    v11 = NtfsProtectClusters((__int64)a1, v9, Lbn, a4);
    if ( v11 )
    {
      v14 = FsRtlAddBaseMcbEntryEx((PBASE_MCB)(a1[19] + 40LL), a3, Lbn, a4);
      if ( v14 < 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, (unsigned int)v14, 73720LL);
        NtfsRaiseStatusInternal((__int64)a1, v14, 0, 0, 73720LL);
      }
      v15 = a1[19];
      if ( a3 < *(_QWORD *)(v15 + 64) || *(_QWORD *)(v15 + 72) == -1LL )
      {
        *(_QWORD *)(v15 + 64) = a3;
        v15 = a1[19];
      }
      if ( v13 > *(_QWORD *)(v15 + 72) )
        *(_QWORD *)(v15 + 72) = v13;
    }
    else
    {
      v14 = -1073741791;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225505LL, 73709LL);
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
