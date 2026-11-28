/*
 * XREFs of NtfsRemovePrefix @ 0x1C00F7F60
 * Callers:
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C002AF70 (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00B1BF4 (NtfsRemoveSupersededTarget.c)
 *     NtfsCleanupLinkForRemoval @ 0x1C00B2C6C (NtfsCleanupLinkForRemoval.c)
 *     NtfsClearRecursiveLcb @ 0x1C00B4388 (NtfsClearRecursiveLcb.c)
 *     NtfsFullDeleteLcb @ 0x1C00F7D30 (NtfsFullDeleteLcb.c)
 *     NtfsCommonCleanup @ 0x1C00FE220 (NtfsCommonCleanup.c)
 *     NtfsDeleteFile @ 0x1C0114170 (NtfsDeleteFile.c)
 *     TxfDeleteFile @ 0x1C0145CBC (TxfDeleteFile.c)
 *     NtfsRenameToPrivateDir @ 0x1C01BF33C (NtfsRenameToPrivateDir.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C0213D34 (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsCombineLcbs @ 0x1C021F120 (NtfsCombineLcbs.c)
 *     TxfDoAddRemoveNameWork @ 0x1C0234478 (TxfDoAddRemoveNameWork.c)
 *     TxfDoSetShortNameWork @ 0x1C0235FAC (TxfDoSetShortNameWork.c)
 *     TxfPrepareToRenameDirectoryOnRollback @ 0x1C02376B0 (TxfPrepareToRenameDirectoryOnRollback.c)
 * Callees:
 *     FsLibRemoveElementGenericTableAvlEx @ 0x1C0014F00 (FsLibRemoveElementGenericTableAvlEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsRemovePrefix(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rdx
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 24);
  if ( v2 )
  {
    ExAcquirePushLockExclusiveEx(*(_QWORD *)(v2 + 168) + 336LL, 0LL);
    if ( (*(_DWORD *)(a1 + 4) & 4) != 0 )
    {
      FsLibRemoveElementGenericTableAvlEx(*(_QWORD *)(a1 + 24) + 664LL, v3, a1 + 88);
      if ( (*(_DWORD *)(a1 + 4) & 4) != 0 )
        _InterlockedAnd((volatile signed __int32 *)(a1 + 4), 0xFFFFFFFB);
    }
    return ExReleasePushLockEx(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 168LL) + 336LL, 0LL);
  }
  return result;
}
