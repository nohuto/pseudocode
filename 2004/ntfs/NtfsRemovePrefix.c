/*
 * XREFs of NtfsRemovePrefix @ 0x1C0150120
 * Callers:
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C002E93C (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsCleanupLinkForRemoval @ 0x1C00D22B4 (NtfsCleanupLinkForRemoval.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00D2358 (NtfsRemoveSupersededTarget.c)
 *     NtfsCommonCleanup @ 0x1C00EE3F0 (NtfsCommonCleanup.c)
 *     NtfsRenameToPrivateDir @ 0x1C0114988 (NtfsRenameToPrivateDir.c)
 *     NtfsClearRecursiveLcb @ 0x1C0116FA0 (NtfsClearRecursiveLcb.c)
 *     NtfsDeleteFile @ 0x1C0143420 (NtfsDeleteFile.c)
 *     NtfsFullDeleteLcb @ 0x1C014FF20 (NtfsFullDeleteLcb.c)
 *     TxfDeleteFile @ 0x1C0176E88 (TxfDeleteFile.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C0248DB0 (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsCombineLcbs @ 0x1C0253470 (NtfsCombineLcbs.c)
 *     TxfDoAddRemoveNameWork @ 0x1C0269DB4 (TxfDoAddRemoveNameWork.c)
 *     TxfDoSetShortNameWork @ 0x1C026B8E8 (TxfDoSetShortNameWork.c)
 *     TxfPrepareToRenameDirectoryOnRollback @ 0x1C026CF94 (TxfPrepareToRenameDirectoryOnRollback.c)
 * Callees:
 *     FsLibRemoveElementGenericTableAvlEx @ 0x1C0021F7C (FsLibRemoveElementGenericTableAvlEx.c)
 */

__int64 __fastcall NtfsRemovePrefix(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 result; // rax

  v3 = *(_QWORD *)(a2 + 24);
  if ( v3 )
  {
    ExAcquirePushLockExclusiveEx(*(_QWORD *)(v3 + 168) + 336LL, 0LL);
    if ( (*(_DWORD *)(a2 + 4) & 4) != 0 )
    {
      FsLibRemoveElementGenericTableAvlEx(*(_QWORD *)(a2 + 24) + 664LL, v4, a2 + 88);
      if ( (*(_DWORD *)(a2 + 4) & 4) != 0 )
        _InterlockedAnd((volatile signed __int32 *)(a2 + 4), 0xFFFFFFFB);
    }
    return ExReleasePushLockEx(*(_QWORD *)(*(_QWORD *)(a2 + 24) + 168LL) + 336LL, 0LL);
  }
  return result;
}
