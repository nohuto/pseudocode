/*
 * XREFs of NtfsRemoveHashEntry @ 0x1C014FDC0
 * Callers:
 *     NtfsTeardownFromLcb @ 0x1C00221A0 (NtfsTeardownFromLcb.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C002E93C (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsCleanupLinkForRemoval @ 0x1C00D22B4 (NtfsCleanupLinkForRemoval.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00D2358 (NtfsRemoveSupersededTarget.c)
 *     NtfsOpenFile @ 0x1C00D6BD0 (NtfsOpenFile.c)
 *     NtfsCommonCleanup @ 0x1C00EE3F0 (NtfsCommonCleanup.c)
 *     NtfsRenameToPrivateDir @ 0x1C0114988 (NtfsRenameToPrivateDir.c)
 *     NtfsClearRecursiveLcb @ 0x1C0116FA0 (NtfsClearRecursiveLcb.c)
 *     NtfsDeleteFile @ 0x1C0143420 (NtfsDeleteFile.c)
 *     NtfsCreateNewFile @ 0x1C0149AF0 (NtfsCreateNewFile.c)
 *     NtfsFullDeleteLcb @ 0x1C014FF20 (NtfsFullDeleteLcb.c)
 *     NtfsDeleteScb @ 0x1C0150D30 (NtfsDeleteScb.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C0154EA0 (NtfsOpenExistingPrefixFcb.c)
 *     TxfDeleteFile @ 0x1C0176E88 (TxfDeleteFile.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C0248DB0 (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsClearPrefixHashForTree @ 0x1C0253368 (NtfsClearPrefixHashForTree.c)
 *     NtfsCombineLcbs @ 0x1C0253470 (NtfsCombineLcbs.c)
 *     NtfsDeleteNormalizedName @ 0x1C02536A4 (NtfsDeleteNormalizedName.c)
 *     TxfDoAddRemoveNameWork @ 0x1C0269DB4 (TxfDoAddRemoveNameWork.c)
 *     TxfDoSetShortNameWork @ 0x1C026B8E8 (TxfDoSetShortNameWork.c)
 *     TxfPrepareToRenameDirectoryOnRollback @ 0x1C026CF94 (TxfPrepareToRenameDirectoryOnRollback.c)
 * Callees:
 *     WPP_SF_qDqZ @ 0x1C004AB3C (WPP_SF_qDqZ.c)
 */

__int64 __fastcall NtfsRemoveHashEntry(__int64 a1, _DWORD *a2, int a3, __int64 a4)
{
  unsigned int v7; // r15d
  unsigned int v8; // eax
  unsigned __int64 v9; // r13
  __int64 v10; // r14
  _QWORD **v11; // rsi
  _QWORD *v12; // rcx

  v7 = 0;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
  {
    WPP_SF_qDqZ(*((_QWORD *)WPP_GLOBAL_Control + 3));
  }
  ExAcquirePushLockSharedEx(a2 + 4, 0LL);
  v8 = a3 & (*a2 - 1);
  if ( v8 < a2[1] )
    v8 = a3 & (2 * *a2 - 1);
  v9 = (unsigned __int64)v8 >> 10;
  v10 = 16LL * (v8 & 0x3FF);
  ExAcquirePushLockExclusiveEx(v10 + *(_QWORD *)&a2[2 * v9 + 6] + 8LL, 0LL);
  v11 = (_QWORD **)(v10 + *(_QWORD *)&a2[2 * v9 + 6]);
  v12 = *v11;
  if ( *v11 )
  {
    do
    {
      if ( *((_DWORD *)v12 + 4) == a3 && v12[1] == a4 )
      {
        *v11 = (_QWORD *)*v12;
        ExFreePoolWithTag(v12, 0);
      }
      else
      {
        v11 = (_QWORD **)v12;
        ++v7;
      }
      v12 = *v11;
    }
    while ( *v11 );
    if ( v7 > 5 && !a2[2] && *a2 < 0x8000u )
      a2[2] = 1;
  }
  ExReleasePushLockEx(v10 + 8 + *(_QWORD *)&a2[2 * v9 + 6], 0LL);
  return ExReleasePushLockEx(a2 + 4, 0LL);
}
