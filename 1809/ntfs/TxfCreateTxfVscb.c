/*
 * XREFs of TxfCreateTxfVscb @ 0x1C0144E38
 * Callers:
 *     TxfFsctlCreateMiniversion @ 0x1C0053310 (TxfFsctlCreateMiniversion.c)
 *     TxfOpenFileProcessing @ 0x1C00CA800 (TxfOpenFileProcessing.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C0238F54 (TxfRebuildTxfStructuresForRecovery.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C000A130 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C000F5BC (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000F780 (ExFreeToNPagedLookasideList.c)
 *     EvaluateCurrentState @ 0x1C0030C08 (EvaluateCurrentState.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     RtlUShortAdd @ 0x1C00509E8 (RtlUShortAdd.c)
 *     TxfGetFcbInfo @ 0x1C0145150 (TxfGetFcbInfo.c)
 *     TxfLoadVscbFileSizes @ 0x1C01451E4 (TxfLoadVscbFileSizes.c)
 */

_DWORD *__fastcall TxfCreateTxfVscb(__int64 a1, __int64 a2, int a3, char a4)
{
  _DWORD *TableContext; // rdi
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 FcbInfo; // rax
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rax

  NtfsAcquireSharedFcb(a1, *(_QWORD *)(a2 + 168), 0LL, 0);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 320LL) + 136LL), 1u);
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
  if ( EvaluateCurrentState((_DWORD **)&g_Feature_1915649338_63165890_FeatureDescriptorDetails) )
  {
    LOBYTE(v10) = a4;
    FcbInfo = TxfGetFcbInfo(*(_QWORD *)(a2 + 168), 0LL, v10);
    *((_QWORD *)TableContext + 13) = FcbInfo;
    if ( !FcbInfo )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2641923LL);
      NtfsRaiseStatusInternal(a1, -1073741566, 0, 0, 2641923LL);
    }
    if ( RtlUShortAdd(*(_WORD *)(FcbInfo + 76), 1u, (USHORT *)(FcbInfo + 76)) < 0 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 320LL) + 136LL));
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225621LL, 2641936LL);
      NtfsRaiseStatusInternal(a1, -1073741675, 0, 0, 2641936LL);
    }
  }
  *((_QWORD *)TableContext + 4) = *(_QWORD *)(*(_QWORD *)(a2 + 512) + 56LL);
  v12 = *(_QWORD *)(a2 + 512);
  v13 = *(_QWORD *)(v12 + 56);
  if ( v13 )
  {
    *(_QWORD *)(v13 + 40) = TableContext;
    _InterlockedAdd(TableContext + 1, 1u);
    v12 = *(_QWORD *)(a2 + 512);
  }
  *(_QWORD *)(v12 + 56) = TableContext;
  _InterlockedOr(TableContext + 2, *(_DWORD *)(*(_QWORD *)(a2 + 512) + 24LL) & 0xF0000000);
  *(_DWORD *)(*(_QWORD *)(a2 + 512) + 24LL) &= 0xFFFFFFFu;
  if ( !EvaluateCurrentState((_DWORD **)&g_Feature_1915649338_63165890_FeatureDescriptorDetails) )
  {
    LOBYTE(v14) = a4;
    v15 = TxfGetFcbInfo(*(_QWORD *)(a2 + 168), 0LL, v14);
    *((_QWORD *)TableContext + 13) = v15;
    ++*(_WORD *)(v15 + 76);
  }
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 320LL) + 136LL));
  NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 168), 0);
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 320LL) + 136LL));
  return TableContext;
}
