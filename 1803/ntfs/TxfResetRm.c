/*
 * XREFs of TxfResetRm @ 0x1C0050B14
 * Callers:
 *     TxfInitializeVolume @ 0x1C014914C (TxfInitializeVolume.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000B968 (NtfsPurgeFileRecordCache.c)
 *     NtfsSetCcFileSizes @ 0x1C0014EFC (NtfsSetCcFileSizes.c)
 *     NtfsIncrementCloseCounts @ 0x1C0018A68 (NtfsIncrementCloseCounts.c)
 *     NtfsCleanupIrpContext @ 0x1C001A9C0 (NtfsCleanupIrpContext.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001B930 (NtfsAcquireExclusiveFcb.c)
 *     NtfsDecrementCloseCounts @ 0x1C001BC90 (NtfsDecrementCloseCounts.c)
 *     NtfsInitializeDirectory @ 0x1C0029044 (NtfsInitializeDirectory.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     TxfClearTxfDataAttribute @ 0x1C004FB6C (TxfClearTxfDataAttribute.c)
 *     NtfsAcquireExclusiveVcbMounted @ 0x1C004FE80 (NtfsAcquireExclusiveVcbMounted.c)
 *     TxfClearDir @ 0x1C004FEF4 (TxfClearDir.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00C0F40 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DEBD0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00E5DD8 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsIsIndexEmpty @ 0x1C011A018 (NtfsIsIndexEmpty.c)
 *     TxfAddTxfDataAttribute @ 0x1C0123078 (TxfAddTxfDataAttribute.c)
 *     NtfsInitializeFileInDirectory @ 0x1C014A0F4 (NtfsInitializeFileInDirectory.c)
 *     TxfReadTxfEpoch @ 0x1C014DB60 (TxfReadTxfEpoch.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C014DDC4 (TxfUpdateTxfDataAttributeMembers.c)
 */

