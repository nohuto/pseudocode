/*
 * XREFs of NtfsFlushUserStream @ 0x1C00FBEF0
 * Callers:
 *     NtfsFlushStreamThroughCache @ 0x1C00133F0 (NtfsFlushStreamThroughCache.c)
 *     TxfFlushStreamForOpenProcessing @ 0x1C00271DC (TxfFlushStreamForOpenProcessing.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C0027DB8 (NtfsFlushVolumeFlushSingleFcb.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C002BFE4 (TxfFlushAndInvalidateExistingStructures.c)
 *     TxfFsctlCreateMiniversion @ 0x1C0052E34 (TxfFsctlCreateMiniversion.c)
 *     NtfsZeroRangeInStream @ 0x1C00AF4AC (NtfsZeroRangeInStream.c)
 *     TxfOpenFileProcessing @ 0x1C00D2680 (TxfOpenFileProcessing.c)
 *     NtfsPerformOptimisticFlush @ 0x1C00FA7F8 (NtfsPerformOptimisticFlush.c)
 *     NtfsCommonFlushBuffers @ 0x1C00FA9C0 (NtfsCommonFlushBuffers.c)
 *     TxfActOnFile @ 0x1C0115968 (TxfActOnFile.c)
 *     NtfsWriteUsnCloseRecord @ 0x1C0147748 (NtfsWriteUsnCloseRecord.c)
 *     TxfRollforwardUndo @ 0x1C0186080 (TxfRollforwardUndo.c)
 *     NtfsPerformHotFix @ 0x1C01E31E0 (NtfsPerformHotFix.c)
 *     NtfsFlushFcb @ 0x1C01EB170 (NtfsFlushFcb.c)
 *     TxfPrepareToMoveAttribute @ 0x1C0230970 (TxfPrepareToMoveAttribute.c)
 * Callees:
 *     NtfsFreeSnapshotsForFcb @ 0x1C000C694 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000D868 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x1C00111D4 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireResourceExclusive @ 0x1C0011234 (NtfsAcquireResourceExclusive.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001EDE0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129C10 (NtfsCheckpointCurrentTransaction.c)
 */

__int64 __fastcall NtfsFlushUserStream(__int64 a1, __int64 a2, LARGE_INTEGER *a3, ULONG a4, char a5)
{
  char v9; // r12
  __int64 v10; // rcx
  BOOLEAN IsResourceAcquiredExclusiveLite; // si
  ULONG Flags; // edx
  _QWORD **v14; // r15
  struct _ERESOURCE *v15; // rcx
  __int64 v16; // rcx
  char v17; // r14
  __int64 v18; // rsi
  _QWORD *v19; // rcx
  __int64 v20; // rsi
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rax
  __int64 v24; // rcx
  struct _ERESOURCE *v25; // rcx
  __int64 i; // [rsp+38h] [rbp-50h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+48h] [rbp-40h] BYREF

  IoStatus.Pointer = 0LL;
  IoStatus.Information = 0LL;
  v9 = 0;
  NtfsCheckpointCurrentTransaction(a1, a2);
  NtfsFreeSnapshotsForFcb(a1, 0LL);
  *(_DWORD *)(a1 + 12) |= 1u;
  if ( a5 )
    *(_DWORD *)(*(_QWORD *)(a1 + 136) + 4LL) |= 0x1000000u;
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
    *(_DWORD *)(*(_QWORD *)(a1 + 136) + 4LL) &= ~0x1000000u;
  if ( IsResourceAcquiredExclusiveLite )
  {
    if ( !*(_QWORD *)(a2 + 16)
      || (v14 = (_QWORD **)(a1 + 144), *v14 == v14)
      || (*(_DWORD *)(a1 + 16) & 0x40000000) != 0
      || (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) != 0
      || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 176) + 2160LL))
      || (*(_DWORD *)(a1 + 428) & 0x80008) != 0 )
    {
      NtfsAcquireExclusiveScbEx(a1, a2, 0);
      if ( !*(_QWORD *)(a2 + 16) )
      {
        if ( *(_WORD *)a2 == 1794 )
          v15 = (struct _ERESOURCE *)(*(_QWORD *)(a2 + 104) + 64LL);
        else
          v15 = *(struct _ERESOURCE **)(a2 + 8);
        ExReleaseResourceLite(v15);
      }
    }
    else
    {
      v17 = 0;
      v18 = 0LL;
      if ( NtfsAcquireResourceExclusive(v16, *(_QWORD *)(a2 + 168), 0) )
      {
        v17 = 1;
        NtfsAcquireExclusiveScbEx(a1, a2, 0);
      }
      else
      {
        v19 = *v14;
        v20 = (__int64)(*v14 - 10);
        for ( i = v20; ; i = (__int64)(v19 - 10) )
        {
          v21 = *(_QWORD *)(a2 + 168);
          do
          {
            v22 = *(_QWORD *)(v21 + 320);
            if ( v22 && (v23 = *(_QWORD *)(v22 + 48)) != 0 )
              v21 = *(_QWORD *)(v23 + 8);
            else
              v21 = 0LL;
          }
          while ( v21 != v20 && v21 );
          if ( !v21 )
          {
            ExAcquirePushLockSharedEx(*(_QWORD *)(v20 + 96) + 648LL, 0LL);
            _InterlockedIncrement((volatile signed __int32 *)(v20 + 28));
            ExReleasePushLockEx(*(_QWORD *)(v20 + 96) + 648LL, 0LL);
            v9 = 1;
            v18 = i;
            NtfsReleaseFcbEx(a1, i, 0);
            NtfsAcquireExclusiveScbEx(a1, a2, 0);
            NtfsAcquireExclusiveFcb(a1, i, 0LL, 0);
            v17 = 0;
            goto LABEL_42;
          }
          v19 = (_QWORD *)*v19;
          if ( v19 == v14 )
            break;
          v20 = (__int64)(v19 - 10);
        }
        NtfsAcquireExclusiveScbEx(a1, a2, 0);
        v18 = 0LL;
      }
LABEL_42:
      if ( v17 )
      {
        v24 = *(_QWORD *)(a2 + 168);
        if ( *(_WORD *)v24 == 1794 )
          v25 = (struct _ERESOURCE *)(*(_QWORD *)(v24 + 104) + 64LL);
        else
          v25 = *(struct _ERESOURCE **)(v24 + 8);
        ExReleaseResourceLite(v25);
      }
      if ( v9 )
      {
        ExAcquirePushLockSharedEx(*(_QWORD *)(v18 + 96) + 648LL, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(v18 + 28));
        ExReleasePushLockEx(*(_QWORD *)(v18 + 96) + 648LL, 0LL);
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)(a2 + 196));
  }
  return (unsigned int)IoStatus.Status;
}
