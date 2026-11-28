/*
 * XREFs of NtfsFlushUserStream @ 0x1C00CAFA8
 * Callers:
 *     NtfsFlushStreamThroughCache @ 0x1C0001A04 (NtfsFlushStreamThroughCache.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C0002100 (NtfsFlushVolumeFlushSingleFcb.c)
 *     TxfFlushStreamForOpenProcessing @ 0x1C0027170 (TxfFlushStreamForOpenProcessing.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C002A988 (TxfFlushAndInvalidateExistingStructures.c)
 *     TxfFsctlCreateMiniversion @ 0x1C004F080 (TxfFsctlCreateMiniversion.c)
 *     NtfsPerformOptimisticFlush @ 0x1C00CAE54 (NtfsPerformOptimisticFlush.c)
 *     NtfsCommonFlushBuffers @ 0x1C00CBD3C (NtfsCommonFlushBuffers.c)
 *     TxfOpenFileProcessing @ 0x1C00F8E70 (TxfOpenFileProcessing.c)
 *     NtfsWriteUsnCloseRecord @ 0x1C0118DCC (NtfsWriteUsnCloseRecord.c)
 *     TxfActOnFile @ 0x1C012ADC0 (TxfActOnFile.c)
 *     TxfRollforwardUndo @ 0x1C016356C (TxfRollforwardUndo.c)
 *     NtfsZeroRangeInStream @ 0x1C019EBC0 (NtfsZeroRangeInStream.c)
 *     NtfsPerformHotFix @ 0x1C01B56C0 (NtfsPerformHotFix.c)
 *     NtfsFlushFcb @ 0x1C01BB244 (NtfsFlushFcb.c)
 *     TxfPrepareToMoveAttribute @ 0x1C01FDA68 (TxfPrepareToMoveAttribute.c)
 * Callees:
 *     NtfsAcquireResourceExclusive @ 0x1C0003654 (NtfsAcquireResourceExclusive.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsCoherencyFlushAndPurgeCache @ 0x1C000B92C (NtfsCoherencyFlushAndPurgeCache.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000B968 (NtfsPurgeFileRecordCache.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C001AFD0 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001B930 (NtfsAcquireExclusiveFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00C0F40 (NtfsCheckpointCurrentTransaction.c)
 */

__int64 __fastcall NtfsFlushUserStream(__int64 a1, __int64 a2, LARGE_INTEGER *a3, ULONG a4, char a5)
{
  char v9; // r12
  __int64 v10; // rcx
  BOOLEAN IsResourceAcquiredExclusiveLite; // si
  __int64 v12; // rcx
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
  _IO_STATUS_BLOCK v27; // [rsp+48h] [rbp-40h] BYREF

  v9 = 0;
  NtfsCheckpointCurrentTransaction(a1);
  NtfsFreeSnapshotsForFcb(a1, 0LL);
  *(_DWORD *)(a1 + 8) |= 1u;
  if ( a5 )
    *(_DWORD *)(*(_QWORD *)(a1 + 104) + 4LL) |= 0x1000000u;
  IsResourceAcquiredExclusiveLite = ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 168)
                                                                                             + 96LL)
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
  NtfsCoherencyFlushAndPurgeCache(v12, a2, a3, a4, &v27, 1u);
  if ( a5 )
    *(_DWORD *)(*(_QWORD *)(a1 + 104) + 4LL) &= ~0x1000000u;
  if ( IsResourceAcquiredExclusiveLite )
  {
    if ( !*(_QWORD *)(a2 + 16)
      || (v14 = (_QWORD **)(a1 + 112), *v14 == v14)
      || (*(_DWORD *)(a1 + 12) & 0x40000000) != 0
      || (*(_DWORD *)(*(_QWORD *)(a1 + 104) + 12LL) & 0x40000000) != 0
      || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 176) + 2152LL))
      || (*(_DWORD *)(a1 + 396) & 0x80008) != 0 )
    {
      NtfsAcquireExclusiveScbEx(a1, a2, 0);
      if ( !*(_QWORD *)(a2 + 16) )
      {
        if ( *(_WORD *)a2 == 1794 )
          v15 = (struct _ERESOURCE *)(*(_QWORD *)(a2 + 96) + 64LL);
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
        v20 = (__int64)(*v14 - 9);
        for ( i = v20; ; i = (__int64)(v19 - 9) )
        {
          v21 = *(_QWORD *)(a2 + 168);
          do
          {
            v22 = *(_QWORD *)(v21 + 304);
            if ( v22 && (v23 = *(_QWORD *)(v22 + 48)) != 0 )
              v21 = *(_QWORD *)(v23 + 8);
            else
              v21 = 0LL;
          }
          while ( v21 != v20 && v21 );
          if ( !v21 )
          {
            ExAcquirePushLockSharedEx(*(_QWORD *)(v20 + 88) + 640LL, 0LL);
            _InterlockedIncrement((volatile signed __int32 *)(v20 + 28));
            ExReleasePushLockEx(*(_QWORD *)(v20 + 88) + 640LL, 0LL);
            v9 = 1;
            v18 = i;
            NtfsReleaseFcbEx(a1, i, 0);
            NtfsAcquireExclusiveScbEx(a1, a2, 0);
            NtfsAcquireExclusiveFcb(a1, i, 0LL, 0);
            v17 = 0;
            goto LABEL_38;
          }
          v19 = (_QWORD *)*v19;
          if ( v19 == v14 )
            break;
          v20 = (__int64)(v19 - 9);
        }
        NtfsAcquireExclusiveScbEx(a1, a2, 0);
        v18 = 0LL;
      }
LABEL_38:
      if ( v17 )
      {
        v24 = *(_QWORD *)(a2 + 168);
        if ( *(_WORD *)v24 == 1794 )
          v25 = (struct _ERESOURCE *)(*(_QWORD *)(v24 + 96) + 64LL);
        else
          v25 = *(struct _ERESOURCE **)(v24 + 8);
        ExReleaseResourceLite(v25);
      }
      if ( v9 )
      {
        ExAcquirePushLockSharedEx(*(_QWORD *)(v18 + 88) + 640LL, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(v18 + 28));
        ExReleasePushLockEx(*(_QWORD *)(v18 + 88) + 640LL, 0LL);
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)(a2 + 196));
  }
  return (unsigned int)v27.Status;
}
