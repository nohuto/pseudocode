/*
 * XREFs of NtfsFlushUserStream @ 0x1C00E438C
 * Callers:
 *     NtfsFlushStreamThroughCache @ 0x1C00023D8 (NtfsFlushStreamThroughCache.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C00265A8 (NtfsFlushVolumeFlushSingleFcb.c)
 *     TxfFlushStreamForOpenProcessing @ 0x1C002A13C (TxfFlushStreamForOpenProcessing.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C002AF70 (TxfFlushAndInvalidateExistingStructures.c)
 *     TxfFsctlCreateMiniversion @ 0x1C0053310 (TxfFsctlCreateMiniversion.c)
 *     TxfOpenFileProcessing @ 0x1C00CA800 (TxfOpenFileProcessing.c)
 *     NtfsCommonFlushBuffers @ 0x1C00E1A00 (NtfsCommonFlushBuffers.c)
 *     NtfsPerformOptimisticFlush @ 0x1C00E35B4 (NtfsPerformOptimisticFlush.c)
 *     NtfsWriteUsnCloseRecord @ 0x1C012DA30 (NtfsWriteUsnCloseRecord.c)
 *     TxfActOnFile @ 0x1C013AD10 (TxfActOnFile.c)
 *     TxfRollforwardUndo @ 0x1C0181258 (TxfRollforwardUndo.c)
 *     NtfsZeroRangeInStream @ 0x1C01B9FA4 (NtfsZeroRangeInStream.c)
 *     NtfsPerformHotFix @ 0x1C01D1A30 (NtfsPerformHotFix.c)
 *     NtfsFlushFcb @ 0x1C01D89AC (NtfsFlushFcb.c)
 *     TxfPrepareToMoveAttribute @ 0x1C0225EA4 (TxfPrepareToMoveAttribute.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x1C00121D4 (NtfsPurgeFileRecordCache.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C0014D50 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0017740 (NtfsAcquireExclusiveFcb.c)
 *     NtfsAcquireResourceExclusive @ 0x1C00191B0 (NtfsAcquireResourceExclusive.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecrementScbCloseCount @ 0x1C00AD048 (NtfsDecrementScbCloseCount.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00D3B80 (NtfsCheckpointCurrentTransaction.c)
 */

