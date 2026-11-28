/*
 * XREFs of NtfsAttachCorruptionSimple @ 0x1C01FE454
 * Callers:
 *     NtfsSendUnusedClustersHint @ 0x1C001D22C (NtfsSendUnusedClustersHint.c)
 *     NtfsUpdateFileNameFlags @ 0x1C00D10EC (NtfsUpdateFileNameFlags.c)
 *     NtfsCreateLcb @ 0x1C00D8DF0 (NtfsCreateLcb.c)
 *     NtfsWalkUpTree @ 0x1C00DA460 (NtfsWalkUpTree.c)
 *     ReadIndexBuffer @ 0x1C00DB820 (ReadIndexBuffer.c)
 *     NtfsReadFileRecord @ 0x1C00DD970 (NtfsReadFileRecord.c)
 *     NtfsUpdateFileNameInParent @ 0x1C0108690 (NtfsUpdateFileNameInParent.c)
 *     NtfsDeallocateRecord @ 0x1C01179EC (NtfsDeallocateRecord.c)
 *     NtfsAllocateBitmapRun @ 0x1C0118608 (NtfsAllocateBitmapRun.c)
 *     NtfsAllocateMftRecord @ 0x1C011CA1C (NtfsAllocateMftRecord.c)
 *     NtfsAllocateRecord @ 0x1C011CC88 (NtfsAllocateRecord.c)
 *     NtfsAddIndexEntry @ 0x1C011ED3C (NtfsAddIndexEntry.c)
 *     NtfsAddCachedRun @ 0x1C0140E68 (NtfsAddCachedRun.c)
 *     NtfsRemoveLink @ 0x1C0146ACC (NtfsRemoveLink.c)
 *     NtfsRestartChangeAttributeSize @ 0x1C0150E00 (NtfsRestartChangeAttributeSize.c)
 *     NtfsAbortTransaction @ 0x1C0177E70 (NtfsAbortTransaction.c)
 *     NtfsInitializeFileInDirectory @ 0x1C017E6C0 (NtfsInitializeFileInDirectory.c)
 *     InitializeRestartState @ 0x1C0189BE4 (InitializeRestartState.c)
 *     NtfsInitializeQuotaFile @ 0x1C019A0C4 (NtfsInitializeQuotaFile.c)
 *     NtfsInitializeObjectIdFile @ 0x1C019A160 (NtfsInitializeObjectIdFile.c)
 *     NtfsInitializeReparseFile @ 0x1C019A200 (NtfsInitializeReparseFile.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C01FFE50 (NtfsAttachRepairInfo_IndexOffset.c)
 *     NtfsChangeVolumeSize @ 0x1C0212DC8 (NtfsChangeVolumeSize.c)
 *     AnalysisPass @ 0x1C023F340 (AnalysisPass.c)
 *     OpenAttributesForRestart @ 0x1C023FC70 (OpenAttributesForRestart.c)
 *     ReadRestartTable @ 0x1C02405DC (ReadRestartTable.c)
 *     RedoPass @ 0x1C02407D4 (RedoPass.c)
 * Callees:
 *     NtfsBuildCorruptionCtx_CallStack @ 0x1C02002E0 (NtfsBuildCorruptionCtx_CallStack.c)
 *     NtfsBuildCorruptionSimple @ 0x1C0201CBC (NtfsBuildCorruptionSimple.c)
 *     NtfsTestCorruptionLru @ 0x1C0205784 (NtfsTestCorruptionLru.c)
 *     NtfsUninitializeCorruptionReference @ 0x1C02060D8 (NtfsUninitializeCorruptionReference.c)
 */

__int64 __fastcall NtfsAttachCorruptionSimple(__int64 a1, __int64 a2, unsigned __int16 a3, int a4, int a5)
{
  unsigned __int16 v5; // bx
  unsigned int v6; // esi
  char v8; // r12
  __int64 v9; // r13
  unsigned int v10; // r14d
  int v11; // r9d
  unsigned int v12; // esi
  int v13; // eax
  __int64 v17; // [rsp+C0h] [rbp+38h]

  v5 = a3;
  v6 = a2;
  v17 = *(_QWORD *)(a1 + 96);
  v8 = 0;
  v9 = a1 + 360;
  if ( (*(_DWORD *)(v17 + 4) & 0x10000000) == 0 )
  {
    v5 = a3 | 0x800;
    if ( (*(_DWORD *)(a1 + 12) & 0x10000) == 0 )
      v5 = a3 | 0x900;
  }
  if ( (*(_DWORD *)(a1 + 368) & 1) != 0 )
  {
    v10 = -1073741823;
  }
  else
  {
    v10 = NtfsBuildCorruptionSimple(v9, a2, v5);
    if ( (v10 & 0x80000000) == 0 )
    {
      v8 = 1;
      if ( (v5 & 2) != 0 || v6 <= 2 )
      {
        NtfsBuildCorruptionCtx_CallStack(v9, a4, a5 + 1, v11);
        NtfsTestCorruptionLru(v17, v9);
      }
    }
  }
  if ( (v10 & 0x80000000) != 0 )
  {
    if ( v8 )
      NtfsUninitializeCorruptionReference(v9);
    if ( v6 <= 2 )
    {
      v12 = v6 - 1;
      if ( v12 )
      {
        if ( v12 != 1 )
          return v10;
        v13 = (v5 & 0x100) != 0 ? 4096 : 0x2000;
LABEL_24:
        *(_DWORD *)(a1 + 12) |= v13;
        return v10;
      }
    }
    else
    {
      if ( (v5 & 2) == 0 )
        return v10;
      if ( (v5 & 0x100) == 0 && ((v5 & 0x800) == 0 || (*(_DWORD *)(v17 + 6952) & 0x400) == 0) )
      {
        if ( (v5 & 0x1000) == 0 )
          *(_DWORD *)(a1 + 12) |= 0x2000u;
        return v10;
      }
    }
    v13 = 4096;
    goto LABEL_24;
  }
  return v10;
}
