/*
 * XREFs of TxfFreezeRmForSnapshot @ 0x1C0258DC8
 * Callers:
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C004AFE4 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsCommonDeviceControl @ 0x1C02064A0 (NtfsCommonDeviceControl.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C0003CB0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0017BB8 (NtfsPurgeFileRecordCache.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0021C3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0146F9C (NtfsCheckpointCurrentTransaction.c)
 *     TxfTransFreeze @ 0x1C016D63C (TxfTransFreeze.c)
 *     TxfActOnAllStreamsForTransaction @ 0x1C016E1EC (TxfActOnAllStreamsForTransaction.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C017DAE0 (TxfUpdateTopsMetadataStream.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C017ED20 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfDereferenceTransaction @ 0x1C01801A0 (TxfDereferenceTransaction.c)
 */

__int64 __fastcall TxfFreezeRmForSnapshot(__int64 a1, __int64 a2, char a3)
{
  __int64 v6; // rbx
  __int64 v7; // r14
  __int64 v8; // r9
  __int64 v9; // rbx
  __int64 v10; // r15
  __int64 v12; // [rsp+20h] [rbp-D8h]
  char v13; // [rsp+90h] [rbp-68h]
  char v14; // [rsp+91h] [rbp-67h]
  char v15; // [rsp+93h] [rbp-65h]
  bool v16; // [rsp+95h] [rbp-63h]
  int v17; // [rsp+98h] [rbp-60h]
  __int64 v18; // [rsp+A0h] [rbp-58h] BYREF
  __int64 v19; // [rsp+A8h] [rbp-50h] BYREF
  int v20[2]; // [rsp+B0h] [rbp-48h]
  CLFS_LSN plsn1; // [rsp+B8h] [rbp-40h] BYREF
  char v22; // [rsp+118h] [rbp+20h]

  v17 = 0;
  v19 = 0LL;
  v18 = 0LL;
  v14 = 0;
  v16 = 0;
  plsn1.ullOffset = CLFS_LSN_NULL_EXT;
  *(_QWORD *)v20 = 0LL;
  ExAcquireResourceSharedLite(*(PERESOURCE *)(a2 + 160), 1u);
  v13 = 1;
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 132), 4, 4) != 2
    && (_InterlockedCompareExchange((volatile signed __int32 *)(a2 + 132), 4, 4) != 3
     || (*(_DWORD *)(a2 + 128) & 0x20000) == 0
     || (*(_DWORD *)(a2 + 136) & 0x2000000) != 0) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3222863877LL, 2658924LL);
    v17 = -1072103419;
    goto LABEL_45;
  }
  if ( a3 )
  {
    if ( (*(_DWORD *)(a2 + 136) & 0x400000) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3222863965LL, 2658628LL);
      v17 = -1072103331;
      goto LABEL_45;
    }
    v22 = 0;
    v15 = 1;
  }
  else
  {
    v22 = 1;
    v15 = 0;
    _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x400000u);
  }
  KeClearEvent((PRKEVENT)(*(_QWORD *)(a2 + 24) + 1488LL));
  ExReleaseResourceLite(*(PERESOURCE *)(a2 + 160));
  v6 = v19;
  while ( 1 )
  {
    ExAcquireResourceSharedLite(*(PERESOURCE *)(a2 + 160), 1u);
    if ( v6 )
    {
      if ( v14 )
      {
        v18 = v6;
        v14 = 0;
      }
      v7 = *(_QWORD *)(v6 + 104);
      v6 = v7;
    }
    else
    {
      v6 = *(_QWORD *)(a2 + 152);
      v7 = v6;
    }
    v19 = v6;
    if ( !v7 )
      break;
    if ( !v16 )
      v16 = (*(_DWORD *)(v6 + 16) & 0x4000000) == 0;
    v10 = v6 + 24;
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v6 + 24) + 80LL), 1u);
    ++*(_DWORD *)(v6 + 4);
    v14 = 1;
    if ( v22
      && (_InterlockedOr((volatile signed __int32 *)(v7 + 16), 0x10000000u),
          v6 = v19,
          (*(_DWORD *)(v19 + 16) & 0x40000000) != 0) )
    {
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)v10 + 80LL));
      ExReleaseResourceLite(*(PERESOURCE *)(a2 + 160));
      if ( v18 )
        TxfDereferenceTransaction(&v18, 0);
    }
    else
    {
      if ( v15 )
      {
        _InterlockedOr((volatile signed __int32 *)(v7 + 16), 0x20000000u);
        v6 = v19;
      }
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)v10 + 80LL));
      ExReleaseResourceLite(*(PERESOURCE *)(a2 + 160));
      v13 = 0;
      if ( v18 )
        TxfDereferenceTransaction(&v18, 0);
      if ( v22 )
        TxfTransFreeze(v6, 64);
      if ( v15 )
      {
        v17 = TxfActOnAllStreamsForTransaction(a1, v6, 0x8000LL, 0LL, 18, 0LL);
        if ( v17 < 0 )
          goto LABEL_45;
      }
    }
  }
  ExReleaseResourceLite(*(PERESOURCE *)(a2 + 160));
  v13 = 0;
  if ( v18 )
    TxfDereferenceTransaction(&v18, 0);
  if ( v22 )
  {
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 96) + 168LL), 0LL, 0);
    TxfUpdateTxfDataAttributeMembers(
      a1,
      *(_QWORD *)(*(_QWORD *)(a2 + 96) + 168LL),
      0x100000LL,
      v8,
      v12,
      v16 ? 0x100000 : 0,
      !v16 ? 0x100000 : 0,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL);
    NtfsCheckpointCurrentTransaction(a1);
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 96) + 168LL), 0);
  }
  if ( v15 )
  {
    *(_QWORD *)v20 = *(_QWORD *)(a2 + 288);
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    v17 = ClfsFlushBuffers(*(PVOID *)(a2 + 512));
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    if ( v17 >= 0 )
    {
      ExAcquireFastMutex(*(PFAST_MUTEX *)(a2 + 472));
      plsn1.ullOffset = _InterlockedCompareExchange64(
                          (volatile signed __int64 *)(a2 + 464),
                          NtfsLarge0.QuadPart,
                          NtfsLarge0.QuadPart);
      ExReleaseFastMutex(*(PFAST_MUTEX *)(a2 + 472));
      v9 = *(_QWORD *)v20;
      NtfsAcquireExclusiveScbEx(a1, *(__int64 *)v20, 0);
      TxfUpdateTopsMetadataStream(a1, v9, 0LL, 0LL, 0LL, 0LL, 0LL, &plsn1, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
      NtfsCheckpointCurrentTransaction(a1);
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v9 + 168), 0);
    }
  }
LABEL_45:
  if ( NtfsStatusDebugFlags
    && v17 != 294
    && v17
    && (unsigned int)(v17 - 298) > 1
    && (unsigned int)v17 < 0xFFFFFFED
    && v17 != -1073741608
    && v17 != -1073741802
    && (unsigned int)(v17 + 2147483643) > 1
    && v17 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v17, 2658930LL);
  }
  if ( v13 )
    ExReleaseResourceLite(*(PERESOURCE *)(a2 + 160));
  if ( v18 )
    TxfDereferenceTransaction(&v18, 0);
  if ( v14 )
    TxfDereferenceTransaction(&v19, 0);
  NtfsPurgeFileRecordCache(a1);
  return (unsigned int)v17;
}
