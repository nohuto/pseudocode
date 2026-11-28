/*
 * XREFs of NtfsDeleteInternalAttributeStream @ 0x1C00F1EAC
 * Callers:
 *     NtfsInitializeCacheMap @ 0x1C0007224 (NtfsInitializeCacheMap.c)
 *     NtfsDecrementCleanupCounts @ 0x1C0014180 (NtfsDecrementCleanupCounts.c)
 *     NtfsProcessException @ 0x1C001953C (NtfsProcessException.c)
 *     NtfsInitializeRepairLog @ 0x1C002B844 (NtfsInitializeRepairLog.c)
 *     TxfResetRm @ 0x1C0054E60 (TxfResetRm.c)
 *     TxfOpenFileProcessing @ 0x1C00CA800 (TxfOpenFileProcessing.c)
 *     NtfsCommonCreate @ 0x1C00D0EA0 (NtfsCommonCreate.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00DC890 (NtfsSetEndOfFileInfo.c)
 *     NtfsSetAllocationInfo @ 0x1C00E06D4 (NtfsSetAllocationInfo.c)
 *     NtfsReplaceAttribute @ 0x1C00F4DD8 (NtfsReplaceAttribute.c)
 *     NtfsCacheCoherencyFlush @ 0x1C01346E0 (NtfsCacheCoherencyFlush.c)
 *     NtfsPerformDismountOnVcb @ 0x1C013670C (NtfsPerformDismountOnVcb.c)
 *     NtfsCloseCorruptLog @ 0x1C0137940 (NtfsCloseCorruptLog.c)
 *     NtfsCreateCorruptLog @ 0x1C0154768 (NtfsCreateCorruptLog.c)
 *     NtOfsCreateAttributeEx @ 0x1C0155494 (NtOfsCreateAttributeEx.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C0155878 (TxfInitializeTxfSystemDirectory.c)
 *     TxfInitializeTxfDir @ 0x1C0155BE4 (TxfInitializeTxfDir.c)
 *     NtfsInitializeDeletedDirectory @ 0x1C015664C (NtfsInitializeDeletedDirectory.c)
 *     NtfsInitializeCorruptLog @ 0x1C015689C (NtfsInitializeCorruptLog.c)
 *     TxfInitializeRootDirScb @ 0x1C015773C (TxfInitializeRootDirScb.c)
 *     NtfsMountVolume @ 0x1C0163AC0 (NtfsMountVolume.c)
 *     NtfsCloseAttributesFromRestart @ 0x1C01762C4 (NtfsCloseAttributesFromRestart.c)
 *     NtfsRemoveReparsePoint @ 0x1C01CB910 (NtfsRemoveReparsePoint.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01CF5F0 (NtfsEncryptDecryptOnline.c)
 *     NtfsFlushFcb @ 0x1C01D89AC (NtfsFlushFcb.c)
 *     NtfsDeleteReparsePoint @ 0x1C0201804 (NtfsDeleteReparsePoint.c)
 *     NtfsSetReparsePointInternal @ 0x1C0203110 (NtfsSetReparsePointInternal.c)
 *     TxfCreateBackupFileInternal @ 0x1C0223680 (TxfCreateBackupFileInternal.c)
 *     TxfFloatNonpagedScb @ 0x1C022EC04 (TxfFloatNonpagedScb.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x1C023EF9C (TxfRedoUndoMoveReparsePoint.c)
 * Callees:
 *     NtfsReleasePagingResourcePriv @ 0x1C0007314 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0011440 (NtfsAcquirePagingResourceExclusive.c)
 */

char __fastcall NtfsDeleteInternalAttributeStream(__int64 a1, __int64 a2, char a3, char a4)
{
  char v4; // bl
  char v9; // bp
  __int64 v10; // rcx
  __int64 v11; // rsi
  __int64 v12; // rax

  v4 = 0;
  v9 = 0;
  if ( *(_QWORD *)(a2 + 264)
    && (*(_DWORD *)(a2 + 184) & 0x400) == 0
    && (!*(_QWORD *)(a2 + 16) || (unsigned __int8)NtfsAcquirePagingResourceExclusive(a1, a2, 0)) )
  {
    if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 104LL) + 64LL))
      || !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(a2 + 176) + 2152LL))
      && (*(_DWORD *)(a1 + 12) & 0x40000000) == 0 )
    {
      ExAcquirePushLockExclusiveEx(*(_QWORD *)(a2 + 168) + 200LL, 0LL);
      v9 = 1;
    }
    v11 = *(_QWORD *)(a2 + 264);
    *(_QWORD *)(a2 + 264) = 0LL;
    v12 = *(_QWORD *)(v11 + 24);
    if ( v12 && (*(_DWORD *)(v12 + 184) & 0x4000) == 0 )
    {
      *(_DWORD *)(v11 + 88) = 0;
      *(_QWORD *)(v11 + 96) = 0LL;
    }
    if ( v9 )
      ExReleasePushLockEx(*(_QWORD *)(a2 + 168) + 200LL, 0LL);
    if ( *(_QWORD *)(v11 + 48) )
      CcUninitializeCacheMap(
        (PFILE_OBJECT)v11,
        (PLARGE_INTEGER)((unsigned __int64)&NtfsLarge0 & -(__int64)(a3 != 0)),
        0LL);
    if ( *(_QWORD *)(a2 + 16) )
      NtfsReleasePagingResourcePriv(v10, a2);
    if ( a4 )
      ObDereferenceObjectDeferDelete((PVOID)v11);
    else
      ObfDereferenceObject((PVOID)v11);
    return 1;
  }
  return v4;
}
