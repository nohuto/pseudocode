/*
 * XREFs of TxfFlushStreamForOpenProcessing @ 0x1C002A13C
 * Callers:
 *     TxfOpenFileProcessing @ 0x1C00CA800 (TxfOpenFileProcessing.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C00113F0 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecrementScbCloseCount @ 0x1C00AD048 (NtfsDecrementScbCloseCount.c)
 *     NtfsWriteFileSizes @ 0x1C00B8910 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00D3B80 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsFlushUserStream @ 0x1C00E438C (NtfsFlushUserStream.c)
 */

BOOLEAN __fastcall TxfFlushStreamForOpenProcessing(
        __int64 a1,
        __int64 a2,
        volatile signed __int32 *a3,
        _BYTE *a4,
        _QWORD *a5)
{
  struct _ERESOURCE *v9; // rcx
  _QWORD *v10; // r15
  int v11; // r9d
  BOOLEAN result; // al
  char v13; // [rsp+20h] [rbp-28h]
  NTSTATUS v14; // [rsp+58h] [rbp+10h] BYREF

  _InterlockedOr(a3, 0x14u);
  if ( *a4 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 320LL) + 136LL));
    *a4 = 0;
  }
  v9 = *(struct _ERESOURCE **)(*(_QWORD *)(a2 + 168) + 112LL);
  if ( !v9 || !ExIsResourceAcquiredExclusiveLite(v9) )
  {
    *(_DWORD *)(a1 + 396) |= 0x10000u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 2625894LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2625894LL);
  }
  _InterlockedIncrement((volatile signed __int32 *)(a2 + 196));
  v10 = a5;
  v13 = 0;
  *a5 = a2;
  v14 = NtfsFlushUserStream(a1, a2, 0LL, 0LL, v13);
  NtfsNormalizeAndCleanupTransaction(a1, &v14);
  if ( (*(_DWORD *)(a2 + 184) & 0x200) != 0 )
  {
    LOBYTE(v11) = 1;
    NtfsWriteFileSizes(a1, a2, 0, v11, 1, 1);
  }
  NtfsDecrementScbCloseCount(a2);
  *v10 = 0LL;
  if ( *(_DWORD *)(a1 + 20) )
    NtfsCheckpointCurrentTransaction(a1);
  result = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 320LL) + 136LL), 1u);
  *a4 = 1;
  _InterlockedAnd(a3, 0xFFFFFFEB);
  _InterlockedOr(a3, 0x8000u);
  return result;
}
