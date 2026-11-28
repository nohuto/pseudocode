/*
 * XREFs of TxfCurrentWritableVersion @ 0x1C0007488
 * Callers:
 *     TxfLogCurrentAttrSizesUndo @ 0x1C00072A8 (TxfLogCurrentAttrSizesUndo.c)
 *     NtfsCommonWrite @ 0x1C000C760 (NtfsCommonWrite.c)
 *     TxfOverwriteAttribute @ 0x1C00516D0 (TxfOverwriteAttribute.c)
 *     TxfFsctlCreateMiniversion @ 0x1C00533F4 (TxfFsctlCreateMiniversion.c)
 *     NtfsZeroRangeInStream @ 0x1C00AEFAC (NtfsZeroRangeInStream.c)
 *     TxfSetupTransactionContextFromFcb @ 0x1C00DA0D0 (TxfSetupTransactionContextFromFcb.c)
 *     TxfActOnFile @ 0x1C00DE108 (TxfActOnFile.c)
 *     TxfOpenFileProcessing @ 0x1C00F7650 (TxfOpenFileProcessing.c)
 *     NtfsOpenNewAttr @ 0x1C00F9438 (NtfsOpenNewAttr.c)
 *     NtfsRemoveDataAttributes @ 0x1C00FBCCC (NtfsRemoveDataAttributes.c)
 *     NtfsCommonCleanup @ 0x1C011B520 (NtfsCommonCleanup.c)
 *     TxfSavepointProcessing @ 0x1C01466C0 (TxfSavepointProcessing.c)
 *     TxfNewFileCreate @ 0x1C0158AA0 (TxfNewFileCreate.c)
 *     NtfsCompleteMdl @ 0x1C01D0A4C (NtfsCompleteMdl.c)
 *     TxfCreateBackupAttr @ 0x1C022DBD0 (TxfCreateBackupAttr.c)
 *     TxfSetAttrSize @ 0x1C0231DEC (TxfSetAttrSize.c)
 *     TxfFlushUndoPriorToDiskWrite @ 0x1C023A5E4 (TxfFlushUndoPriorToDiskWrite.c)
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
