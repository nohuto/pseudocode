/*
 * XREFs of TxfCreateBackupFile @ 0x1C022300C
 * Callers:
 *     TxfGetBackupFcb @ 0x1C02243FC (TxfGetBackupFcb.c)
 * Callees:
 *     NtfsGetNextChildScb @ 0x1C0005638 (NtfsGetNextChildScb.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C000F5BC (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000F780 (ExFreeToNPagedLookasideList.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseExclusiveScbIfOwned @ 0x1C0025B74 (NtfsReleaseExclusiveScbIfOwned.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00D3B80 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsDeleteFcb @ 0x1C00F8010 (NtfsDeleteFcb.c)
 *     TxfCreateTxfFcb @ 0x1C00F9E50 (TxfCreateTxfFcb.c)
 *     TxfDereferenceTxfFcb @ 0x1C013AB68 (TxfDereferenceTxfFcb.c)
 *     TxfMakeTxfFcbLarge @ 0x1C014CB20 (TxfMakeTxfFcbLarge.c)
 *     TxfGenerateTxfFileId @ 0x1C015055C (TxfGenerateTxfFileId.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0158BB4 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfCreateBackupFileInternal @ 0x1C0223680 (TxfCreateBackupFileInternal.c)
 *     TxfWriteBackupFileLogRecord @ 0x1C0228274 (TxfWriteBackupFileLogRecord.c)
 */

void __fastcall TxfCreateBackupFile(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rcx
  __int64 v7; // rdi
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rcx
  _QWORD *v11; // rbx
  __int64 v12; // r12
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // [rsp+20h] [rbp-A8h]
  __int64 v17; // [rsp+70h] [rbp-58h] BYREF
  __int64 v18; // [rsp+80h] [rbp-48h] BYREF
  __int64 v19; // [rsp+88h] [rbp-40h] BYREF
  _QWORD *v20; // [rsp+90h] [rbp-38h]
  __int64 v21[6]; // [rsp+98h] [rbp-30h] BYREF

  v17 = 0LL;
  v20 = 0LL;
  v18 = 0LL;
  v6 = *(_QWORD *)(a3 + 320);
  if ( !*(_QWORD *)(v6 + 48) )
    TxfMakeTxfFcbLarge(v6);
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 208) + 80LL), 0);
  TxfGenerateTxfFileId(*(_QWORD *)(a2 + 208), &v19);
  v21[0] = TxfWriteBackupFileLogRecord((_DWORD)a1, a2, a3, (unsigned int)&v19, 0LL);
  TxfCreateBackupFileInternal((int)a1, (__int64)&v18, (__int64)&v17);
  v7 = v17;
  TxfUpdateTxfDataAttributeMembers(
    (__int64)a1,
    v17,
    v8,
    v9,
    v16,
    0,
    ((*(_DWORD *)(v17 + 4) >> 20) & 1) == 0,
    v21,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
  v10 = *(_QWORD *)(v7 + 320);
  if ( v10 )
  {
    if ( !*(_QWORD *)(v10 + 48) )
      TxfMakeTxfFcbLarge(v10);
  }
  else
  {
    *(_QWORD *)(v7 + 320) = TxfCreateTxfFcb(
                              *(_QWORD *)(v7 + 96),
                              *(volatile signed __int32 **)(v7 + 312),
                              (_QWORD *)(v7 + 8),
                              *(_WORD *)(v7 + 4) & 0x400,
                              1,
                              0);
  }
  v11 = ExAllocateFromNPagedLookasideList(&TxfDeletedLinkLookasideList);
  v20 = v11;
  memset(v11, 0, 0x28uLL);
  v12 = v19;
  v11[3] = v19;
  v13 = *(_QWORD *)(v7 + 320);
  v11[4] = v13;
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v13 + 40) + 16LL) + 6152LL));
  ++*(_WORD *)(v11[4] + 16LL);
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v11[4] + 40LL) + 16LL) + 6152LL));
  NtfsCheckpointCurrentTransaction((__int64)a1);
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 208) + 80LL) + 168LL), 0);
  *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 320) + 48LL) + 32LL) = v11;
  v20 = 0LL;
  NtfsReleaseExclusiveScbIfOwned((__int64)a1, *(_QWORD *)(a1[8] + 48LL));
  v14 = *(_QWORD *)(*(_QWORD *)(a3 + 320) + 48LL);
  v15 = *(_QWORD *)(v14 + 8);
  if ( v15 )
  {
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 320) + 48LL) + 8LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v15 + 320) + 48LL)
                                                                             + 8LL);
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 320) + 48LL) + 16LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 320) + 48LL) + 8LL) + 320LL)
                                                                                          + 48LL)
                                                                              + 16LL);
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 320) + 48LL) + 24LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 320) + 48LL) + 8LL) + 320LL)
                                                                                          + 48LL)
                                                                              + 24LL);
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 320) + 48LL) + 8LL) + 320LL) + 48LL)
              + 8LL) = v7;
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 320) + 48LL) + 8LL) + 320LL) + 48LL)
              + 16LL) = v18;
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 320) + 48LL) + 8LL) + 320LL) + 48LL)
              + 24LL) = v12;
  }
  else
  {
    *(_QWORD *)(v14 + 8) = v7;
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 320) + 48LL) + 16LL) = v18;
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 320) + 48LL) + 24LL) = v12;
  }
  NtfsReleaseFcbEx((__int64)a1, v7, 0);
}
