/*
 * XREFs of TxfResetRm @ 0x1C0059F24
 * Callers:
 *     TxfInitializeVolume @ 0x1C017CDF4 (TxfInitializeVolume.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C0003940 (NtfsDecrementCloseCounts.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0003CB0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsCleanupIrpContext @ 0x1C0004D10 (NtfsCleanupIrpContext.c)
 *     NtfsReleaseVcb @ 0x1C00059B0 (NtfsReleaseVcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000A188 (NtfsPurgeFileRecordCache.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00148CC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsIncrementCloseCounts @ 0x1C0015E70 (NtfsIncrementCloseCounts.c)
 *     NtfsSetCcFileSizes @ 0x1C001BDA4 (NtfsSetCcFileSizes.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     TxfClearTxfDataAttribute @ 0x1C0058DBC (TxfClearTxfDataAttribute.c)
 *     NtfsAcquireExclusiveVcbMounted @ 0x1C00590C8 (NtfsAcquireExclusiveVcbMounted.c)
 *     TxfClearDir @ 0x1C0059140 (TxfClearDir.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD590 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C01096BC (NtfsCleanupAttributeContext.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C011726C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0121AF0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C014B9F0 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsIsIndexEmpty @ 0x1C014D92C (NtfsIsIndexEmpty.c)
 *     TxfAddTxfDataAttribute @ 0x1C01637A0 (TxfAddTxfDataAttribute.c)
 *     NtfsInitializeFileInDirectory @ 0x1C017E6C0 (NtfsInitializeFileInDirectory.c)
 *     NtfsInitializeDirectory @ 0x1C0181500 (NtfsInitializeDirectory.c)
 *     TxfReadTxfEpoch @ 0x1C0183B00 (TxfReadTxfEpoch.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0183D7C (TxfUpdateTxfDataAttributeMembers.c)
 */

