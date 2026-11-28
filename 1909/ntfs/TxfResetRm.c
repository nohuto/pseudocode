/*
 * XREFs of TxfResetRm @ 0x1C00549E8
 * Callers:
 *     TxfInitializeVolume @ 0x1C0168234 (TxfInitializeVolume.c)
 * Callees:
 *     NtfsSetCcFileSizes @ 0x1C0003120 (NtfsSetCcFileSizes.c)
 *     NtfsIncrementCloseCounts @ 0x1C000CC70 (NtfsIncrementCloseCounts.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000D868 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x1C00111D4 (NtfsPurgeFileRecordCache.c)
 *     NtfsDecrementCloseCounts @ 0x1C001E680 (NtfsDecrementCloseCounts.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001EDE0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsCleanupIrpContext @ 0x1C001F660 (NtfsCleanupIrpContext.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     TxfClearTxfDataAttribute @ 0x1C0053994 (TxfClearTxfDataAttribute.c)
 *     NtfsAcquireExclusiveVcbMounted @ 0x1C0053CB8 (NtfsAcquireExclusiveVcbMounted.c)
 *     TxfClearDir @ 0x1C0053D38 (TxfClearDir.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5590 (NtfsUpdateScbFromAttribute.c)
 *     TxfAddTxfDataAttribute @ 0x1C010BA88 (TxfAddTxfDataAttribute.c)
 *     TxfReadTxfEpoch @ 0x1C010CA40 (TxfReadTxfEpoch.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C010D314 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129C10 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C0142FD8 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsIsIndexEmpty @ 0x1C014DE98 (NtfsIsIndexEmpty.c)
 *     NtfsInitializeDirectory @ 0x1C0167A78 (NtfsInitializeDirectory.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0169AA4 (NtfsInitializeFileInDirectory.c)
 */

