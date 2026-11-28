/*
 * XREFs of TxfDereferenceTxfVscb @ 0x1C012DA84
 * Callers:
 *     NtfsFillNetworkOpenInfo @ 0x1C000B490 (NtfsFillNetworkOpenInfo.c)
 *     NtfsCommonWrite @ 0x1C000E7A0 (NtfsCommonWrite.c)
 *     NtfsCommonRead @ 0x1C0016540 (NtfsCommonRead.c)
 *     TxfDereferenceForDefaultReader @ 0x1C0025770 (TxfDereferenceForDefaultReader.c)
 *     TxfOverwriteAttribute @ 0x1C004D4BC (TxfOverwriteAttribute.c)
 *     NtfsQueryNameInfo @ 0x1C00DA8C0 (NtfsQueryNameInfo.c)
 *     NtfsOpenNewAttr @ 0x1C00DC16C (NtfsOpenNewAttr.c)
 *     NtfsRemoveDataAttributes @ 0x1C00E7F0C (NtfsRemoveDataAttributes.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00F4BB0 (NtfsOpenAttributeInExistingFile.c)
 *     TxfCheckForLockConflict @ 0x1C00F7130 (TxfCheckForLockConflict.c)
 *     TxfOpenFileProcessing @ 0x1C00F8E70 (TxfOpenFileProcessing.c)
 *     NtfsCommonCleanup @ 0x1C0106BB0 (NtfsCommonCleanup.c)
 *     NtfsFillStandardInfo @ 0x1C010D0A0 (NtfsFillStandardInfo.c)
 *     NtfsQueryBasicInfo @ 0x1C010D774 (NtfsQueryBasicInfo.c)
 *     NtfsFillStandardLinkInfo @ 0x1C010E060 (NtfsFillStandardLinkInfo.c)
 *     NtfsQueryAttributeTagInfo @ 0x1C0113510 (NtfsQueryAttributeTagInfo.c)
 *     NtfsQueryCompressedFileSize @ 0x1C0119C9C (NtfsQueryCompressedFileSize.c)
 *     TxfDeleteTxfFo @ 0x1C012DA14 (TxfDeleteTxfFo.c)
 *     TxfUndoChangesToTxfFcb @ 0x1C013AF08 (TxfUndoChangesToTxfFcb.c)
 *     TxfFreeQueuedTopsVersionsAfterCheckpoint @ 0x1C0157EDC (TxfFreeQueuedTopsVersionsAfterCheckpoint.c)
 *     TxfProcessTxfVscbDereferencesForEOT @ 0x1C0157FB4 (TxfProcessTxfVscbDereferencesForEOT.c)
 *     NtfsZeroRangeInStream @ 0x1C019EBC0 (NtfsZeroRangeInStream.c)
 *     NtfsCompleteMdl @ 0x1C01A2DD4 (NtfsCompleteMdl.c)
 *     NtfsQueryStatInfo @ 0x1C01B87D0 (NtfsQueryStatInfo.c)
 *     NtfsQueryStatLxInfo @ 0x1C01B89C4 (NtfsQueryStatLxInfo.c)
 *     TxfCreateBackupAttr @ 0x1C01FA8C8 (TxfCreateBackupAttr.c)
 *     TxfSetAttrSize @ 0x1C01FE4E4 (TxfSetAttrSize.c)
 *     TxfFlushUndoPriorToDiskWrite @ 0x1C020617C (TxfFlushUndoPriorToDiskWrite.c)
 * Callees:
 *     TxfDeleteTxfVscb @ 0x1C012DB4C (TxfDeleteTxfVscb.c)
 */

void __fastcall TxfDereferenceTxfVscb(volatile signed __int32 *Entry, char a2, __int64 a3, char a4)
{
  __int64 v4; // rdi
  volatile signed __int32 *v7; // rbx
  volatile signed __int32 *v8; // r14
  int v9; // ebp

  v4 = *((_QWORD *)Entry + 2);
  v7 = Entry;
  if ( v4 )
    v4 = *(_QWORD *)(v4 + 64);
  do
  {
    v8 = 0LL;
    if ( v4 && !a4 )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v4 + 128), 1u);
      a4 = 1;
    }
    _InterlockedDecrement(v7 + 1);
    if ( a2 )
      --*(_DWORD *)(*((_QWORD *)v7 + 2) + 32LL);
    v9 = *((_DWORD *)v7 + 1);
    if ( !v9 )
    {
      v8 = (volatile signed __int32 *)*((_QWORD *)v7 + 5);
      TxfDeleteTxfVscb((PVOID)v7);
    }
    v7 = v8;
    a4 = v9 != 0 ? a4 : 0;
    a2 = v9 != 0 ? a2 : 0;
  }
  while ( v8 );
  if ( a4 )
  {
    if ( v4 )
      ExReleaseResourceLite(*(PERESOURCE *)(v4 + 128));
  }
}
