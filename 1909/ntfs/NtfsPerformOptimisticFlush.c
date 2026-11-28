/*
 * XREFs of NtfsPerformOptimisticFlush @ 0x1C00FA7F8
 * Callers:
 *     NtfsCommonFlushBuffers @ 0x1C00FA9C0 (NtfsCommonFlushBuffers.c)
 * Callees:
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00108C0 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0010948 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsFlushUserStream @ 0x1C00FBEF0 (NtfsFlushUserStream.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C011F36C (NtfsGetPurgeKernelEAState.c)
 */

void __fastcall NtfsPerformOptimisticFlush(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v4; // rcx
  __int64 v5; // rax
  int v6; // eax
  char v7; // [rsp+20h] [rbp-28h]
  NTSTATUS v8; // [rsp+60h] [rbp+18h] BYREF

  v2 = a2;
  if ( !(unsigned __int8)NtfsAcquirePagingResourceExclusive(a1, a2, *(_BYTE *)(a1 + 12) & 1) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 1114743LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1114743LL);
  }
  if ( !*(_BYTE *)(v2 + 444) )
  {
    if ( (*(_DWORD *)(v2 + 184) & 0x10) == 0
      || (v4 = *(_QWORD *)(v2 + 168), (v5 = *(_QWORD *)(v4 + 320)) != 0) && *(_QWORD *)(v5 + 24)
      || (v6 = *(_DWORD *)(v4 + 4), (v6 & 0x20100) != 0)
      || (v6 & 0x20000000) == 0 && ((v6 & 0x10000000) != 0 || !(unsigned __int8)NtfsGetPurgeKernelEAState()) )
    {
      ExConvertExclusiveToSharedLite(*(PERESOURCE *)(v2 + 16));
      v7 = 1;
      v8 = NtfsFlushUserStream(a1, v2, 0LL, 0LL, v7);
      if ( v8 == -1073741245 || *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL) == -1073741245 )
      {
        v8 = 0;
        *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL) = 0;
      }
      NtfsNormalizeAndCleanupTransaction(a1, &v8);
    }
  }
  if ( *(_WORD *)v2 != 1794 )
    v2 = *(_QWORD *)(v2 + 168);
  ExReleaseResourceLite(*(PERESOURCE *)(v2 + 112));
}
