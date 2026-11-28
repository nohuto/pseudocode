/*
 * XREFs of TxfMarkObjectAsClfsLog @ 0x1C0158A6C
 * Callers:
 *     NtfsMarkHandle @ 0x1C01580AC (NtfsMarkHandle.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000B968 (NtfsPurgeFileRecordCache.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00C0F40 (NtfsCheckpointCurrentTransaction.c)
 *     LfsFlushToLsn @ 0x1C00CA9D0 (LfsFlushToLsn.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E2830 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsFreeFcbUsnRecord @ 0x1C00E8FF4 (NtfsFreeFcbUsnRecord.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00EA2A4 (NtfsWriteUsnJournalChanges.c)
 *     NtfsPreloadAllocation @ 0x1C00EDD3C (NtfsPreloadAllocation.c)
 */

__int64 __fastcall TxfMarkObjectAsClfsLog(_DWORD *a1, __int64 a2, __int64 a3)
{
  bool v3; // zf
  __int64 v5; // rdi
  __int64 result; // rax
  __int64 v9; // rbx
  __int64 v10; // [rsp+68h] [rbp+10h] BYREF

  v3 = *(_DWORD *)(a2 + 240) == 128;
  v5 = *(_QWORD *)(a2 + 168);
  v10 = v5;
  if ( !v3 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225485LL, 2657353LL);
    NtfsRaiseStatusInternal((__int64)a1, -1073741811, 0, 0, 2657353LL);
  }
  result = *(unsigned __int16 *)(a2 + 444);
  if ( (result & 0x4000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3222863934LL, 2657368LL);
    NtfsRaiseStatusInternal((__int64)a1, -1072103362, 0, 0, 2657368LL);
  }
  if ( (_BYTE)result )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221226079LL, 2657378LL);
    NtfsRaiseStatusInternal((__int64)a1, -1073741217, 0, 0, 2657378LL);
  }
  if ( (*(_DWORD *)(a2 + 496) & 0x400000) == 0 )
  {
    if ( *(_QWORD *)(v5 + 272) )
    {
      NtfsPostUsnChangeWithOverrideOption((__int64)a1, v5, 0x80000000, 0, 0LL, 0LL, 0LL);
      NtfsPurgeFileRecordCache((__int64)a1);
      NtfsWriteUsnJournalChanges(a1);
      NtfsCheckpointCurrentTransaction((__int64)a1);
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v5 + 96) + 8LL));
      v9 = *(_QWORD *)(v5 + 208);
      *(_QWORD *)(v5 + 208) = 0LL;
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v5 + 96) + 8LL));
      if ( v9 )
        LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(v5 + 88) + 224LL), v9);
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v5 + 96) + 8LL));
      NtfsFreeFcbUsnRecord((__int64)a1, &v10);
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v5 + 96) + 8LL));
    }
    *(_DWORD *)(v5 + 4) |= 0x20000u;
    *(_DWORD *)(a2 + 496) |= 0x400000u;
    if ( *(_QWORD *)(v5 + 288) == *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 288) + 16LL) + 5944LL) )
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v5 + 88) + 260LL));
    _InterlockedOr((volatile signed __int32 *)(a2 + 184), 0x10000u);
    result = NtfsPreloadAllocation((__int64)a1, a2, 0LL, 0x7FFFFFFFFFFFFFFFLL);
  }
  _InterlockedOr((volatile signed __int32 *)(a3 + 4), 0x100u);
  return result;
}
