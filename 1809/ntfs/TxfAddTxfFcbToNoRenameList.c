/*
 * XREFs of TxfAddTxfFcbToNoRenameList @ 0x1C014AC48
 * Callers:
 *     TxfPrepareFileForTxfLogging @ 0x1C014DCA0 (TxfPrepareFileForTxfLogging.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfSortedArrayAddItem @ 0x1C016D6EC (TxfSortedArrayAddItem.c)
 *     TxfSortedArrayFindInsertIndex @ 0x1C016D858 (TxfSortedArrayFindInsertIndex.c)
 */

void __fastcall TxfAddTxfFcbToNoRenameList(__int64 a1, __int64 a2)
{
  struct _ERESOURCE *v3; // rcx
  char v4; // bl
  struct _ERESOURCE *v5; // rcx
  int v6; // [rsp+20h] [rbp-10h]
  char v7; // [rsp+60h] [rbp+30h] BYREF
  unsigned int v8; // [rsp+68h] [rbp+38h] BYREF
  __int64 v9; // [rsp+70h] [rbp+40h] BYREF

  v3 = (struct _ERESOURCE *)(*(_QWORD *)(a1 + 24) + 80LL);
  v9 = *(_QWORD *)(a2 + 320);
  ExAcquireResourceExclusiveLite(v3, 1u);
  TxfSortedArrayFindInsertIndex(
    a1 + 160,
    8,
    (unsigned int)&v9,
    (unsigned int)&v8,
    (__int64)&v7,
    (__int64)TxfComparePointersCallback);
  if ( v7 )
  {
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
  }
  else
  {
    LOBYTE(v6) = 0;
    v4 = TxfSortedArrayAddItem(a1 + 160, 8LL, &v9, v8, v6, TxfComparePointersCallback);
    v5 = (struct _ERESOURCE *)(*(_QWORD *)(a1 + 24) + 80LL);
    v7 = v4;
    ExReleaseResourceLite(v5);
    if ( !v4 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 2628504LL);
      ExRaiseStatus(-1073741670);
    }
    if ( _InterlockedIncrement((volatile signed __int32 *)(v9 + 128)) == 1 )
    {
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v9 + 40) + 16LL) + 6152LL));
      ++*(_WORD *)(v9 + 16);
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v9 + 40) + 16LL) + 6152LL));
    }
  }
}
