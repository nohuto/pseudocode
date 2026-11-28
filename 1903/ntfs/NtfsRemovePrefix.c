/*
 * XREFs of NtfsRemovePrefix @ 0x1C00F1220
 * Callers:
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C002C05C (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsClearRecursiveLcb @ 0x1C00CA9DC (NtfsClearRecursiveLcb.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00D11E8 (NtfsRemoveSupersededTarget.c)
 *     NtfsCleanupLinkForRemoval @ 0x1C00D1A7C (NtfsCleanupLinkForRemoval.c)
 *     TxfDeleteFile @ 0x1C00D38E8 (TxfDeleteFile.c)
 *     NtfsFullDeleteLcb @ 0x1C00F1020 (NtfsFullDeleteLcb.c)
 *     NtfsDeleteFile @ 0x1C0107510 (NtfsDeleteFile.c)
 *     NtfsCommonCleanup @ 0x1C011B520 (NtfsCommonCleanup.c)
 *     NtfsRenameToPrivateDir @ 0x1C014786C (NtfsRenameToPrivateDir.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C0220730 (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsCombineLcbs @ 0x1C022A088 (NtfsCombineLcbs.c)
 *     TxfDoAddRemoveNameWork @ 0x1C023FDEC (TxfDoAddRemoveNameWork.c)
 *     TxfDoSetShortNameWork @ 0x1C02418A8 (TxfDoSetShortNameWork.c)
 *     TxfPrepareToRenameDirectoryOnRollback @ 0x1C0242FC0 (TxfPrepareToRenameDirectoryOnRollback.c)
 * Callees:
 *     FsLibRemoveElementGenericTableAvlEx @ 0x1C0014BD8 (FsLibRemoveElementGenericTableAvlEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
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
