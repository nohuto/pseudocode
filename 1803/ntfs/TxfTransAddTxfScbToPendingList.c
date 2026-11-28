/*
 * XREFs of TxfTransAddTxfScbToPendingList @ 0x1C01219C0
 * Callers:
 *     NtfsReportDirNotify @ 0x1C00E2090 (NtfsReportDirNotify.c)
 *     TxfInsertNamesIntoParentIsoTree @ 0x1C0121680 (TxfInsertNamesIntoParentIsoTree.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfSortedArrayAddItem @ 0x1C0156714 (TxfSortedArrayAddItem.c)
 *     TxfSortedArrayFindInsertIndex @ 0x1C0156870 (TxfSortedArrayFindInsertIndex.c)
 */

char __fastcall TxfTransAddTxfScbToPendingList(__int64 a1, __int64 a2, int a3)
{
  _QWORD *v5; // rdi
  int v7; // eax
  __int64 v8; // rcx
  int v9; // [rsp+20h] [rbp-28h]
  char v10; // [rsp+50h] [rbp+8h] BYREF
  __int64 v11; // [rsp+58h] [rbp+10h] BYREF
  unsigned int v12; // [rsp+68h] [rbp+20h] BYREF

  v11 = a2;
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL), 1u);
  v5 = (_QWORD *)(a1 + 144);
  TxfSortedArrayFindInsertIndex(
    a1 + 144,
    16,
    (unsigned int)&v11,
    (unsigned int)&v12,
    (__int64)&v10,
    (__int64)TxfComparePointersCallback);
  if ( v10 )
  {
    if ( a3 )
      *(_DWORD *)(*v5 + 16LL * v12 + 8) = ++*(_DWORD *)(a1 + 136);
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
    return 1;
  }
  else
  {
    LOBYTE(v9) = 0;
    if ( !(unsigned __int8)TxfSortedArrayAddItem(a1 + 144, 16LL, &v11, v12, v9, TxfComparePointersCallback) )
    {
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 3219807LL);
      ExRaiseStatus(-1073741670);
    }
    v7 = *(_DWORD *)(a1 + 136);
    v8 = *v5 + 16LL * v12;
    if ( a3 )
      *(_DWORD *)(a1 + 136) = ++v7;
    *(_DWORD *)(v8 + 8) = v7;
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
    return 0;
  }
}
