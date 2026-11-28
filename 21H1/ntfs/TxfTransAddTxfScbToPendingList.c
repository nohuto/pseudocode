/*
 * XREFs of TxfTransAddTxfScbToPendingList @ 0x1C01665F8
 * Callers:
 *     NtfsReportDirNotify @ 0x1C01192F0 (NtfsReportDirNotify.c)
 *     TxfInsertNamesIntoParentIsoTree @ 0x1C016628C (TxfInsertNamesIntoParentIsoTree.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfSortedArrayAddItem @ 0x1C019C448 (TxfSortedArrayAddItem.c)
 *     TxfSortedArrayFindInsertIndex @ 0x1C019C5BC (TxfSortedArrayFindInsertIndex.c)
 */

char __fastcall TxfTransAddTxfScbToPendingList(__int64 a1, __int64 a2, int a3)
{
  struct _ERESOURCE *v4; // rcx
  _QWORD *v6; // rdi
  int v8; // eax
  __int64 v9; // rcx
  int v10; // [rsp+20h] [rbp-28h]
  char v11; // [rsp+50h] [rbp+8h] BYREF
  __int64 v12; // [rsp+58h] [rbp+10h] BYREF
  unsigned int v13; // [rsp+68h] [rbp+20h] BYREF

  v12 = a2;
  v13 = 0;
  v4 = (struct _ERESOURCE *)(*(_QWORD *)(a1 + 24) + 80LL);
  v11 = 0;
  ExAcquireResourceExclusiveLite(v4, 1u);
  v6 = (_QWORD *)(a1 + 144);
  TxfSortedArrayFindInsertIndex(
    a1 + 144,
    16,
    (unsigned int)&v12,
    (unsigned int)&v13,
    (__int64)&v11,
    (__int64)TxfComparePointersCallback);
  if ( v11 )
  {
    if ( a3 )
      *(_DWORD *)(*v6 + 16LL * v13 + 8) = ++*(_DWORD *)(a1 + 136);
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
    return 1;
  }
  else
  {
    LOBYTE(v10) = 0;
    if ( !(unsigned __int8)TxfSortedArrayAddItem(a1 + 144, 16LL, &v12, v13, v10, TxfComparePointersCallback) )
    {
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 3219827LL);
      ExRaiseStatus(-1073741670);
    }
    v8 = *(_DWORD *)(a1 + 136);
    v9 = *v6 + 16LL * v13;
    if ( a3 )
      *(_DWORD *)(a1 + 136) = ++v8;
    *(_DWORD *)(v9 + 8) = v8;
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
    return 0;
  }
}
