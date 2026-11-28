/*
 * XREFs of TxfTransAddTxfScbToPendingList @ 0x1C010F894
 * Callers:
 *     NtfsReportDirNotify @ 0x1C00FA084 (NtfsReportDirNotify.c)
 *     TxfInsertNamesIntoParentIsoTree @ 0x1C010F348 (TxfInsertNamesIntoParentIsoTree.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfSortedArrayAddItem @ 0x1C010F6B0 (TxfSortedArrayAddItem.c)
 *     TxfSortedArrayFindInsertIndex @ 0x1C010F9B0 (TxfSortedArrayFindInsertIndex.c)
 */

char __fastcall TxfTransAddTxfScbToPendingList(__int64 a1, __int64 a2, int a3)
{
  _QWORD *v5; // rdi
  int v7; // eax
  __int64 v8; // rcx
  char v9; // [rsp+50h] [rbp+8h] BYREF
  __int64 v10; // [rsp+58h] [rbp+10h] BYREF
  unsigned int v11; // [rsp+68h] [rbp+20h] BYREF

  v10 = a2;
  v9 = 0;
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL), 1u);
  v5 = (_QWORD *)(a1 + 144);
  TxfSortedArrayFindInsertIndex(
    a1 + 144,
    16,
    (unsigned int)&v10,
    (unsigned int)&v11,
    (__int64)&v9,
    (__int64)TxfComparePointersCallback);
  if ( v9 )
  {
    if ( a3 )
      *(_DWORD *)(*v5 + 16LL * v11 + 8) = ++*(_DWORD *)(a1 + 136);
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
    return 1;
  }
  else
  {
    if ( !TxfSortedArrayAddItem((char **)(a1 + 144), 0x10u, &v10, v11, 0, (__int64)TxfComparePointersCallback) )
    {
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 3219807LL);
      ExRaiseStatus(-1073741670);
    }
    v7 = *(_DWORD *)(a1 + 136);
    v8 = *v5 + 16LL * v11;
    if ( a3 )
      *(_DWORD *)(a1 + 136) = ++v7;
    *(_DWORD *)(v8 + 8) = v7;
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
    return 0;
  }
}
