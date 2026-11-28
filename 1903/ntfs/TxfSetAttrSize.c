/*
 * XREFs of TxfSetAttrSize @ 0x1C0231DEC
 * Callers:
 *     TxfOverwriteAttribute @ 0x1C00516D0 (TxfOverwriteAttribute.c)
 *     NtfsSetAllocationInfo @ 0x1C00E2854 (NtfsSetAllocationInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00E4CA0 (NtfsSetEndOfFileInfo.c)
 * Callees:
 *     TxfCurrentWritableVersion @ 0x1C0007488 (TxfCurrentWritableVersion.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C00154F8 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C001553C (ExFreeToNPagedLookasideList.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0020D84 (NtfsPurgeFileRecordCache.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     TxfLogPriorToWrite @ 0x1C0056484 (TxfLogPriorToWrite.c)
 *     TxfCollapseWriteEntries @ 0x1C0058478 (TxfCollapseWriteEntries.c)
 *     TxfComputeFileIdentityLength @ 0x1C00584EC (TxfComputeFileIdentityLength.c)
 *     TxfAddUnicodeStringToLogRec @ 0x1C00CA8E0 (TxfAddUnicodeStringToLogRec.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C00D6308 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfTransWriteLogArray @ 0x1C00D7BA8 (TxfTransWriteLogArray.c)
 *     TxfAddFileIdentityToLogRec @ 0x1C00D8D6C (TxfAddFileIdentityToLogRec.c)
 *     TxfDereferenceTxfVscb @ 0x1C01474A8 (TxfDereferenceTxfVscb.c)
 *     NtfsFlushFcb @ 0x1C01EBF04 (NtfsFlushFcb.c)
 *     TxfChargeQuotaToTxfFcb @ 0x1C022D8EC (TxfChargeQuotaToTxfFcb.c)
 *     TxfFlushUndoPriorToDiskWrite @ 0x1C023A5E4 (TxfFlushUndoPriorToDiskWrite.c)
 */

