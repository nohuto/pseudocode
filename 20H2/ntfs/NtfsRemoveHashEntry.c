/*
 * XREFs of NtfsRemoveHashEntry @ 0x1C0136B90
 * Callers:
 *     NtfsTeardownFromLcb @ 0x1C0015CF0 (NtfsTeardownFromLcb.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C002EEC8 (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsCleanupLinkForRemoval @ 0x1C00D338C (NtfsCleanupLinkForRemoval.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00D3430 (NtfsRemoveSupersededTarget.c)
 *     NtfsOpenFile @ 0x1C00D7180 (NtfsOpenFile.c)
 *     NtfsCommonCleanup @ 0x1C00EE980 (NtfsCommonCleanup.c)
 *     NtfsRenameToPrivateDir @ 0x1C00FB7E0 (NtfsRenameToPrivateDir.c)
 *     NtfsClearRecursiveLcb @ 0x1C00FDD98 (NtfsClearRecursiveLcb.c)
 *     NtfsDeleteFile @ 0x1C012A1D0 (NtfsDeleteFile.c)
 *     NtfsCreateNewFile @ 0x1C01308D0 (NtfsCreateNewFile.c)
 *     NtfsFullDeleteLcb @ 0x1C0136CF0 (NtfsFullDeleteLcb.c)
 *     NtfsDeleteScb @ 0x1C0137B00 (NtfsDeleteScb.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C013BC60 (NtfsOpenExistingPrefixFcb.c)
 *     TxfDeleteFile @ 0x1C0172ED8 (TxfDeleteFile.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C024A030 (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsClearPrefixHashForTree @ 0x1C02545E8 (NtfsClearPrefixHashForTree.c)
 *     NtfsCombineLcbs @ 0x1C02546F0 (NtfsCombineLcbs.c)
 *     NtfsDeleteNormalizedName @ 0x1C0254924 (NtfsDeleteNormalizedName.c)
 *     TxfDoAddRemoveNameWork @ 0x1C026B034 (TxfDoAddRemoveNameWork.c)
 *     TxfDoSetShortNameWork @ 0x1C026CB68 (TxfDoSetShortNameWork.c)
 *     TxfPrepareToRenameDirectoryOnRollback @ 0x1C026E214 (TxfPrepareToRenameDirectoryOnRollback.c)
 * Callees:
 *     WPP_SF_qDqZ @ 0x1C004ACCC (WPP_SF_qDqZ.c)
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
