/*
 * XREFs of TxfThawRmForSnapshot @ 0x1C0227AB0
 * Callers:
 *     TxfThawRmsWorker @ 0x1C0052060 (TxfThawRmsWorker.c)
 * Callees:
 *     NtfsCleanupIrpContext @ 0x1C000B5C0 (NtfsCleanupIrpContext.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C0017280 (NtfsAcquireFcbWithPaging.c)
 *     NtfsExceptionFilter @ 0x1C0019338 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C001953C (NtfsProcessException.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfHardErrorFcn @ 0x1C00510EC (TxfHardErrorFcn.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00D3B80 (NtfsCheckpointCurrentTransaction.c)
 *     TxfActOnAllStreamsForTransaction @ 0x1C013AC5C (TxfActOnAllStreamsForTransaction.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C01579C4 (TxfUpdateTopsMetadataStream.c)
 *     TxfDereferenceTransaction @ 0x1C015A004 (TxfDereferenceTransaction.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01FA028 (NtfsCheckpointForLogFileFull.c)
 */

__int64 __fastcall TxfThawRmForSnapshot(__int64 a1, __int64 a2)
{
  unsigned int v4; // esi
  char v5; // r15
  char v6; // r14
  __int64 v7; // r12
  int v8; // r15d
  int v9; // esi
  char v11; // [rsp+91h] [rbp-57h]
  unsigned int v12; // [rsp+94h] [rbp-54h]
  __int64 v13[9]; // [rsp+A0h] [rbp-48h] BYREF
  __int64 v14; // [rsp+100h] [rbp+18h] BYREF
  __int64 v15; // [rsp+108h] [rbp+20h] BYREF

  v4 = 0;
  v15 = 0LL;
  v14 = 0LL;
  v5 = 0;
  v11 = 0;
  ExAcquireResourceSharedLite(*(PERESOURCE *)(a2 + 160), 1u);
  v6 = 1;
  if ( (*(_DWORD *)(a2 + 136) & 0x400000) != 0 )
  {
    _InterlockedAnd((volatile signed __int32 *)(a2 + 136), 0xFFBFFFFF);
    ExReleaseResourceLite(*(PERESOURCE *)(a2 + 160));
    *(_DWORD *)(a1 + 4) |= 0x10000u;
    NtfsAcquireFcbWithPaging(a1, *(_QWORD *)(*(_QWORD *)(a2 + 288) + 168LL), 0LL, 0);
    TxfUpdateTopsMetadataStream(
      a1,
      *(_QWORD *)(a2 + 288),
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      (CLFS_LSN *)&CLFS_LSN_INVALID_EXT,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL);
    NtfsCheckpointCurrentTransaction(a1);
    NtfsCleanupIrpContext(a1, 0);
    v4 = 0;
    v12 = 0;
    *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL) = 0;
    KeSetEvent((PRKEVENT)(*(_QWORD *)(a2 + 24) + 1488LL), 0, 0);
    while ( 1 )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(a2 + 160), 1u);
      if ( v15 )
      {
        v5 = v11;
        if ( v11 )
        {
          v14 = v15;
          v5 = 0;
        }
        v7 = *(_QWORD *)(v15 + 104);
        v15 = v7;
      }
      else
      {
        v7 = *(_QWORD *)(a2 + 152);
        v15 = v7;
        v5 = v11;
      }
      if ( !v7 )
        break;
      ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v7 + 24) + 80LL), 1u);
      ++*(_DWORD *)(v7 + 4);
      v11 = 1;
      v8 = *(_DWORD *)(v7 + 16) & 0x10000000;
      v9 = *(_DWORD *)(v7 + 16) & 0x20000000;
      _InterlockedAnd((volatile signed __int32 *)(v7 + 16), 0xCFFFFFFF);
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v7 + 24) + 80LL));
      ExReleaseResourceLite(*(PERESOURCE *)(a2 + 160));
      if ( v14 )
        TxfDereferenceTransaction(&v14, 0);
      if ( v9 )
      {
        v4 = TxfActOnAllStreamsForTransaction(a1, v15, 0LL, 0LL, 4, 0LL);
        v12 = v4;
      }
      else
      {
        v4 = v12;
      }
      if ( v8 )
      {
        v13[0] = v15;
        TxfDereferenceTransaction(v13, 1);
      }
    }
    ExReleaseResourceLite(*(PERESOURCE *)(a2 + 160));
    v6 = 0;
    if ( v14 )
      TxfDereferenceTransaction(&v14, 0);
  }
  if ( v6 )
    ExReleaseResourceLite(*(PERESOURCE *)(a2 + 160));
  if ( v14 )
    TxfDereferenceTransaction(&v14, 0);
  if ( v5 )
    TxfDereferenceTransaction(&v15, 0);
  return v4;
}