__int64 __fastcall TxfResetRm(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v5; // r12d
  __int64 v6; // r13
  __int64 v7; // r8
  __int64 v8; // r15
  __int64 v9; // r15
  __int64 v10; // rax
  __int64 v11; // rdx
  int v12; // r14d
  __int64 v13; // rcx
  __int64 v14; // rsi
  char v15; // si
  void *v16; // r10
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rax
  __int64 v22; // rdx
  int v23; // r14d
  __int64 v24; // rsi
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // r8
  char v29; // al
  __int64 v30; // rdx
  int v31; // r8d
  int v32; // r9d
  __int64 v33; // rdx
  HANDLE v34; // rdi
  HANDLE v35; // rdi
  int v37; // [rsp+20h] [rbp-128h]
  int v38; // [rsp+74h] [rbp-D4h] BYREF
  __int64 v39; // [rsp+78h] [rbp-D0h] BYREF
  __int64 v40; // [rsp+80h] [rbp-C8h] BYREF
  HANDLE Handle; // [rsp+88h] [rbp-C0h] BYREF
  HANDLE v42[2]; // [rsp+90h] [rbp-B8h] BYREF
  _QWORD v43[21]; // [rsp+A0h] [rbp-A8h] BYREF

  v5 = 0;
  v6 = *(_QWORD *)(a1 + 96);
  v43[12] = v6;
  v39 = 0LL;
  v40 = 0LL;
  Handle = 0LL;
  v42[0] = 0LL;
  memset(v43, 0, 0x58uLL);
  v8 = *(_QWORD *)(a2 + 16);
  if ( a2 == *(_QWORD *)(v8 + 6224) )
    v9 = *(_QWORD *)(v8 + 6208);
  else
    v9 = *(_QWORD *)(a2 + 96);
  *(_DWORD *)(a1 + 428) |= 0x400000u;
  NtfsAcquireExclusiveVcbMounted(a1, v6, v7);
  NtfsAcquireExclusiveScbEx(a1, v9, 0);
  v10 = NtfsInitializeFileInDirectory(a1, 1, 0, 0, 0, 0, 0);
  v12 = v10;
  if ( v10 && (*(_DWORD *)(v10 + 176) & 0x10000000) != 0 )
  {
    NtfsInitializeDirectory(a1, (__int64)&v40);
    v14 = v40;
    if ( !v40 )
    {
      v5 = -1072103418;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3222863878LL, 3605425LL);
      v15 = 1;
      goto LABEL_33;
    }
    NtfsIncrementCloseCounts(v40, 0, 0);
    if ( (unsigned __int8)NtfsLookupInFileRecord(
                            a1,
                            v12,
                            &NtfsFileNameIndex,
                            (__int64)v16,
                            (char)v16,
                            v16,
                            (_DWORD)v16,
                            (__int64)v43) )
    {
      NtfsUpdateScbFromAttribute(a1, v14, v43[0]);
      NtfsSetCcFileSizes(*(_FILE_OBJECT **)(v14 + 264), v14, (struct _CC_FILE_SIZES *)(v14 + 24));
    }
    NtfsCleanupAttributeContext(v17, v43);
    memset(v43, 0, 0x58uLL);
    if ( (unsigned __int8)NtfsLookupInFileRecord(a1, v12, &NtfsFileNameIndex, 0LL, 0, 0LL, 0, (__int64)v43) )
    {
      if ( !(unsigned __int8)NtfsIsIndexEmpty(v43[0]) )
      {
        NtfsReleaseFcbEx(a1, *(_QWORD *)(v14 + 168), 0);
        ExReleaseResourceLite((PERESOURCE)(v6 + 2160));
        NtfsCleanupAttributeContext(v19, v43);
        memset(v43, 0, 0x58uLL);
        TxfClearDir((_DWORD *)a1, v9, v14, &Handle);
        NtfsAcquireExclusiveVcbMounted(a1, v6, v20);
        NtfsAcquireExclusiveScbEx(a1, v14, 0);
      }
      *(_DWORD *)(a1 + 428) &= ~0x2000u;
    }
    NtfsCleanupAttributeContext(v18, v43);
    memset(v43, 0, 0x58uLL);
    NtfsDeleteInternalAttributeStream(a1, v14, 0LL, 0LL);
    NtfsDecrementCloseCounts(a1, v14, 0LL, 0, 0, 0, 0LL);
    v40 = 0LL;
  }
  if ( *(_DWORD *)(a1 + 24) )
    NtfsCheckpointCurrentTransaction(a1, v11);
  NtfsCleanupIrpContext(a1, 0);
  NtfsAcquireExclusiveScbEx(a1, v9, 0);
  v21 = NtfsInitializeFileInDirectory(a1, 1, 0, 0, 0, 0, 0);
  v23 = v21;
  if ( v21 && (*(_DWORD *)(v21 + 176) & 0x10000000) != 0 )
  {
    NtfsInitializeDirectory(a1, (__int64)&v39);
    v24 = v39;
    NtfsIncrementCloseCounts(v39, 0, 0);
    if ( (unsigned __int8)NtfsLookupInFileRecord(a1, v23, &NtfsFileNameIndex, 0LL, 0, 0LL, 0, (__int64)v43) )
    {
      NtfsUpdateScbFromAttribute(a1, v24, v43[0]);
      NtfsSetCcFileSizes(*(_FILE_OBJECT **)(v24 + 264), v24, (struct _CC_FILE_SIZES *)(v24 + 24));
    }
    NtfsCleanupAttributeContext(v25, v43);
    memset(v43, 0, 0x58uLL);
    if ( (unsigned __int8)NtfsLookupInFileRecord(a1, v23, &NtfsFileNameIndex, 0LL, 0, 0LL, 0, (__int64)v43)
      && !(unsigned __int8)NtfsIsIndexEmpty(v43[0]) )
    {
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v24 + 168), 0);
      ExReleaseResourceLite((PERESOURCE)(v6 + 2160));
      NtfsCleanupAttributeContext(v27, v43);
      memset(v43, 0, 0x58uLL);
      TxfClearDir((_DWORD *)a1, v9, v24, v42);
      NtfsAcquireExclusiveVcbMounted(a1, v6, v28);
      NtfsAcquireExclusiveScbEx(a1, v24, 0);
    }
    NtfsCleanupAttributeContext(v26, v43);
    memset(v43, 0, 0x58uLL);
    NtfsDeleteInternalAttributeStream(a1, v24, 0LL, 0LL);
    NtfsDecrementCloseCounts(a1, v24, 0LL, 0, 0, 0, 0LL);
    v39 = 0LL;
  }
  if ( *(_DWORD *)(a1 + 24) )
    NtfsCheckpointCurrentTransaction(a1, v22);
  NtfsCleanupIrpContext(a1, 0);
  NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 168), 0LL, 0);
  v29 = TxfReadTxfEpoch(a1, *(_QWORD *)(a3 + 168), &v38);
  v30 = *(_QWORD *)(a3 + 168);
  if ( v29 )
  {
    TxfClearTxfDataAttribute(a1, v30);
    TxfAddTxfDataAttribute(a1, a2, *(_QWORD *)(a3 + 168), 0, 1, 0, 0LL);
    ++v38;
    TxfUpdateTxfDataAttributeMembers(
      a1,
      *(_QWORD *)(a3 + 168),
      v31,
      v32,
      v37,
      0,
      0,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      (__int64)&v38);
    NtfsCheckpointCurrentTransaction(a1, v33);
    *(_DWORD *)(a2 + 584) = v38;
    NtfsCleanupIrpContext(a1, 0);
  }
  else
  {
    NtfsReleaseFcbEx(a1, v30, 0);
  }
  ExReleaseResourceLite((PERESOURCE)(v6 + 2160));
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
  NtfsCleanupAttributeContext(v13, v43);
  if ( v15 )
    ExReleaseResourceLite((PERESOURCE)(v6 + 2160));
  v34 = Handle;
  if ( Handle )
  {
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    ZwClose(v34);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
  }
  v35 = v42[0];
  if ( v42[0] )
  {
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    ZwClose(v35);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
  }
  *(_DWORD *)(a1 + 428) &= ~0x400000u;
  return v5;
}
