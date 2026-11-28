/*
 * XREFs of NtfsCleanupIndexContext @ 0x1C00DA080
 * Callers:
 *     NtfsRepairRecoverOrphanFile @ 0x1C004D6A4 (NtfsRepairRecoverOrphanFile.c)
 *     TxfClearDir @ 0x1C0053D38 (TxfClearDir.c)
 *     NtOfsDeleteRecords @ 0x1C00B12A8 (NtOfsDeleteRecords.c)
 *     NtfsDeleteIndexEntry @ 0x1C00D92CC (NtfsDeleteIndexEntry.c)
 *     NtfsRestartIndexEnumeration @ 0x1C00D9630 (NtfsRestartIndexEnumeration.c)
 *     NtfsFindIndexEntry @ 0x1C00DB330 (NtfsFindIndexEntry.c)
 *     NtfsQueryDirectory @ 0x1C00DB500 (NtfsQueryDirectory.c)
 *     NtfsAddIndexEntry @ 0x1C00E6914 (NtfsAddIndexEntry.c)
 *     NtfsCreateNewFile @ 0x1C00E74B0 (NtfsCreateNewFile.c)
 *     NtfsUpdateFileNameInIndex @ 0x1C00F8440 (NtfsUpdateFileNameInIndex.c)
 *     NtOfsFindRecord @ 0x1C0101FB0 (NtOfsFindRecord.c)
 *     NtOfsAddRecords @ 0x1C0103284 (NtOfsAddRecords.c)
 *     NtfsCommonCreate @ 0x1C0127320 (NtfsCommonCreate.c)
 *     NtOfsFindLastRecord @ 0x1C016DF6C (NtOfsFindLastRecord.c)
 *     NtfsFindHighestIndexEntry @ 0x1C0172324 (NtfsFindHighestIndexEntry.c)
 *     TxfCleanTxfDir @ 0x1C018A514 (TxfCleanTxfDir.c)
 *     TxfEnumerateTxfDir @ 0x1C018BAC0 (TxfEnumerateTxfDir.c)
 *     NtfsDoesDirHaveCaseDifferingNames @ 0x1C01E71E8 (NtfsDoesDirHaveCaseDifferingNames.c)
 *     NtfsPushIndexRoot @ 0x1C020B9D4 (NtfsPushIndexRoot.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x1C0224B5C (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C0225000 (NtfsVerifyAndFixFileNamesInIndices.c)
 *     NtfsVerifyFileNameInIndex @ 0x1C0227B30 (NtfsVerifyFileNameInIndex.c)
 *     NtOfsUpdateRecord @ 0x1C0256D68 (NtOfsUpdateRecord.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsCleanupIndexContext(__int64 a1, __int64 a2)
{
  unsigned int i; // ebx
  unsigned __int64 v5; // rdi
  void *v6; // rcx
  void *v7; // rcx
  void *v8; // rcx
  void *v9; // rcx
  void *v10; // rcx
  __int64 v11; // rcx
  struct _ERESOURCE *v12; // rcx

  if ( (*(_BYTE *)(a2 + 330) & 1) != 0 )
  {
    ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 648LL, 0LL);
    *(_WORD *)(a2 + 330) &= ~1u;
  }
  if ( *(_QWORD *)(a2 + 352) )
  {
    ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 96) + 648LL, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 352) + 28LL));
    ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 648LL, 0LL);
    v11 = *(_QWORD *)(a2 + 352);
    if ( *(_WORD *)v11 == 1794 )
      v12 = (struct _ERESOURCE *)(*(_QWORD *)(v11 + 104) + 64LL);
    else
      v12 = *(struct _ERESOURCE **)(v11 + 8);
    ExReleaseResourceLite(v12);
    *(_QWORD *)(a2 + 352) = 0LL;
  }
  for ( i = 0; i < *(unsigned __int16 *)(a2 + 328); ++i )
  {
    v5 = (unsigned __int64)i << 6;
    v6 = *(void **)(v5 + *(_QWORD *)(a2 + 96));
    if ( v6 )
    {
      CcUnpinData(v6);
      *(_QWORD *)(v5 + *(_QWORD *)(a2 + 96)) = 0LL;
    }
  }
  v7 = *(void **)(a2 + 96);
  if ( v7 != (void *)(a2 + 112) )
    ExFreePoolWithTag(v7, 0);
  v8 = *(void **)(a2 + 16);
  if ( v8 )
  {
    CcUnpinData(v8);
    *(_QWORD *)(a2 + 16) = 0LL;
  }
  v9 = *(void **)(a2 + 40);
  if ( v9 )
  {
    CcUnpinData(v9);
    *(_QWORD *)(a2 + 40) = 0LL;
  }
  v10 = *(void **)(a2 + 72);
  if ( v10 )
  {
    CcUnpinData(v10);
    *(_QWORD *)(a2 + 72) = 0LL;
  }
}
