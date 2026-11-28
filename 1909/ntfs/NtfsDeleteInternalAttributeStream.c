/*
 * XREFs of NtfsDeleteInternalAttributeStream @ 0x1C0142FD8
 * Callers:
 *     NtfsProcessException @ 0x1C0017B0C (NtfsProcessException.c)
 *     NtfsInitializeCacheMap @ 0x1C001B3F4 (NtfsInitializeCacheMap.c)
 *     NtfsDecrementCleanupCounts @ 0x1C0020E10 (NtfsDecrementCleanupCounts.c)
 *     TxfResetRm @ 0x1C00549E8 (TxfResetRm.c)
 *     NtfsRemoveScb @ 0x1C00CA3B8 (NtfsRemoveScb.c)
 *     TxfOpenFileProcessing @ 0x1C00D2680 (TxfOpenFileProcessing.c)
 *     NtfsReplaceAttribute @ 0x1C00D5F20 (NtfsReplaceAttribute.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00F5510 (NtfsSetEndOfFileInfo.c)
 *     NtfsSetAllocationInfo @ 0x1C00F8F24 (NtfsSetAllocationInfo.c)
 *     NtfsCommonCreate @ 0x1C0127320 (NtfsCommonCreate.c)
 *     NtfsCacheCoherencyFlush @ 0x1C0142E40 (NtfsCacheCoherencyFlush.c)
 *     NtfsPerformDismountOnVcb @ 0x1C015238C (NtfsPerformDismountOnVcb.c)
 *     NtfsCloseCorruptLog @ 0x1C015360C (NtfsCloseCorruptLog.c)
 *     NtfsSetReparsePointInternal @ 0x1C01571E8 (NtfsSetReparsePointInternal.c)
 *     NtfsMountVolume @ 0x1C016096C (NtfsMountVolume.c)
 *     NtfsInitializeDeletedDirectory @ 0x1C0166738 (NtfsInitializeDeletedDirectory.c)
 *     TxfInitializeRootDirScb @ 0x1C0166988 (TxfInitializeRootDirScb.c)
 *     NtfsInitializeCorruptLog @ 0x1C0166C10 (NtfsInitializeCorruptLog.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C0167EB4 (TxfInitializeTxfSystemDirectory.c)
 *     NtfsInitializeRepairLog @ 0x1C0168EE0 (NtfsInitializeRepairLog.c)
 *     NtfsCreateCorruptLog @ 0x1C0169708 (NtfsCreateCorruptLog.c)
 *     NtOfsCreateAttributeEx @ 0x1C016C114 (NtOfsCreateAttributeEx.c)
 *     TxfInitializeTxfDir @ 0x1C016C670 (TxfInitializeTxfDir.c)
 *     NtfsCloseAttributesFromRestart @ 0x1C017EA90 (NtfsCloseAttributesFromRestart.c)
 *     NtfsRemoveReparsePoint @ 0x1C01DCAD4 (NtfsRemoveReparsePoint.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01E09F4 (NtfsEncryptDecryptOnline.c)
 *     NtfsFlushFcb @ 0x1C01EB170 (NtfsFlushFcb.c)
 *     NtfsDeleteReparsePoint @ 0x1C0213AEC (NtfsDeleteReparsePoint.c)
 *     TxfCreateBackupFileInternal @ 0x1C022DFDC (TxfCreateBackupFileInternal.c)
 *     TxfFloatNonpagedScb @ 0x1C0239D1C (TxfFloatNonpagedScb.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x1C024A278 (TxfRedoUndoMoveReparsePoint.c)
 * Callees:
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00108C0 (NtfsAcquirePagingResourceExclusive.c)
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
      && (*(_DWORD *)(a1 + 16) & 0x40000000) == 0 )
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
