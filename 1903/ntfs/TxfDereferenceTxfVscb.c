/*
 * XREFs of TxfDereferenceTxfVscb @ 0x1C01474A8
 * Callers:
 *     NtfsCommonWrite @ 0x1C000C760 (NtfsCommonWrite.c)
 *     NtfsCommonRead @ 0x1C00166B0 (NtfsCommonRead.c)
 *     NtfsFillNetworkOpenInfo @ 0x1C0023130 (NtfsFillNetworkOpenInfo.c)
 *     NtfsPreWriteReturn @ 0x1C002B43C (NtfsPreWriteReturn.c)
 *     TxfDereferenceForDefaultReader @ 0x1C00463CC (TxfDereferenceForDefaultReader.c)
 *     TxfOverwriteAttribute @ 0x1C00516D0 (TxfOverwriteAttribute.c)
 *     NtfsZeroRangeInStream @ 0x1C00AEFAC (NtfsZeroRangeInStream.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00F3080 (NtfsOpenAttributeInExistingFile.c)
 *     TxfCheckForLockConflict @ 0x1C00F5380 (TxfCheckForLockConflict.c)
 *     TxfOpenFileProcessing @ 0x1C00F7650 (TxfOpenFileProcessing.c)
 *     NtfsOpenNewAttr @ 0x1C00F9438 (NtfsOpenNewAttr.c)
 *     NtfsRemoveDataAttributes @ 0x1C00FBCCC (NtfsRemoveDataAttributes.c)
 *     NtfsQueryNameInfo @ 0x1C01092A0 (NtfsQueryNameInfo.c)
 *     NtfsCommonCleanup @ 0x1C011B520 (NtfsCommonCleanup.c)
 *     NtfsQueryStatInfo @ 0x1C0135CE0 (NtfsQueryStatInfo.c)
 *     NtfsFillStandardInfo @ 0x1C013A370 (NtfsFillStandardInfo.c)
 *     NtfsQueryBasicInfo @ 0x1C013C008 (NtfsQueryBasicInfo.c)
 *     NtfsFillStandardLinkInfo @ 0x1C013D474 (NtfsFillStandardLinkInfo.c)
 *     NtfsQueryAttributeTagInfo @ 0x1C013F2A0 (NtfsQueryAttributeTagInfo.c)
 *     TxfProcessTxfVscbDereferencesForEOT @ 0x1C014731C (TxfProcessTxfVscbDereferencesForEOT.c)
 *     TxfDeleteTxfFo @ 0x1C014742C (TxfDeleteTxfFo.c)
 *     NtfsQueryCompressedFileSize @ 0x1C014D4B8 (NtfsQueryCompressedFileSize.c)
 *     TxfFreeQueuedTopsVersionsAfterCheckpoint @ 0x1C017E230 (TxfFreeQueuedTopsVersionsAfterCheckpoint.c)
 *     NtfsCompleteMdl @ 0x1C01D0A4C (NtfsCompleteMdl.c)
 *     NtfsQueryStatLxInfo @ 0x1C01E8B74 (NtfsQueryStatLxInfo.c)
 *     TxfCreateBackupAttr @ 0x1C022DBD0 (TxfCreateBackupAttr.c)
 *     TxfSetAttrSize @ 0x1C0231DEC (TxfSetAttrSize.c)
 *     TxfUndoChangesToTxfFcb @ 0x1C02334F4 (TxfUndoChangesToTxfFcb.c)
 *     TxfFlushUndoPriorToDiskWrite @ 0x1C023A5E4 (TxfFlushUndoPriorToDiskWrite.c)
 * Callees:
 *     TxfDeleteTxfVscb @ 0x1C0147564 (TxfDeleteTxfVscb.c)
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