__int64 __fastcall NtfsFlushUserStream(__int64 a1, __int64 a2, LARGE_INTEGER *a3, ULONG a4, char a5)
{
  char v9; // r12
  __int64 v10; // rcx
  BOOLEAN IsResourceAcquiredExclusiveLite; // si
  ULONG Flags; // edx
  _QWORD **v13; // r15
  __int64 v14; // rcx
  char v15; // r14
  __int64 v16; // rsi
  _QWORD *v17; // rcx
  __int64 v18; // rsi
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rax
  __int64 v22; // rcx
  struct _ERESOURCE *v23; // rcx
  struct _ERESOURCE *v24; // rcx
  __int64 i; // [rsp+38h] [rbp-50h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+48h] [rbp-40h] BYREF

  v9 = 0;
  NtfsCheckpointCurrentTransaction(a1);
  NtfsFreeSnapshotsForFcb(a1, 0LL);
  *(_DWORD *)(a1 + 8) |= 1u;
  if ( a5 )
    *(_DWORD *)(*(_QWORD *)(a1 + 104) + 4LL) |= 0x1000000u;
  IsResourceAcquiredExclusiveLite = ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 168)
                                                                                             + 104LL)
                                                                                 + 64LL));
  if ( IsResourceAcquiredExclusiveLite )
  {
    if ( !*(_QWORD *)(a2 + 16) )
      NtfsAcquireResourceExclusive(v10, a2, 1u);
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 196));
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 168), 0);
    v9 = 0;
  }
  NtfsPurgeFileRecordCache(a1);
  Flags = 1;
  if ( (*(_BYTE *)(a2 + 4) & 0x20) == 0 || (*(_BYTE *)(a2 + 6) & 0x10) == 0 )
    Flags = 5;
  CcCoherencyFlushAndPurgeCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a2 + 272) + 16LL), a3, a4, &IoStatus, Flags);
  if ( a5 )
    *(_DWORD *)(*(_QWORD *)(a1 + 104) + 4LL) &= ~0x1000000u;
  if ( IsResourceAcquiredExclusiveLite )
  {
    if ( !*(_QWORD *)(a2 + 16)
      || (v13 = (_QWORD **)(a1 + 112), *v13 == v13)
      || (*(_DWORD *)(a1 + 12) & 0x40000000) != 0
      || (*(_DWORD *)(*(_QWORD *)(a1 + 104) + 12LL) & 0x40000000) != 0
      || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 176) + 2152LL))
      || (*(_DWORD *)(a1 + 396) & 0x80008) != 0 )
    {
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, a2, 0);
      if ( !*(_QWORD *)(a2 + 16) )
      {
        if ( *(_WORD *)a2 == 1794 )
          v24 = (struct _ERESOURCE *)(*(_QWORD *)(a2 + 104) + 64LL);
        else
          v24 = *(struct _ERESOURCE **)(a2 + 8);
        ExReleaseResourceLite(v24);
      }
    }
    else
    {
      v15 = 0;
      v16 = 0LL;
      if ( NtfsAcquireResourceExclusive(v14, *(_QWORD *)(a2 + 168), 0) )
      {
        v15 = 1;
        NtfsAcquireExclusiveScbEx((_QWORD *)a1, a2, 0);
      }
      else
      {
        v17 = *v13;
        v18 = (__int64)(*v13 - 10);
        for ( i = v18; ; i = (__int64)(v17 - 10) )
        {
          v19 = *(_QWORD *)(a2 + 168);
          do
          {
            v20 = *(_QWORD *)(v19 + 320);
            if ( v20 && (v21 = *(_QWORD *)(v20 + 48)) != 0 )
              v19 = *(_QWORD *)(v21 + 8);
            else
              v19 = 0LL;
          }
          while ( v19 != v18 && v19 );
          if ( !v19 )
          {
            ExAcquirePushLockSharedEx(*(_QWORD *)(v18 + 96) + 640LL, 0LL);
            _InterlockedIncrement((volatile signed __int32 *)(v18 + 28));
            ExReleasePushLockEx(*(_QWORD *)(v18 + 96) + 640LL, 0LL);
            v9 = 1;
            v16 = i;
            NtfsReleaseFcbEx(a1, i, 0);
            NtfsAcquireExclusiveScbEx((_QWORD *)a1, a2, 0);
            NtfsAcquireExclusiveFcb(a1, i, 0LL, 0);
            v15 = 0;
            goto LABEL_33;
          }
          v17 = (_QWORD *)*v17;
          if ( v17 == v13 )
            break;
          v18 = (__int64)(v17 - 10);
        }
        NtfsAcquireExclusiveScbEx((_QWORD *)a1, a2, 0);
        v16 = 0LL;
      }
LABEL_33:
      if ( v15 )
      {
        v22 = *(_QWORD *)(a2 + 168);
        if ( *(_WORD *)v22 == 1794 )
          v23 = (struct _ERESOURCE *)(*(_QWORD *)(v22 + 104) + 64LL);
        else
          v23 = *(struct _ERESOURCE **)(v22 + 8);
        ExReleaseResourceLite(v23);
      }
      if ( v9 )
      {
        ExAcquirePushLockSharedEx(*(_QWORD *)(v16 + 96) + 640LL, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(v16 + 28));
        ExReleasePushLockEx(*(_QWORD *)(v16 + 96) + 640LL, 0LL);
      }
    }
    NtfsDecrementScbCloseCount((volatile signed __int32 *)a2);
  }
  return (unsigned int)IoStatus.Status;
}
