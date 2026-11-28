/*
 * XREFs of NtfsPerformOptimisticFlush @ 0x1C00CAE54
 * Callers:
 *     NtfsCommonFlushBuffers @ 0x1C00CBD3C (NtfsCommonFlushBuffers.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C000B9C4 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C000BA08 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C00B3B48 (NtfsGetPurgeKernelEAState.c)
 *     NtfsFlushUserStream @ 0x1C00CAFA8 (NtfsFlushUserStream.c)
 */

void __fastcall NtfsPerformOptimisticFlush(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v4; // rcx
  __int64 v5; // rax
  int v6; // eax
  NTSTATUS v7; // [rsp+60h] [rbp+18h] BYREF

  v2 = a2;
  if ( !NtfsAcquirePagingResourceExclusive(a1, a2, *(_BYTE *)(a1 + 8) & 1) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 1114736LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1114736LL);
  }
  if ( !*(_BYTE *)(v2 + 444) )
  {
    if ( (*(_DWORD *)(v2 + 184) & 0x10) == 0
      || (v4 = *(_QWORD *)(v2 + 168), (v5 = *(_QWORD *)(v4 + 304)) != 0) && *(_QWORD *)(v5 + 24)
      || (v6 = *(_DWORD *)(v4 + 4), (v6 & 0x20100) != 0)
      || (v6 & 0x20000000) == 0 && ((v6 & 0x10000000) != 0 || !NtfsGetPurgeKernelEAState(v4)) )
    {
      ExConvertExclusiveToSharedLite(*(PERESOURCE *)(v2 + 16));
      v7 = NtfsFlushUserStream(a1, v2, 0, 0, 1);
      if ( v7 == -1073741245 || *(_DWORD *)(*(_QWORD *)(a1 + 104) + 20LL) == -1073741245 )
      {
        v7 = 0;
        *(_DWORD *)(*(_QWORD *)(a1 + 104) + 20LL) = 0;
      }
      NtfsNormalizeAndCleanupTransaction(a1, &v7);
    }
  }
  if ( *(_WORD *)v2 != 1794 )
    v2 = *(_QWORD *)(v2 + 168);
  ExReleaseResourceLite(*(PERESOURCE *)(v2 + 104));
}
