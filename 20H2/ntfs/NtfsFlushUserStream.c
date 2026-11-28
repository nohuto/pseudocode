/*
 * XREFs of NtfsFlushUserStream @ 0x1C0115FB8
 * Callers:
 *     NtfsFlushStreamThroughCache @ 0x1C000664C (NtfsFlushStreamThroughCache.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C0029250 (NtfsFlushVolumeFlushSingleFcb.c)
 *     TxfFlushStreamForOpenProcessing @ 0x1C002CE08 (TxfFlushStreamForOpenProcessing.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C002EEC8 (TxfFlushAndInvalidateExistingStructures.c)
 *     TxfFsctlCreateMiniversion @ 0x1C0057BAC (TxfFsctlCreateMiniversion.c)
 *     NtfsPerformOptimisticFlush @ 0x1C0115E6C (NtfsPerformOptimisticFlush.c)
 *     NtfsCommonFlushBuffers @ 0x1C011671C (NtfsCommonFlushBuffers.c)
 *     TxfOpenFileProcessing @ 0x1C01414E0 (TxfOpenFileProcessing.c)
 *     NtfsWriteUsnCloseRecord @ 0x1C015C9B4 (NtfsWriteUsnCloseRecord.c)
 *     TxfActOnFile @ 0x1C016A2B0 (TxfActOnFile.c)
 *     TxfRollforwardUndo @ 0x1C01AAA18 (TxfRollforwardUndo.c)
 *     NtfsZeroRangeInStream @ 0x1C01F4B1C (NtfsZeroRangeInStream.c)
 *     NtfsPerformHotFix @ 0x1C020A830 (NtfsPerformHotFix.c)
 *     NtfsFlushFcb @ 0x1C0211524 (NtfsFlushFcb.c)
 *     TxfPrepareToMoveAttribute @ 0x1C025C330 (TxfPrepareToMoveAttribute.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C0003C70 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0004790 (NtfsReleaseFcbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000B778 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireResourceExclusive @ 0x1C000B7D8 (NtfsAcquireResourceExclusive.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001578C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C0016680 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsCoherencyFlushAndPurgeCache @ 0x1C0116148 (NtfsCoherencyFlushAndPurgeCache.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C012DD4C (NtfsCheckpointCurrentTransaction.c)
 */

__int64 __fastcall NtfsFlushUserStream(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, char a5)
{
  char v9; // r12
  __int64 v10; // rcx
  BOOLEAN IsResourceAcquiredExclusiveLite; // si
  _QWORD **v13; // r15
  struct _ERESOURCE *v14; // rcx
  __int64 v15; // rcx
  char v16; // r14
  __int64 v17; // rsi
  _QWORD *v18; // rcx
  __int64 v19; // rsi
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rax
  __int64 v23; // rcx
  struct _ERESOURCE *v24; // rcx
  __int64 i; // [rsp+38h] [rbp-50h]
  __int128 v26; // [rsp+48h] [rbp-40h] BYREF

  v26 = 0LL;
  v9 = 0;
  NtfsCheckpointCurrentTransaction(a1);
  NtfsFreeSnapshotsForFcb((_SLIST_ENTRY *)a1, 0LL);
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
  NtfsCoherencyFlushAndPurgeCache(a1, a2, a3, a4, &v26, 1);
  if ( a5 )
    *(_DWORD *)(*(_QWORD *)(a1 + 136) + 4LL) &= ~0x1000000u;
  if ( IsResourceAcquiredExclusiveLite )
  {
    if ( !*(_QWORD *)(a2 + 16)
      || (v13 = (_QWORD **)(a1 + 144), *v13 == v13)
      || (*(_DWORD *)(a1 + 16) & 0x40000000) != 0
      || (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) != 0
      || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 176) + 2168LL))
      || (*(_DWORD *)(a1 + 428) & 0x80008) != 0 )
    {
      NtfsAcquireExclusiveScbEx(a1, a2, 0);
      if ( !*(_QWORD *)(a2 + 16) )
      {
        if ( *(_WORD *)a2 == 1794 )
          v14 = (struct _ERESOURCE *)(*(_QWORD *)(a2 + 104) + 64LL);
        else
          v14 = *(struct _ERESOURCE **)(a2 + 8);
        ExReleaseResourceLite(v14);
      }
    }
    else
    {
      v16 = 0;
      v17 = 0LL;
      if ( NtfsAcquireResourceExclusive(v15, *(_QWORD *)(a2 + 168), 0) )
      {
        v16 = 1;
        NtfsAcquireExclusiveScbEx(a1, a2, 0);
      }
      else
      {
        v18 = *v13;
        v19 = (__int64)(*v13 - 10);
        for ( i = v19; ; i = (__int64)(v18 - 10) )
        {
          v20 = *(_QWORD *)(a2 + 168);
          do
          {
            v21 = *(_QWORD *)(v20 + 320);
            if ( v21 && (v22 = *(_QWORD *)(v21 + 48)) != 0 )
              v20 = *(_QWORD *)(v22 + 8);
            else
              v20 = 0LL;
          }
          while ( v20 != v19 && v20 );
          if ( !v20 )
          {
            ExAcquirePushLockSharedEx(*(_QWORD *)(v19 + 96) + 656LL, 0LL);
            _InterlockedIncrement((volatile signed __int32 *)(v19 + 28));
            ExReleasePushLockEx(*(_QWORD *)(v19 + 96) + 656LL, 0LL);
            v9 = 1;
            v17 = i;
            NtfsReleaseFcbEx(a1, i, 0);
            NtfsAcquireExclusiveScbEx(a1, a2, 0);
            NtfsAcquireExclusiveFcb(a1, i, 0LL, 0);
            v16 = 0;
            goto LABEL_38;
          }
          v18 = (_QWORD *)*v18;
          if ( v18 == v13 )
            break;
          v19 = (__int64)(v18 - 10);
        }
        NtfsAcquireExclusiveScbEx(a1, a2, 0);
        v17 = 0LL;
      }
LABEL_38:
      if ( v16 )
      {
        v23 = *(_QWORD *)(a2 + 168);
        if ( *(_WORD *)v23 == 1794 )
          v24 = (struct _ERESOURCE *)(*(_QWORD *)(v23 + 104) + 64LL);
        else
          v24 = *(struct _ERESOURCE **)(v23 + 8);
        ExReleaseResourceLite(v24);
      }
      if ( v9 )
      {
        ExAcquirePushLockSharedEx(*(_QWORD *)(v17 + 96) + 656LL, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(v17 + 28));
        ExReleasePushLockEx(*(_QWORD *)(v17 + 96) + 656LL, 0LL);
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)(a2 + 196));
  }
  return (unsigned int)v26;
}
