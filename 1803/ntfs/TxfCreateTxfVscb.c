/*
 * XREFs of TxfCreateTxfVscb @ 0x1C0134AA4
 * Callers:
 *     TxfFsctlCreateMiniversion @ 0x1C004F080 (TxfFsctlCreateMiniversion.c)
 *     TxfOpenFileProcessing @ 0x1C00F8E70 (TxfOpenFileProcessing.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C020F800 (TxfRebuildTxfStructuresForRecovery.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0003898 (ExFreeToNPagedLookasideList.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C000D3CC (ExAllocateFromNPagedLookasideList.c)
 *     NtfsAcquireSharedFcb @ 0x1C0019EB0 (NtfsAcquireSharedFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     TxfGetFcbInfo @ 0x1C0134CB8 (TxfGetFcbInfo.c)
 *     TxfLoadVscbFileSizes @ 0x1C0134D44 (TxfLoadVscbFileSizes.c)
 */

_DWORD *__fastcall TxfCreateTxfVscb(__int64 a1, __int64 a2, int a3, char a4)
{
  _DWORD *TableContext; // rdi
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 FcbInfo; // rax

  NtfsAcquireSharedFcb(a1, *(_QWORD *)(a2 + 168), 0LL, 0);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 304LL) + 128LL), 1u);
  TableContext = ExAllocateFromNPagedLookasideList(&TxfVscbLookasideList);
  memset(TableContext, 0, 0x138uLL);
  *((_QWORD *)TableContext + 32) = ExAllocatePoolWithTag((POOL_TYPE)528, 0x38uLL, 0x6D667854u);
  *TableContext = 20449046;
  *((_QWORD *)TableContext + 2) = *(_QWORD *)(a2 + 512);
  if ( a3 && (*(_DWORD *)(a1 + 396) & 4) == 0 && *(_DWORD *)(a2 + 240) == 128 )
    TxfLoadVscbFileSizes(a1, TableContext, a2);
  RtlInitializeGenericTableAvl(
    (PRTL_AVL_TABLE)(TableContext + 38),
    TxfCompareChangeEntries,
    TxfAllocateChangeEntry,
    TxfFreeTableSpace,
    TableContext);
  v9 = *((_QWORD *)TableContext + 32);
  *(_DWORD *)v9 = 1;
  *(_QWORD *)(v9 + 8) = 0LL;
  *(_DWORD *)(v9 + 16) = 0;
  KeInitializeEvent((PRKEVENT)(v9 + 24), SynchronizationEvent, 0);
  *((_QWORD *)TableContext + 4) = *(_QWORD *)(*(_QWORD *)(a2 + 512) + 56LL);
  v11 = *(_QWORD *)(a2 + 512);
  v12 = *(_QWORD *)(v11 + 56);
  if ( v12 )
  {
    *(_QWORD *)(v12 + 40) = TableContext;
    _InterlockedAdd(TableContext + 1, 1u);
    v11 = *(_QWORD *)(a2 + 512);
  }
  *(_QWORD *)(v11 + 56) = TableContext;
  _InterlockedOr(TableContext + 2, *(_DWORD *)(*(_QWORD *)(a2 + 512) + 24LL) & 0xF0000000);
  *(_DWORD *)(*(_QWORD *)(a2 + 512) + 24LL) &= 0xFFFFFFFu;
  LOBYTE(v10) = a4;
  FcbInfo = TxfGetFcbInfo(*(_QWORD *)(a2 + 168), 0LL, v10);
  *((_QWORD *)TableContext + 13) = FcbInfo;
  ++*(_WORD *)(FcbInfo + 76);
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 304LL) + 128LL));
  NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 168), 0);
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 304LL) + 128LL));
  return TableContext;
}
