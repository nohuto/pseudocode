/*
 * XREFs of NtfsDeleteInternalAttributeStream @ 0x1C00F7C68
 * Callers:
 *     NtfsDecrementCleanupCounts @ 0x1C0006C00 (NtfsDecrementCleanupCounts.c)
 *     NtfsProcessException @ 0x1C000A604 (NtfsProcessException.c)
 *     NtfsInitializeCacheMap @ 0x1C0019588 (NtfsInitializeCacheMap.c)
 *     TxfResetRm @ 0x1C00597C4 (TxfResetRm.c)
 *     NtfsCommonCreate @ 0x1C00E9B60 (NtfsCommonCreate.c)
 *     NtfsCacheCoherencyFlush @ 0x1C00F7AD0 (NtfsCacheCoherencyFlush.c)
 *     NtfsReplaceAttribute @ 0x1C0122BE4 (NtfsReplaceAttribute.c)
 *     NtfsSetAllocationInfo @ 0x1C013C4EC (NtfsSetAllocationInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C013EA30 (NtfsSetEndOfFileInfo.c)
 *     NtfsRemoveScb @ 0x1C0150BD0 (NtfsRemoveScb.c)
 *     TxfOpenFileProcessing @ 0x1C015A720 (TxfOpenFileProcessing.c)
 *     NtfsPerformDismountOnVcb @ 0x1C016A034 (NtfsPerformDismountOnVcb.c)
 *     NtfsCloseCorruptLog @ 0x1C016B330 (NtfsCloseCorruptLog.c)
 *     TxfInitializeTxfDir @ 0x1C017CDA4 (TxfInitializeTxfDir.c)
 *     TxfInitializeRootDirScb @ 0x1C017D838 (TxfInitializeRootDirScb.c)
 *     NtfsInitializeDeletedDirectory @ 0x1C018488C (NtfsInitializeDeletedDirectory.c)
 *     NtfsInitializeCorruptLog @ 0x1C0184ADC (NtfsInitializeCorruptLog.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C0185A28 (TxfInitializeTxfSystemDirectory.c)
 *     NtOfsCreateAttributeEx @ 0x1C01861E4 (NtOfsCreateAttributeEx.c)
 *     NtfsInitializeRepairLog @ 0x1C0188318 (NtfsInitializeRepairLog.c)
 *     NtfsCreateCorruptLog @ 0x1C0188B2C (NtfsCreateCorruptLog.c)
 *     NtfsMountVolume @ 0x1C0194D70 (NtfsMountVolume.c)
 *     NtfsCloseAttributesFromRestart @ 0x1C01A305C (NtfsCloseAttributesFromRestart.c)
 *     NtfsRemoveReparsePoint @ 0x1C0205950 (NtfsRemoveReparsePoint.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0206EB8 (NtfsEncryptDecryptOnline.c)
 *     NtfsFlushFcb @ 0x1C0210464 (NtfsFlushFcb.c)
 *     NtfsDeleteReparsePoint @ 0x1C023AFC4 (NtfsDeleteReparsePoint.c)
 *     NtfsSetReparsePointInternal @ 0x1C023C9E8 (NtfsSetReparsePointInternal.c)
 *     TxfCreateBackupFileInternal @ 0x1C02587B0 (TxfCreateBackupFileInternal.c)
 *     TxfFloatNonpagedScb @ 0x1C0264400 (TxfFloatNonpagedScb.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x1C02749E4 (TxfRedoUndoMoveReparsePoint.c)
 * Callees:
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0019128 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsUnlockSystemFilePages @ 0x1C00232E0 (NtfsUnlockSystemFilePages.c)
 */

char __fastcall NtfsDeleteInternalAttributeStream(__int64 a1, __int64 a2, char a3, char a4)
{
  char v4; // bl
  __int64 v7; // rdi
  char v9; // bp
  __int64 *v10; // r14
  __int64 v11; // rsi
  __int64 v12; // rax

  v4 = 0;
  v7 = a2;
  v9 = 0;
  if ( *(_QWORD *)(a2 + 264)
    && (*(_DWORD *)(a2 + 184) & 0x400) == 0
    && (!*(_QWORD *)(a2 + 16) || NtfsAcquirePagingResourceExclusive(a1, a2, 0)) )
  {
    v10 = (__int64 *)(v7 + 168);
    if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v7 + 168) + 104LL) + 64LL))
      || !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(v7 + 176) + 2168LL))
      && (*(_DWORD *)(a1 + 16) & 0x40000000) == 0 )
    {
      ExAcquirePushLockExclusiveEx(*v10 + 200, 0LL);
      v9 = 1;
    }
    NtfsUnlockSystemFilePages(a1, (_QWORD *)v7, v9, 1);
    v11 = *(_QWORD *)(v7 + 264);
    *(_QWORD *)(v7 + 264) = 0LL;
    v12 = *(_QWORD *)(v11 + 24);
    if ( v12 && (*(_DWORD *)(v12 + 184) & 0x4000) == 0 )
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
