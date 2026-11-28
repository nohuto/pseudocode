/*
 * XREFs of NtfsDecrementScbCloseCount @ 0x1C00AD048
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x1C000A280 (NtfsPreRequestProcessingExtend.c)
 *     NtfsDecrementCloseCounts @ 0x1C00179B0 (NtfsDecrementCloseCounts.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C00265A8 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsFlushLsnStreamsReal @ 0x1C0028940 (NtfsFlushLsnStreamsReal.c)
 *     TxfFlushStreamForOpenProcessing @ 0x1C002A13C (TxfFlushStreamForOpenProcessing.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C002AF70 (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsCheckFileForDelete @ 0x1C00B2D00 (NtfsCheckFileForDelete.c)
 *     NtfsOpenAttributeCheck @ 0x1C00C5F80 (NtfsOpenAttributeCheck.c)
 *     TxfCheckForLockConflict @ 0x1C00C8C40 (TxfCheckForLockConflict.c)
 *     TxfOpenFileProcessing @ 0x1C00CA800 (TxfOpenFileProcessing.c)
 *     NtfsFlushUserStream @ 0x1C00E438C (NtfsFlushUserStream.c)
 *     NtOfsPostNewLength @ 0x1C00E8610 (NtOfsPostNewLength.c)
 *     NtfsOverwriteAttr @ 0x1C00F5C20 (NtfsOverwriteAttr.c)
 *     NtfsFindPrefix @ 0x1C00FD9C0 (NtfsFindPrefix.c)
 *     NtfsCommonCleanup @ 0x1C00FE220 (NtfsCommonCleanup.c)
 *     NtfsDeleteFile @ 0x1C0114170 (NtfsDeleteFile.c)
 *     NtfsFlushVolume @ 0x1C0132C64 (NtfsFlushVolume.c)
 *     TxfActOnFile @ 0x1C013AD10 (TxfActOnFile.c)
 *     NtfsFlushFcb @ 0x1C01D89AC (NtfsFlushFcb.c)
 *     NtfsCheckForSection @ 0x1C01DCAEC (NtfsCheckForSection.c)
 *     TxfPrepareToMoveAttribute @ 0x1C0225EA4 (TxfPrepareToMoveAttribute.c)
 *     TxfPublishCommittedChangesToDefaultReaderSection @ 0x1C0238138 (TxfPublishCommittedChangesToDefaultReaderSection.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsDecrementScbCloseCount(volatile signed __int32 *a1)
{
  _QWORD *v1; // rax
  struct _WORK_QUEUE_ITEM *v2; // rbx

  if ( byte_1C0090772 )
  {
    _InterlockedDecrement(a1 + 49);
  }
  else if ( _InterlockedDecrement(a1 + 49) == 1 && *(_WORD *)a1 == 1797 )
  {
    v1 = (_QWORD *)*((_QWORD *)a1 + 75);
    if ( v1 )
    {
      *((_QWORD *)a1 + 75) = 0LL;
      v2 = (struct _WORK_QUEUE_ITEM *)(v1 + 1);
      v1[1] = 0LL;
      v1[3] = NtfsClosePosixMappedFileHandleWorker;
      v1[4] = v1;
      DbgPrintEx(3u, 3u, "Closing PosixDeleteHandle, SCB=0x%p\n", (const void *)a1);
      ExQueueWorkItem(v2, DelayedWorkQueue);
    }
  }
}
