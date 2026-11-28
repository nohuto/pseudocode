/*
 * XREFs of NtfsRemovePrefix @ 0x1C01204C0
 * Callers:
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C002FF20 (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsCleanupLinkForRemoval @ 0x1C00D2CD4 (NtfsCleanupLinkForRemoval.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00D2D78 (NtfsRemoveSupersededTarget.c)
 *     NtfsCommonCleanup @ 0x1C00EF2F0 (NtfsCommonCleanup.c)
 *     NtfsDeleteFile @ 0x1C01136F0 (NtfsDeleteFile.c)
 *     NtfsFullDeleteLcb @ 0x1C01202C0 (NtfsFullDeleteLcb.c)
 *     NtfsClearRecursiveLcb @ 0x1C0132018 (NtfsClearRecursiveLcb.c)
 *     NtfsRenameToPrivateDir @ 0x1C0147894 (NtfsRenameToPrivateDir.c)
 *     TxfDeleteFile @ 0x1C01766E8 (TxfDeleteFile.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C024A6C0 (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsCombineLcbs @ 0x1C0254D80 (NtfsCombineLcbs.c)
 *     TxfDoAddRemoveNameWork @ 0x1C026B6B4 (TxfDoAddRemoveNameWork.c)
 *     TxfDoSetShortNameWork @ 0x1C026D1E8 (TxfDoSetShortNameWork.c)
 *     TxfPrepareToRenameDirectoryOnRollback @ 0x1C026E894 (TxfPrepareToRenameDirectoryOnRollback.c)
 * Callees:
 *     FsLibRemoveElementGenericTableAvlEx @ 0x1C0014C0C (FsLibRemoveElementGenericTableAvlEx.c)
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
