/*
 * XREFs of TxfThawRmForSnapshot @ 0x1C01FF2F8
 * Callers:
 *     TxfThawRmsWorker @ 0x1C004DE60 (TxfThawRmsWorker.c)
 * Callees:
 *     NtfsCleanupIrpContext @ 0x1C001A9C0 (NtfsCleanupIrpContext.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C001B460 (NtfsAcquireFcbWithPaging.c)
 *     NtfsProcessException @ 0x1C001CAF8 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C001EA2C (NtfsExceptionFilter.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfHardErrorFcn @ 0x1C004CF78 (TxfHardErrorFcn.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00C0F40 (NtfsCheckpointCurrentTransaction.c)
 *     TxfActOnAllStreamsForTransaction @ 0x1C012AD0C (TxfActOnAllStreamsForTransaction.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C014CCA8 (TxfUpdateTopsMetadataStream.c)
 *     TxfDereferenceTransaction @ 0x1C014F194 (TxfDereferenceTransaction.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01D8BB8 (NtfsCheckpointForLogFileFull.c)
 */

__int64 __fastcall TxfThawRmForSnapshot(__int64 a1, __int64 a2)
{
  unsigned int v4; // esi
  char v5; // r15
  char v6; // r14
  _DWORD *v7; // r8
  __int64 v8; // r12
  int v9; // r15d
  int v10; // esi
  char v12; // [rsp+91h] [rbp-57h]
  unsigned int v13; // [rsp+94h] [rbp-54h]
  __int64 v14[9]; // [rsp+A0h] [rbp-48h] BYREF
  __int64 v15; // [rsp+100h] [rbp+18h] BYREF
  __int64 v16; // [rsp+108h] [rbp+20h] BYREF

  v4 = 0;
  v16 = 0LL;
  v15 = 0LL;
  v5 = 0;
  v12 = 0;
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
    NtfsCleanupIrpContext(a1, 0, v7);
    v4 = 0;
    v13 = 0;
    *(_DWORD *)(*(_QWORD *)(a1 + 104) + 20LL) = 0;
    KeSetEvent((PRKEVENT)(*(_QWORD *)(a2 + 24) + 1488LL), 0, 0);
    while ( 1 )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(a2 + 160), 1u);
      if ( v16 )
      {
        v5 = v12;
        if ( v12 )
        {
          v15 = v16;
          v5 = 0;
        }
        v8 = *(_QWORD *)(v16 + 104);
        v16 = v8;
      }
      else
      {
        v8 = *(_QWORD *)(a2 + 152);
        v16 = v8;
        v5 = v12;
      }
      if ( !v8 )
        break;
      ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v8 + 24) + 80LL), 1u);
      ++*(_DWORD *)(v8 + 4);
      v12 = 1;
      v9 = *(_DWORD *)(v8 + 16) & 0x10000000;
      v10 = *(_DWORD *)(v8 + 16) & 0x20000000;
      _InterlockedAnd((volatile signed __int32 *)(v8 + 16), 0xCFFFFFFF);
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v8 + 24) + 80LL));
      ExReleaseResourceLite(*(PERESOURCE *)(a2 + 160));
      if ( v15 )
        TxfDereferenceTransaction(&v15, 0);
      if ( v10 )
      {
        v4 = TxfActOnAllStreamsForTransaction(a1, v16, 0, 0, 4, 0LL);
        v13 = v4;
      }
      else
      {
        v4 = v13;
      }
      if ( v9 )
      {
        v14[0] = v16;
        TxfDereferenceTransaction(v14, 1);
      }
    }
    ExReleaseResourceLite(*(PERESOURCE *)(a2 + 160));
    v6 = 0;
    if ( v15 )
      TxfDereferenceTransaction(&v15, 0);
  }
  if ( v6 )
    ExReleaseResourceLite(*(PERESOURCE *)(a2 + 160));
  if ( v15 )
    TxfDereferenceTransaction(&v15, 0);
  if ( v5 )
    TxfDereferenceTransaction(&v16, 0);
  return v4;
}
