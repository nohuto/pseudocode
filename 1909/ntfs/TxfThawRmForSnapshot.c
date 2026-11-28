/*
 * XREFs of TxfThawRmForSnapshot @ 0x1C02327C0
 * Callers:
 *     TxfThawRmsWorker @ 0x1C0051B20 (TxfThawRmsWorker.c)
 * Callees:
 *     NtfsProcessException @ 0x1C0017B0C (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0019EF8 (NtfsExceptionFilter.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C001EB60 (NtfsAcquireFcbWithPaging.c)
 *     NtfsCleanupIrpContext @ 0x1C001F660 (NtfsCleanupIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfHardErrorFcn @ 0x1C0050B88 (TxfHardErrorFcn.c)
 *     TxfActOnAllStreamsForTransaction @ 0x1C01158B4 (TxfActOnAllStreamsForTransaction.c)
 *     TxfDereferenceTransaction @ 0x1C0118874 (TxfDereferenceTransaction.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129C10 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C015B0C4 (NtfsCheckpointForLogFileFull.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C0172F24 (TxfUpdateTopsMetadataStream.c)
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
    *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL) = 0;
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
