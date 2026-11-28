/*
 * XREFs of NtfsDeleteInternalAttributeStream @ 0x1C0143204
 * Callers:
 *     NtfsInitializeCacheMap @ 0x1C0002124 (NtfsInitializeCacheMap.c)
 *     NtfsProcessException @ 0x1C00087F8 (NtfsProcessException.c)
 *     NtfsDecrementCleanupCounts @ 0x1C001B070 (NtfsDecrementCleanupCounts.c)
 *     TxfResetRm @ 0x1C0054FA8 (TxfResetRm.c)
 *     NtfsSetAllocationInfo @ 0x1C00E2854 (NtfsSetAllocationInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00E4CA0 (NtfsSetEndOfFileInfo.c)
 *     NtfsRemoveScb @ 0x1C00EF688 (NtfsRemoveScb.c)
 *     TxfOpenFileProcessing @ 0x1C00F7650 (TxfOpenFileProcessing.c)
 *     NtfsReplaceAttribute @ 0x1C00FAF58 (NtfsReplaceAttribute.c)
 *     NtfsCommonCreate @ 0x1C0114780 (NtfsCommonCreate.c)
 *     NtfsCacheCoherencyFlush @ 0x1C014306C (NtfsCacheCoherencyFlush.c)
 *     NtfsPerformDismountOnVcb @ 0x1C0150EDC (NtfsPerformDismountOnVcb.c)
 *     NtfsCloseCorruptLog @ 0x1C015215C (NtfsCloseCorruptLog.c)
 *     NtfsSetReparsePointInternal @ 0x1C0155D38 (NtfsSetReparsePointInternal.c)
 *     NtfsMountVolume @ 0x1C015F4BC (NtfsMountVolume.c)
 *     NtfsInitializeDeletedDirectory @ 0x1C0164F40 (NtfsInitializeDeletedDirectory.c)
 *     TxfInitializeTxfDir @ 0x1C0165190 (TxfInitializeTxfDir.c)
 *     TxfInitializeRootDirScb @ 0x1C0165BEC (TxfInitializeRootDirScb.c)
 *     NtfsInitializeCorruptLog @ 0x1C0165E74 (NtfsInitializeCorruptLog.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C0166CDC (TxfInitializeTxfSystemDirectory.c)
 *     NtOfsCreateAttributeEx @ 0x1C0167498 (NtOfsCreateAttributeEx.c)
 *     NtfsInitializeRepairLog @ 0x1C0169560 (NtfsInitializeRepairLog.c)
 *     NtfsCreateCorruptLog @ 0x1C0169D88 (NtfsCreateCorruptLog.c)
 *     NtfsCloseAttributesFromRestart @ 0x1C017D5E0 (NtfsCloseAttributesFromRestart.c)
 *     NtfsRemoveReparsePoint @ 0x1C01DD994 (NtfsRemoveReparsePoint.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01E18B4 (NtfsEncryptDecryptOnline.c)
 *     NtfsFlushFcb @ 0x1C01EBF04 (NtfsFlushFcb.c)
 *     NtfsDeleteReparsePoint @ 0x1C021425C (NtfsDeleteReparsePoint.c)
 *     TxfCreateBackupFileInternal @ 0x1C022E74C (TxfCreateBackupFileInternal.c)
 *     TxfFloatNonpagedScb @ 0x1C023A47C (TxfFloatNonpagedScb.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x1C024A8B0 (TxfRedoUndoMoveReparsePoint.c)
 * Callees:
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0020470 (NtfsAcquirePagingResourceExclusive.c)
 */

char __fastcall NtfsDeleteInternalAttributeStream(__int64 a1, __int64 a2, char a3, char a4)
{
  char v4; // bl
  __int64 v7; // rdi
  char v9; // bp
  __int64 *v10; // r14
  __int64 v11; // rsi

  v4 = 0;
  v7 = a2;
  v9 = 0;
  if ( *(_QWORD *)(a2 + 264)
    && (*(_DWORD *)(a2 + 184) & 0x400) == 0
    && (!*(_QWORD *)(a2 + 16) || (unsigned __int8)NtfsAcquirePagingResourceExclusive(a1, a2, 0)) )
  {
    v10 = (__int64 *)(v7 + 168);
    if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v7 + 168) + 104LL) + 64LL))
      || !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(v7 + 176) + 2160LL))
      && (*(_DWORD *)(a1 + 12) & 0x40000000) == 0 )
    {
      ExAcquirePushLockExclusiveEx(*v10 + 200, 0LL);
      v9 = 1;
    }
    v11 = *(_QWORD *)(v7 + 264);
    *(_QWORD *)(v7 + 264) = 0LL;
    if ( (*(_DWORD *)(*(_QWORD *)(v11 + 24) + 184LL) & 0x4000) == 0 )
    {
      *(_DWORD *)(v11 + 88) = 0;
      *(_QWORD *)(v11 + 96) = 0LL;
    }
    if ( v9 )
      ExReleasePushLockEx(*v10 + 200, 0LL);
    if ( *(_QWORD *)(v11 + 48) )
      CcUninitializeCacheMap(
        (PFILE_OBJECT)v11,
        (PLARGE_INTEGER)((unsigned __int64)&NtfsLarge0 & -(__int64)(a3 != 0)),
        0LL);
    if ( *(_QWORD *)(v7 + 16) )
    {
      if ( *(_WORD *)v7 != 1794 )
        v7 = *v10;
      ExReleaseResourceLite(*(PERESOURCE *)(v7 + 112));
    }
    if ( a4 )
      ObDereferenceObjectDeferDelete((PVOID)v11);
    else
      ObfDereferenceObject((PVOID)v11);
    return 1;
  }
  return v4;
}