__int64 __fastcall TxfSetAttrSize(__int64 a1, __int64 a2, __int64 a3, char a4, unsigned __int64 a5, int a6)
{
  __int64 v10; // r12
  __int64 v11; // r8
  LONGLONG v12; // r13
  NTSTATUS appended; // ebx
  __int64 v14; // rax
  int v15; // ecx
  signed __int64 v16; // r15
  unsigned int v17; // eax
  unsigned __int16 v18; // cx
  unsigned int v19; // ebx
  CLFS_LSN *PoolWithTag; // rdi
  signed __int64 v21; // rdx
  __int64 v22; // rbx
  __int64 v23; // r9
  unsigned int v24; // ebx
  unsigned __int16 v25; // r15
  _QWORD *v26; // rsi
  __int64 v27; // r8
  int plsnPrevious; // [rsp+20h] [rbp-108h]
  _WORD v31[2]; // [rsp+74h] [rbp-B4h] BYREF
  unsigned int v32; // [rsp+78h] [rbp-B0h] BYREF
  NTSTATUS Status; // [rsp+7Ch] [rbp-ACh]
  CLFS_LSN plsn2; // [rsp+80h] [rbp-A8h] BYREF
  int v35; // [rsp+88h] [rbp-A0h]
  CLFS_LSN *v36; // [rsp+90h] [rbp-98h]
  _QWORD *v37; // [rsp+98h] [rbp-90h]
  __int64 v38; // [rsp+A0h] [rbp-88h]
  LONGLONG rgcbReservation[2]; // [rsp+A8h] [rbp-80h] BYREF
  CLFS_WRITE_ENTRY v40; // [rsp+B8h] [rbp-70h] BYREF
  char v41[32]; // [rsp+C8h] [rbp-60h] BYREF

  v38 = a3;
  plsn2.ullOffset = 0LL;
  v10 = *(_QWORD *)(a1 + 392);
  v36 = 0LL;
  v32 = 176;
  v12 = TxfCurrentWritableVersion(*(_QWORD *)(a2 + 512), 0, 1);
  rgcbReservation[1] = v12;
  v37 = 0LL;
  if ( !v12 )
  {
    appended = -1073741595;
    goto LABEL_37;
  }
  NtfsFlushFcb(a1, *(_QWORD *)(a2 + 168), 0);
  if ( a6 && a4 )
  {
    v15 = 1;
    if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 24LL) )
    {
      if ( (*(_BYTE *)(a2 + 4) & 0x20) == 0
        || (v14 = *(_QWORD *)(a2 + 512)) == 0
        || (*(_DWORD *)(v14 + 24) & 0x800) == 0 )
      {
        v15 = 0;
      }
    }
    v16 = a5;
    appended = TxfLogPriorToWrite(a1, a3, v12, a5, *(_QWORD *)(a2 + 32) - a5, 0LL, v15, 0);
    Status = appended;
    if ( appended )
      goto LABEL_37;
    TxfFlushUndoPriorToDiskWrite(a1, a3, a5, *(_QWORD *)(a2 + 32) - a5);
  }
  else
  {
    v16 = a5;
  }
  v35 = 176;
  v17 = TxfComputeFileIdentityLength(a1, *(_QWORD *)(a2 + 168), a2) + 176;
  v35 = v17;
  v18 = *(_WORD *)(a2 + 248);
  if ( v18 )
  {
    v17 += v18;
    v35 = v17;
  }
  v19 = v17;
  PoolWithTag = (CLFS_LSN *)ExAllocatePoolWithTag((POOL_TYPE)17, v17, 0x30667854u);
  v36 = PoolWithTag;
  memset(PoolWithTag, 0, v19);
  v40.Buffer = PoolWithTag;
  v40.ByteLength = 176;
  v31[0] = 1;
  LOWORD(PoolWithTag->offset.idxRecord) = 2;
  PoolWithTag->offset.cidContainer = 9;
  PoolWithTag[1] = *(CLFS_LSN *)(*(_QWORD *)(a2 + 168) + 304LL);
  PoolWithTag[2] = *(CLFS_LSN *)(*(_QWORD *)(a2 + 168) + 8LL);
  TxfAddFileIdentityToLogRec(a1, (__int64)&v40, v31, (int *)&v32, (__int64)&PoolWithTag[10], *(_QWORD **)(a2 + 168));
  PoolWithTag[12].offset.cidContainer = *(_DWORD *)(a2 + 240);
  TxfAddUnicodeStringToLogRec((__int64)&v40, v31, (int *)&v32, &PoolWithTag[12], (unsigned __int16 *)(a2 + 248));
  PoolWithTag[16] = *(CLFS_LSN *)(a2 + 40);
  if ( v16 < *(_QWORD *)(a2 + 40) )
    PoolWithTag[16].ullOffset = v16;
  PoolWithTag[17].ullOffset = v16;
  PoolWithTag[15] = *(CLFS_LSN *)(v12 + 88);
  PoolWithTag[14] = *(CLFS_LSN *)(v12 + 96);
  if ( a6 )
  {
    if ( a4 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(a1 + 96) + 4440LL) & 0x10) != 0 )
      {
        v21 = *(_QWORD *)(v12 + 88);
        if ( v16 < v21 )
        {
          v22 = v21 - v16;
          if ( v21 >= *(_QWORD *)(a2 + 32) )
            v22 = *(_QWORD *)(a2 + 32) - v16;
          if ( TxfChargeQuotaToTxfFcb(a1, *(_QWORD **)(*(_QWORD *)(v38 + 24) + 168LL), 0LL, v22) )
          {
            WORD1(PoolWithTag[21].ullOffset) |= 8u;
            PoolWithTag[20].ullOffset = v22;
          }
        }
      }
    }
  }
  if ( v16 >= *(_QWORD *)(v12 + 88)
    && (ExAcquireFastMutex(*(PFAST_MUTEX *)(*(_QWORD *)(v10 + 208) + 472LL)),
        plsn2.ullOffset = _InterlockedCompareExchange64(
                            (volatile signed __int64 *)(*(_QWORD *)(v10 + 208) + 464LL),
                            NtfsLarge0.QuadPart,
                            NtfsLarge0.QuadPart),
        ExReleaseFastMutex(*(PFAST_MUTEX *)(*(_QWORD *)(v10 + 208) + 472LL)),
        PoolWithTag = v36,
        v16 >= *(_QWORD *)(v12 + 88))
    && ClfsLsnLess((const CLFS_LSN *)(*(_QWORD *)(a2 + 168) + 232LL), &plsn2)
    && ClfsLsnLess((const CLFS_LSN *)(*(_QWORD *)(a2 + 168) + 248LL), &plsn2) )
  {
    v24 = v32;
    PoolWithTag[8].offset.idxRecord = v32;
    v25 = v31[0];
  }
  else
  {
    v25 = v31[0];
    v24 = v32;
    plsn2 = TxfTransWriteLogArray(v10, &v40, v31[0], 0, a1, 1, 1, v32, 0LL);
  }
  TxfUpdateTxfDataAttributeMembers(
    a1,
    *(_QWORD *)(a2 + 168),
    0LL,
    v23,
    plsnPrevious,
    0,
    (*(_DWORD *)(*(_QWORD *)(a2 + 168) + 4LL) & 0x100000) == 0,
    (__int64 *)&plsn2,
    (__int64 *)&plsn2,
    0LL,
    0LL,
    0LL,
    0LL);
  v26 = ExAllocateFromNPagedLookasideList(&TxfCancelLsnLookasideList);
  v37 = v26;
  rgcbReservation[0] = v24;
  NtfsPurgeFileRecordCache(a1);
  *(_DWORD *)(a1 + 4) |= 0x200u;
  appended = ClfsReserveAndAppendLog(
               *(PVOID *)(*(_QWORD *)(v10 + 208) + 512LL),
               0LL,
               0,
               0LL,
               0LL,
               1u,
               rgcbReservation,
               0,
               0LL);
  Status = appended;
  *(_DWORD *)(a1 + 4) &= ~0x200u;
  if ( appended < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)Status, 2634067LL);
    ExRaiseStatus(Status);
  }
  TxfCollapseWriteEntries((__int64)v41, v25 - 1, v27, (__int64)PoolWithTag + v40.ByteLength);
  LOWORD(PoolWithTag->offset.idxRecord) = 1;
  PoolWithTag[13] = plsn2;
  memset(v26, 0, 0x20uLL);
  v26[1] = v10;
  *((_BYTE *)v26 + 30) = 4;
  *v26 = PoolWithTag;
  v36 = 0LL;
  v26[2] = *(_QWORD *)(a1 + 408);
  *(_QWORD *)(a1 + 408) = v26;
  v37 = 0LL;
LABEL_37:
  if ( v12 )
    TxfDereferenceTxfVscb((volatile signed __int32 *)v12, 0, v11, 0);
  return (unsigned int)appended;
}