__int64 __fastcall TxfResetRm(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v5; // r13d
  __int64 v6; // r15
  __int64 v7; // rax
  __int64 v8; // r12
  __int64 v9; // r8
  __int64 v10; // rax
  int v11; // r14d
  __int64 v12; // rcx
  __int64 v13; // rsi
  char v14; // si
  void *v15; // r10
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rax
  __int64 v21; // rsi
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // r8
  char v26; // al
  __int64 v27; // rdx
  int v28; // r8d
  int v29; // r9d
  int v31; // [rsp+20h] [rbp-128h]
  int v32; // [rsp+74h] [rbp-D4h] BYREF
  HANDLE Handle; // [rsp+78h] [rbp-D0h] BYREF
  HANDLE v34; // [rsp+80h] [rbp-C8h] BYREF
  __int64 v35; // [rsp+88h] [rbp-C0h] BYREF
  __int64 v36; // [rsp+90h] [rbp-B8h] BYREF
  __int64 v37; // [rsp+98h] [rbp-B0h]
  _QWORD v38[21]; // [rsp+A0h] [rbp-A8h] BYREF

  v5 = 0;
  v6 = *(_QWORD *)(a1 + 96);
  v38[13] = v6;
  v35 = 0LL;
  v36 = 0LL;
  v32 = 0;
  Handle = 0LL;
  v34 = 0LL;
  v7 = *(_QWORD *)(a2 + 16);
  if ( a2 == *(_QWORD *)(v7 + 6296) )
    v8 = *(_QWORD *)(v7 + 6280);
  else
    v8 = *(_QWORD *)(a2 + 96);
  memset(v38, 0, 0x58uLL);
  *(_DWORD *)(a1 + 428) |= 0x400000u;
  NtfsAcquireExclusiveVcbMounted(a1, v6, v9);
  NtfsAcquireExclusiveScbEx(a1, v8, 0);
  v10 = NtfsInitializeFileInDirectory(a1, v8, 1, 0, 0, 0, 0, 0);
  v11 = v10;
  if ( v10 && (*(_DWORD *)(v10 + 176) & 0x10000000) != 0 )
  {
    NtfsInitializeDirectory(a1, (__int64)&v36);
    v13 = v36;
    if ( !v36 )
    {
      v5 = -1072103418;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3222863878LL, 3605425LL);
      v14 = 1;
      goto LABEL_33;
    }
    NtfsIncrementCloseCounts(v36, 0, 0);
    if ( (unsigned __int8)NtfsLookupInFileRecord(
                            a1,
                            v11,
                            &NtfsFileNameIndex,
                            (__int64)v15,
                            (char)v15,
                            v15,
                            (_DWORD)v15,
                            (unsigned int)v38) )
    {
      NtfsUpdateScbFromAttribute(a1, v13, v38[0]);
      NtfsSetCcFileSizes(*(_FILE_OBJECT **)(v13 + 264), v13, (struct _CC_FILE_SIZES *)(v13 + 24));
    }
    NtfsCleanupAttributeContext(v16, v38);
    memset(v38, 0, 0x58uLL);
    if ( (unsigned __int8)NtfsLookupInFileRecord(a1, v11, &NtfsFileNameIndex, 0LL, 0, 0LL, 0, (unsigned int)v38) )
    {
      if ( !(unsigned __int8)NtfsIsIndexEmpty(v38[0]) )
      {
        NtfsReleaseFcbEx(a1, *(_QWORD *)(v13 + 168), 0);
        NtfsReleaseVcb(a1, v6);
        NtfsCleanupAttributeContext(v18, v38);
        memset(v38, 0, 0x58uLL);
        TxfClearDir((_DWORD *)a1, v8, v13, &Handle);
        NtfsAcquireExclusiveVcbMounted(a1, v6, v19);
        NtfsAcquireExclusiveScbEx(a1, v13, 0);
      }
      *(_DWORD *)(a1 + 428) &= ~0x2000u;
    }
    NtfsCleanupAttributeContext(v17, v38);
    memset(v38, 0, 0x58uLL);
    NtfsDeleteInternalAttributeStream(a1, v13, 0LL, 0LL);
    NtfsDecrementCloseCounts(a1, v13, 0LL, 0, 0, 0, 0LL);
    v36 = 0LL;
  }
  if ( *(_DWORD *)(a1 + 20) )
    NtfsCheckpointCurrentTransaction(a1);
  NtfsCleanupIrpContext(a1, 0);
  NtfsAcquireExclusiveScbEx(a1, v8, 0);
  v20 = NtfsInitializeFileInDirectory(a1, v8, 1, 0, 0, 0, 0, 0);
  v37 = v20;
  if ( v20 && (*(_DWORD *)(v20 + 176) & 0x10000000) != 0 )
  {
    NtfsInitializeDirectory(a1, (__int64)&v35);
    v21 = v35;
    NtfsIncrementCloseCounts(v35, 0, 0);
    v38[12] = v37 + 8;
    if ( (unsigned __int8)NtfsLookupInFileRecord(a1, v37, &NtfsFileNameIndex, 0LL, 0, 0LL, 0, (unsigned int)v38) )
    {
      NtfsUpdateScbFromAttribute(a1, v21, v38[0]);
      NtfsSetCcFileSizes(*(_FILE_OBJECT **)(v21 + 264), v21, (struct _CC_FILE_SIZES *)(v21 + 24));
    }
    NtfsCleanupAttributeContext(v22, v38);
    memset(v38, 0, 0x58uLL);
    if ( (unsigned __int8)NtfsLookupInFileRecord(a1, v37, &NtfsFileNameIndex, 0LL, 0, 0LL, 0, (unsigned int)v38)
      && !(unsigned __int8)NtfsIsIndexEmpty(v38[0]) )
    {
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v21 + 168), 0);
      NtfsReleaseVcb(a1, v6);
      NtfsCleanupAttributeContext(v24, v38);
      memset(v38, 0, 0x58uLL);
      TxfClearDir((_DWORD *)a1, v8, v21, &v34);
      NtfsAcquireExclusiveVcbMounted(a1, v6, v25);
      NtfsAcquireExclusiveScbEx(a1, v21, 0);
    }
    NtfsCleanupAttributeContext(v23, v38);
    memset(v38, 0, 0x58uLL);
    NtfsDeleteInternalAttributeStream(a1, v21, 0LL, 0LL);
    NtfsDecrementCloseCounts(a1, v21, 0LL, 0, 0, 0, 0LL);
    v35 = 0LL;
  }
  if ( *(_DWORD *)(a1 + 20) )
    NtfsCheckpointCurrentTransaction(a1);
  NtfsCleanupIrpContext(a1, 0);
  NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 168), 0LL, 0);
  v26 = TxfReadTxfEpoch(a1, *(_QWORD *)(a3 + 168), &v32);
  v27 = *(_QWORD *)(a3 + 168);
  if ( v26 )
  {
    TxfClearTxfDataAttribute(a1, v27);
    TxfAddTxfDataAttribute(a1, a2, *(_QWORD *)(a3 + 168), 0, 1, 0, 0LL);
    ++v32;
    TxfUpdateTxfDataAttributeMembers(
      a1,
      *(_QWORD *)(a3 + 168),
      v28,
      v29,
      v31,
      0,
      0,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      (__int64)&v32);
    NtfsCheckpointCurrentTransaction(a1);
    *(_DWORD *)(a2 + 584) = v32;
    NtfsCleanupIrpContext(a1, 0);
  }
  else
  {
    NtfsReleaseFcbEx(a1, v27, 0);
  }
  NtfsReleaseVcb(a1, v6);
  v14 = 0;
  *(_OWORD *)(a2 + 672) = 0LL;
  *(_QWORD *)(a2 + 688) = 0LL;
  *(_QWORD *)(a2 + 224) = 0LL;
  *(_DWORD *)(a2 + 236) = 0;
  *(_QWORD *)(a2 + 240) = 0LL;
  *(_QWORD *)(a2 + 248) = 0LL;
  *(_QWORD *)(a2 + 256) = 0LL;
LABEL_33:
  NtfsCleanupAttributeContext(v12, v38);
  if ( v14 )
    NtfsReleaseVcb(a1, v6);
  if ( Handle )
  {
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    ZwClose(Handle);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
  }
  if ( v34 )
  {
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    ZwClose(v34);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
  }
  *(_DWORD *)(a1 + 428) &= ~0x400000u;
  return v5;
}
