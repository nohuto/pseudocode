/*
 * XREFs of TxfCurrentWritableVersion @ 0x1C0016470
 * Callers:
 *     NtfsCommonWrite @ 0x1C00045D0 (NtfsCommonWrite.c)
 *     TxfLogCurrentAttrSizesUndo @ 0x1C0016510 (TxfLogCurrentAttrSizesUndo.c)
 *     TxfOverwriteAttribute @ 0x1C0051110 (TxfOverwriteAttribute.c)
 *     TxfFsctlCreateMiniversion @ 0x1C0052E34 (TxfFsctlCreateMiniversion.c)
 *     NtfsZeroRangeInStream @ 0x1C00AF4AC (NtfsZeroRangeInStream.c)
 *     TxfOpenFileProcessing @ 0x1C00D2680 (TxfOpenFileProcessing.c)
 *     NtfsOpenNewAttr @ 0x1C00D42F8 (NtfsOpenNewAttr.c)
 *     NtfsRemoveDataAttributes @ 0x1C00D6C94 (NtfsRemoveDataAttributes.c)
 *     TxfActOnFile @ 0x1C0115968 (TxfActOnFile.c)
 *     NtfsCommonCleanup @ 0x1C012DD40 (NtfsCommonCleanup.c)
 *     TxfSavepointProcessing @ 0x1C0147AF0 (TxfSavepointProcessing.c)
 *     TxfSetupTransactionContextFromFcb @ 0x1C014DB9C (TxfSetupTransactionContextFromFcb.c)
 *     TxfNewFileCreate @ 0x1C0159F50 (TxfNewFileCreate.c)
 *     NtfsCompleteMdl @ 0x1C01CFB8C (NtfsCompleteMdl.c)
 *     TxfCreateBackupAttr @ 0x1C022D460 (TxfCreateBackupAttr.c)
 *     TxfSetAttrSize @ 0x1C023167C (TxfSetAttrSize.c)
 *     TxfFlushUndoPriorToDiskWrite @ 0x1C0239E84 (TxfFlushUndoPriorToDiskWrite.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TxfCurrentWritableVersion(__int64 a1, char a2, char a3)
{
  __int64 v6; // rbx
  __int64 v7; // rax

  if ( !a1 )
    return 0LL;
  if ( !a2 )
    ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(a1 + 64) + 136LL), 1u);
  v6 = *(_QWORD *)(a1 + 56);
  if ( v6 )
  {
    do
    {
      if ( !*(_WORD *)(v6 + 304) )
        break;
      if ( (*(_DWORD *)(v6 + 8) & 0x2000) == 0 )
        break;
      v6 = *(_QWORD *)(v6 + 32);
    }
    while ( v6 );
    if ( v6 )
    {
      v7 = 0LL;
      if ( (*(_DWORD *)(v6 + 8) & 0x2001) == 0 )
        v7 = v6;
      v6 = v7;
      if ( v7 && a3 )
        _InterlockedIncrement((volatile signed __int32 *)(v7 + 4));
    }
  }
  if ( !a2 )
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a1 + 64) + 136LL));
  return v6;
}
