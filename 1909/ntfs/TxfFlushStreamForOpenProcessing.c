/*
 * XREFs of TxfFlushStreamForOpenProcessing @ 0x1C00271DC
 * Callers:
 *     TxfOpenFileProcessing @ 0x1C00D2680 (TxfOpenFileProcessing.c)
 * Callees:
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0010948 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsWriteFileSizes @ 0x1C00F3950 (NtfsWriteFileSizes.c)
 *     NtfsFlushUserStream @ 0x1C00FBEF0 (NtfsFlushUserStream.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129C10 (NtfsCheckpointCurrentTransaction.c)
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
  __int64 v11; // rdx
  int v12; // r9d
  BOOLEAN result; // al
  char v14; // [rsp+20h] [rbp-28h]
  NTSTATUS v15; // [rsp+58h] [rbp+10h] BYREF

  _InterlockedOr(a3, 0x14u);
  if ( *a4 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 320LL) + 136LL));
    *a4 = 0;
  }
  v9 = *(struct _ERESOURCE **)(*(_QWORD *)(a2 + 168) + 112LL);
  if ( !v9 || !ExIsResourceAcquiredExclusiveLite(v9) )
  {
    *(_DWORD *)(a1 + 428) |= 0x10000u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 2625896LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2625896LL);
  }
  _InterlockedIncrement((volatile signed __int32 *)(a2 + 196));
  v10 = a5;
  v14 = 0;
  *a5 = a2;
  v15 = NtfsFlushUserStream(a1, a2, 0LL, 0LL, v14);
  NtfsNormalizeAndCleanupTransaction(a1, &v15);
  if ( (*(_DWORD *)(a2 + 184) & 0x200) != 0 )
  {
    LOBYTE(v12) = 1;
    NtfsWriteFileSizes(a1, a2, 0, v12, 1, 1);
  }
  _InterlockedDecrement((volatile signed __int32 *)(a2 + 196));
  *v10 = 0LL;
  if ( *(_DWORD *)(a1 + 24) )
    NtfsCheckpointCurrentTransaction(a1, v11);
  result = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 320LL) + 136LL), 1u);
  *a4 = 1;
  _InterlockedAnd(a3, 0xFFFFFFEB);
  _InterlockedOr(a3, 0x8000u);
  return result;
}
