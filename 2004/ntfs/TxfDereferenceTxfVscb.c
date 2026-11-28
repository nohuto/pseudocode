/*
 * XREFs of TxfDereferenceTxfVscb @ 0x1C0170F20
 * Callers:
 *     NtfsFillNetworkOpenInfo @ 0x1C0001DD0 (NtfsFillNetworkOpenInfo.c)
 *     NtfsCommonRead @ 0x1C001A4A0 (NtfsCommonRead.c)
 *     NtfsCommonWrite @ 0x1C0024200 (NtfsCommonWrite.c)
 *     NtfsPreWriteReturn @ 0x1C002D7B4 (NtfsPreWriteReturn.c)
 *     TxfDereferenceForDefaultReader @ 0x1C0048460 (TxfDereferenceForDefaultReader.c)
 *     TxfOverwriteAttribute @ 0x1C0055CE4 (TxfOverwriteAttribute.c)
 *     NtfsQueryAttributeTagInfo @ 0x1C00D4200 (NtfsQueryAttributeTagInfo.c)
 *     NtfsQueryNameInfo @ 0x1C00D8880 (NtfsQueryNameInfo.c)
 *     NtfsQueryStatInfo @ 0x1C00E2F80 (NtfsQueryStatInfo.c)
 *     NtfsFillStandardInfo @ 0x1C00E34E0 (NtfsFillStandardInfo.c)
 *     NtfsCommonCleanup @ 0x1C00EE3F0 (NtfsCommonCleanup.c)
 *     NtfsQueryBasicInfo @ 0x1C0100A10 (NtfsQueryBasicInfo.c)
 *     NtfsFillStandardLinkInfo @ 0x1C01011B4 (NtfsFillStandardLinkInfo.c)
 *     NtfsRemoveDataAttributes @ 0x1C0105F64 (NtfsRemoveDataAttributes.c)
 *     NtfsQueryCompressedFileSize @ 0x1C0113058 (NtfsQueryCompressedFileSize.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C0155BD0 (NtfsOpenAttributeInExistingFile.c)
 *     TxfCheckForLockConflict @ 0x1C0158320 (TxfCheckForLockConflict.c)
 *     TxfOpenFileProcessing @ 0x1C015A720 (TxfOpenFileProcessing.c)
 *     NtfsOpenNewAttr @ 0x1C015BE00 (NtfsOpenNewAttr.c)
 *     TxfDeleteTxfFo @ 0x1C0170EAC (TxfDeleteTxfFo.c)
 *     TxfFreeQueuedTopsVersionsAfterCheckpoint @ 0x1C019E0AC (TxfFreeQueuedTopsVersionsAfterCheckpoint.c)
 *     TxfProcessTxfVscbDereferencesForEOT @ 0x1C019E128 (TxfProcessTxfVscbDereferencesForEOT.c)
 *     NtfsZeroRangeInStream @ 0x1C01F3A5C (NtfsZeroRangeInStream.c)
 *     NtfsCompleteMdl @ 0x1C01F81B0 (NtfsCompleteMdl.c)
 *     NtfsQueryStatLxInfo @ 0x1C020E5AC (NtfsQueryStatLxInfo.c)
 *     TxfCreateBackupAttr @ 0x1C0257CC0 (TxfCreateBackupAttr.c)
 *     TxfSetAttrSize @ 0x1C025BD8C (TxfSetAttrSize.c)
 *     TxfUndoChangesToTxfFcb @ 0x1C025D5D4 (TxfUndoChangesToTxfFcb.c)
 *     TxfFlushUndoPriorToDiskWrite @ 0x1C0264554 (TxfFlushUndoPriorToDiskWrite.c)
 * Callees:
 *     TxfDeleteTxfVscb @ 0x1C0170FDC (TxfDeleteTxfVscb.c)
 */

void __fastcall TxfDereferenceTxfVscb(volatile signed __int32 *Entry, char a2, __int64 a3, char a4)
{
  __int64 v4; // rbx
  volatile signed __int32 *v6; // rdi
  volatile signed __int32 *v7; // rsi

  v4 = *((_QWORD *)Entry + 2);
  v6 = Entry;
  if ( v4 )
    v4 = *(_QWORD *)(v4 + 64);
  do
  {
    v7 = 0LL;
    if ( v4 && !a4 )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v4 + 136), 1u);
      a4 = 1;
    }
    _InterlockedDecrement(v6 + 1);
    if ( a2 )
      --*(_DWORD *)(*((_QWORD *)v6 + 2) + 32LL);
    if ( !*((_DWORD *)v6 + 1) )
    {
      v7 = (volatile signed __int32 *)*((_QWORD *)v6 + 5);
      TxfDeleteTxfVscb((PVOID)v6);
      a4 = 0;
      a2 = 0;
    }
    v6 = v7;
  }
  while ( v7 );
  if ( a4 )
  {
    if ( v4 )
      ExReleaseResourceLite(*(PERESOURCE *)(v4 + 136));
  }
}
