/*
 * XREFs of NtfsRemovePrefix @ 0x1C00CBF50
 * Callers:
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C002BFE4 (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsFullDeleteLcb @ 0x1C00CBD50 (NtfsFullDeleteLcb.c)
 *     NtfsDeleteFile @ 0x1C00E23C0 (NtfsDeleteFile.c)
 *     NtfsClearRecursiveLcb @ 0x1C0107E34 (NtfsClearRecursiveLcb.c)
 *     NtfsRemoveSupersededTarget @ 0x1C0108F60 (NtfsRemoveSupersededTarget.c)
 *     NtfsCleanupLinkForRemoval @ 0x1C0109718 (NtfsCleanupLinkForRemoval.c)
 *     TxfDeleteFile @ 0x1C010A954 (TxfDeleteFile.c)
 *     NtfsCommonCleanup @ 0x1C012DD40 (NtfsCommonCleanup.c)
 *     NtfsRenameToPrivateDir @ 0x1C014C92C (NtfsRenameToPrivateDir.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C021FFC0 (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsCombineLcbs @ 0x1C0229918 (NtfsCombineLcbs.c)
 *     TxfDoAddRemoveNameWork @ 0x1C023F68C (TxfDoAddRemoveNameWork.c)
 *     TxfDoSetShortNameWork @ 0x1C0241148 (TxfDoSetShortNameWork.c)
 *     TxfPrepareToRenameDirectoryOnRollback @ 0x1C0242860 (TxfPrepareToRenameDirectoryOnRollback.c)
 * Callees:
 *     FsLibRemoveElementGenericTableAvlEx @ 0x1C000CA48 (FsLibRemoveElementGenericTableAvlEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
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
