/*
 * XREFs of NtfsRemoveHashEntry @ 0x1C00AE714
 * Callers:
 *     NtfsTeardownFromLcb @ 0x1C00145B0 (NtfsTeardownFromLcb.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C002AF70 (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsClearPrefixHashForTree @ 0x1C00AEF90 (NtfsClearPrefixHashForTree.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00B1BF4 (NtfsRemoveSupersededTarget.c)
 *     NtfsCleanupLinkForRemoval @ 0x1C00B2C6C (NtfsCleanupLinkForRemoval.c)
 *     NtfsClearRecursiveLcb @ 0x1C00B4388 (NtfsClearRecursiveLcb.c)
 *     NtfsOpenFile @ 0x1C00C3B30 (NtfsOpenFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00C52B0 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsDeleteNormalizedName @ 0x1C00F7BC8 (NtfsDeleteNormalizedName.c)
 *     NtfsFullDeleteLcb @ 0x1C00F7D30 (NtfsFullDeleteLcb.c)
 *     NtfsCommonCleanup @ 0x1C00FE220 (NtfsCommonCleanup.c)
 *     NtfsDeleteFile @ 0x1C0114170 (NtfsDeleteFile.c)
 *     NtfsCreateNewFile @ 0x1C011A610 (NtfsCreateNewFile.c)
 *     TxfDeleteFile @ 0x1C0145CBC (TxfDeleteFile.c)
 *     NtfsRenameToPrivateDir @ 0x1C01BF33C (NtfsRenameToPrivateDir.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C0213D34 (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsCombineLcbs @ 0x1C021F120 (NtfsCombineLcbs.c)
 *     TxfDoAddRemoveNameWork @ 0x1C0234478 (TxfDoAddRemoveNameWork.c)
 *     TxfDoSetShortNameWork @ 0x1C0235FAC (TxfDoSetShortNameWork.c)
 *     TxfPrepareToRenameDirectoryOnRollback @ 0x1C02376B0 (TxfPrepareToRenameDirectoryOnRollback.c)
 * Callees:
 *     NtfsAcquireHashBucketExclusive @ 0x1C0031308 (NtfsAcquireHashBucketExclusive.c)
 *     NtfsReleaseHashBucket @ 0x1C0031388 (NtfsReleaseHashBucket.c)
 *     WPP_SF_qDqZ @ 0x1C00314B8 (WPP_SF_qDqZ.c)
 */

__int64 __fastcall NtfsRemoveHashEntry(_DWORD *a1, int a2, __int64 a3)
{
  unsigned int v6; // r14d
  unsigned int v7; // edi
  _QWORD **v8; // rsi
  _QWORD *v9; // rcx

  v6 = 0;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    WPP_SF_qDqZ(*((_QWORD *)WPP_GLOBAL_Control + 3));
  }
  ExAcquirePushLockSharedEx(a1 + 4, 0LL);
  v7 = a2 & (*a1 - 1);
  if ( v7 < a1[1] )
    v7 = a2 & (2 * *a1 - 1);
  NtfsAcquireHashBucketExclusive((__int64)a1, v7);
  v8 = (_QWORD **)(*(_QWORD *)&a1[2 * ((unsigned __int64)v7 >> 10) + 6] + 16LL * (v7 & 0x3FF));
  v9 = *v8;
  if ( *v8 )
  {
    do
    {
      if ( *((_DWORD *)v9 + 4) == a2 && v9[1] == a3 )
      {
        *v8 = (_QWORD *)*v9;
        ExFreePoolWithTag(v9, 0);
      }
      else
      {
        v8 = (_QWORD **)v9;
        ++v6;
      }
      v9 = *v8;
    }
    while ( *v8 );
    if ( v6 > 5 && !a1[2] && *a1 < 0x8000u )
      a1[2] = 1;
  }
  NtfsReleaseHashBucket((__int64)a1, v7);
  return ExReleasePushLockEx(a1 + 4, 0LL);
}