__int64 __fastcall TxfResetRm(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // r15
  HANDLE v6; // r13
  __int64 v7; // rax
  __int64 v8; // r12
  __int64 v9; // r8
  __int64 v10; // rax
  _DWORD *v11; // r8
  int v12; // r14d
  __int64 v13; // rcx
  __int64 v14; // rsi
  char v15; // si
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rax
  _DWORD *v21; // r8
  int v22; // r14d
  __int64 v23; // rsi
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // r8
  char v28; // al
  __int64 v29; // rdx
  int v30; // r8d
  int v31; // r9d
  _DWORD *v32; // r8
  HANDLE v33; // rdi
  int v35; // [rsp+20h] [rbp-128h]
  int v36; // [rsp+74h] [rbp-D4h] BYREF
  unsigned int v37; // [rsp+78h] [rbp-D0h]
  __int64 v38; // [rsp+80h] [rbp-C8h] BYREF
  __int64 v39; // [rsp+88h] [rbp-C0h] BYREF
  HANDLE v40; // [rsp+90h] [rbp-B8h] BYREF
  HANDLE Handle; // [rsp+98h] [rbp-B0h] BYREF
  _QWORD v42[21]; // [rsp+A0h] [rbp-A8h] BYREF

  v37 = 0;
  v5 = *(_QWORD *)(a1 + 64);
  v42[12] = v5;
  v38 = 0LL;
  v39 = 0LL;
  Handle = 0LL;
  v6 = 0LL;
  v40 = 0LL;
  v7 = *(_QWORD *)(a2 + 16);
  if ( a2 == *(_QWORD *)(v7 + 5944) )
    v8 = *(_QWORD *)(v7 + 5928);
  else
    v8 = *(_QWORD *)(a2 + 96);
  memset(v42, 0, 0x58uLL);
  *(_DWORD *)(a1 + 396) |= 0x400000u;
  NtfsAcquireExclusiveVcbMounted(a1, v5, v9);
  NtfsAcquireExclusiveScbEx(a1, v8, 0);
  v10 = NtfsInitializeFileInDirectory(a1, 1, 0, 0, 0, 0, 0);
  v12 = v10;
  if ( v10 && (*(_DWORD *)(v10 + 160) & 0x10000000) != 0 )
  {
    NtfsInitializeDirectory(a1, v10, 0LL, 1, &v39);
    v14 = v39;
    if ( !v39 )
    {
      v37 = -1072103418;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3222863878LL, 3605425LL);
      v15 = 1;
      v6 = v40;
      goto LABEL_33;
    }
    NtfsIncrementCloseCounts(v39, 0, 0);
    if ( (unsigned __int8)NtfsLookupInFileRecord(a1, v12, &NtfsFileNameIndex, 0LL, 0, 0LL, 0, (unsigned int)v42) )
    {
      NtfsUpdateScbFromAttribute(a1, v14, v42[0]);
      NtfsSetCcFileSizes(*(_FILE_OBJECT **)(v14 + 264), v14, (struct _CC_FILE_SIZES *)(v14 + 24));
    }
    NtfsCleanupAttributeContext(v16, v42);
    memset(v42, 0, 0x58uLL);
    if ( (unsigned __int8)NtfsLookupInFileRecord(a1, v12, &NtfsFileNameIndex, 0LL, 0, 0LL, 0, (unsigned int)v42) )
    {
      if ( !(unsigned __int8)NtfsIsIndexEmpty(v42[0]) )
      {
        NtfsReleaseFcbEx(a1, *(_QWORD *)(v14 + 168), 0);
        ExReleaseResourceLite((PERESOURCE)(v5 + 2152));
        NtfsCleanupAttributeContext(v18, v42);
        memset(v42, 0, 0x58uLL);
        TxfClearDir((_DWORD *)a1, v8, v14, &Handle);
        NtfsAcquireExclusiveVcbMounted(a1, v5, v19);
        NtfsAcquireExclusiveScbEx(a1, v14, 0);
      }
      *(_DWORD *)(a1 + 396) &= ~0x2000u;
    }
    NtfsCleanupAttributeContext(v17, v42);
    memset(v42, 0, 0x58uLL);
    NtfsDeleteInternalAttributeStream(a1, v14, 0LL, 0LL);
    NtfsDecrementCloseCounts(a1, v14, 0, 0, 0, 0, 0LL);
    v39 = 0LL;
  }
  if ( *(_DWORD *)(a1 + 24) )
    NtfsCheckpointCurrentTransaction(a1);
  NtfsCleanupIrpContext(a1, 0, v11);
  NtfsAcquireExclusiveScbEx(a1, v8, 0);
  v20 = NtfsInitializeFileInDirectory(a1, 1, 0, 0, 0, 0, 0);
  v22 = v20;
  if ( v20 && (*(_DWORD *)(v20 + 160) & 0x10000000) != 0 )
  {
    NtfsInitializeDirectory(a1, v20, 0LL, 1, &v38);
    v23 = v38;
    NtfsIncrementCloseCounts(v38, 0, 0);
    if ( (unsigned __int8)NtfsLookupInFileRecord(a1, v22, &NtfsFileNameIndex, 0LL, 0, 0LL, 0, (unsigned int)v42) )
    {
      NtfsUpdateScbFromAttribute(a1, v23, v42[0]);
      NtfsSetCcFileSizes(*(_FILE_OBJECT **)(v23 + 264), v23, (struct _CC_FILE_SIZES *)(v23 + 24));
    }
    NtfsCleanupAttributeContext(v24, v42);
    memset(v42, 0, 0x58uLL);
    if ( (unsigned __int8)NtfsLookupInFileRecord(a1, v22, &NtfsFileNameIndex, 0LL, 0, 0LL, 0, (unsigned int)v42)
      && !(unsigned __int8)NtfsIsIndexEmpty(v42[0]) )
    {
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v23 + 168), 0);
      ExReleaseResourceLite((PERESOURCE)(v5 + 2152));
      NtfsCleanupAttributeContext(v26, v42);
      memset(v42, 0, 0x58uLL);
      TxfClearDir((_DWORD *)a1, v8, v23, &v40);
      NtfsAcquireExclusiveVcbMounted(a1, v5, v27);
      NtfsAcquireExclusiveScbEx(a1, v23, 0);
      v6 = v40;
    }
    NtfsCleanupAttributeContext(v25, v42);
    memset(v42, 0, 0x58uLL);
    NtfsDeleteInternalAttributeStream(a1, v23, 0LL, 0LL);
    NtfsDecrementCloseCounts(a1, v23, 0, 0, 0, 0, 0LL);
    v38 = 0LL;
  }
  if ( *(_DWORD *)(a1 + 24) )
    NtfsCheckpointCurrentTransaction(a1);
  NtfsCleanupIrpContext(a1, 0, v21);
  NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 168), 0LL, 0);
  v28 = TxfReadTxfEpoch(a1, *(_QWORD *)(a3 + 168), &v36);
  v29 = *(_QWORD *)(a3 + 168);
  if ( v28 )
  {
    TxfClearTxfDataAttribute(a1, v29);
    TxfAddTxfDataAttribute(a1, a2, *(_QWORD *)(a3 + 168), 0, 1, 0, 0LL);
    ++v36;
    TxfUpdateTxfDataAttributeMembers(
      a1,
      *(_QWORD *)(a3 + 168),
      v30,
      v31,
      v35,
      0,
      0,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      (__int64)&v36);
    NtfsCheckpointCurrentTransaction(a1);
    *(_DWORD *)(a2 + 584) = v36;
    NtfsCleanupIrpContext(a1, 0, v32);
  }
  else
  {
    NtfsReleaseFcbEx(a1, v29, 0);
  }
  ExReleaseResourceLite((PERESOURCE)(v5 + 2152));
  v15 = 0;
  *(_QWORD *)(a2 + 672) = 0LL;
  *(_QWORD *)(a2 + 680) = 0LL;
  *(_QWORD *)(a2 + 688) = 0LL;
  *(_QWORD *)(a2 + 224) = 0LL;
  *(_DWORD *)(a2 + 236) = 0;
  *(_QWORD *)(a2 + 240) = 0LL;
  *(_QWORD *)(a2 + 248) = 0LL;
  *(_QWORD *)(a2 + 256) = 0LL;
LABEL_33:
  NtfsCleanupAttributeContext(v13, v42);
  if ( v15 )
    ExReleaseResourceLite((PERESOURCE)(v5 + 2152));
  v33 = Handle;
  if ( Handle )
  {
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    ZwClose(v33);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
  }
  if ( v6 )
  {
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    ZwClose(v6);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
  }
  *(_DWORD *)(a1 + 396) &= ~0x400000u;
  return v37;
}
