/*
 * XREFs of NtfsAttachCorruptionSimple @ 0x1C01D3D28
 * Callers:
 *     NtfsSendUnusedClustersHint @ 0x1C0002438 (NtfsSendUnusedClustersHint.c)
 *     ReadIndexBuffer @ 0x1C00DE4C0 (ReadIndexBuffer.c)
 *     NtfsReadFileRecord @ 0x1C00E0460 (NtfsReadFileRecord.c)
 *     NtfsWalkUpTree @ 0x1C00E1280 (NtfsWalkUpTree.c)
 *     NtfsAddIndexEntry @ 0x1C00E6914 (NtfsAddIndexEntry.c)
 *     NtfsAllocateMftRecord @ 0x1C00EA3BC (NtfsAllocateMftRecord.c)
 *     NtfsAllocateRecord @ 0x1C00EA628 (NtfsAllocateRecord.c)
 *     NtfsDeallocateRecord @ 0x1C00EB5A4 (NtfsDeallocateRecord.c)
 *     NtfsAllocateBitmapRun @ 0x1C00EC6C4 (NtfsAllocateBitmapRun.c)
 *     NtfsAddCachedRun @ 0x1C00ED684 (NtfsAddCachedRun.c)
 *     NtfsUpdateFileNameInParent @ 0x1C00F79D0 (NtfsUpdateFileNameInParent.c)
 *     NtfsRemoveLink @ 0x1C0106FB0 (NtfsRemoveLink.c)
 *     NtfsAbortTransaction @ 0x1C01192EC (NtfsAbortTransaction.c)
 *     NtfsCreateLcb @ 0x1C0122930 (NtfsCreateLcb.c)
 *     NtfsRestartChangeAttributeSize @ 0x1C0141308 (NtfsRestartChangeAttributeSize.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0169AA4 (NtfsInitializeFileInDirectory.c)
 *     NtfsInitializeReparseFile @ 0x1C016D0CC (NtfsInitializeReparseFile.c)
 *     NtfsInitializeObjectIdFile @ 0x1C016E8EC (NtfsInitializeObjectIdFile.c)
 *     NtfsInitializeQuotaFile @ 0x1C016E98C (NtfsInitializeQuotaFile.c)
 *     InitializeRestartState @ 0x1C0179964 (InitializeRestartState.c)
 *     NtfsUpdateFileNameFlags @ 0x1C01CC61C (NtfsUpdateFileNameFlags.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C01D590C (NtfsAttachRepairInfo_IndexOffset.c)
 *     NtfsChangeVolumeSize @ 0x1C01ECF78 (NtfsChangeVolumeSize.c)
 *     AnalysisPass @ 0x1C02150A4 (AnalysisPass.c)
 *     OpenAttributesForRestart @ 0x1C0215A0C (OpenAttributesForRestart.c)
 *     ReadRestartTable @ 0x1C02163EC (ReadRestartTable.c)
 *     RedoPass @ 0x1C0216604 (RedoPass.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsBuildCorruptionCtx_CallStack @ 0x1C01D5DA0 (NtfsBuildCorruptionCtx_CallStack.c)
 *     NtfsBuildCorruptionSimple @ 0x1C01D7784 (NtfsBuildCorruptionSimple.c)
 *     NtfsTestCorruptionLru @ 0x1C01DB34C (NtfsTestCorruptionLru.c)
 *     NtfsUninitializeCorruptionReference @ 0x1C01DBC14 (NtfsUninitializeCorruptionReference.c)
 */

__int64 __fastcall NtfsAttachCorruptionSimple(__int64 a1, unsigned int a2, unsigned __int16 a3, int a4, int a5)
{
  unsigned __int16 v5; // di
  __int64 v8; // rcx
  char v9; // dl
  unsigned int v11; // r14d
  int v12; // r9d
  unsigned int v13; // esi
  char v14; // [rsp+30h] [rbp-58h]
  __int64 v17; // [rsp+C0h] [rbp+38h]

  v5 = a3;
  v8 = *(_QWORD *)(a1 + 96);
  v17 = v8;
  v9 = 0;
  v14 = 0;
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x400000) != 0 && (a3 & 2) != 0 )
    return 0LL;
  if ( (*(_DWORD *)(v8 + 4) & 0x10000000) == 0 )
  {
    v5 = a3 | 0x800;
    if ( (*(_DWORD *)(a1 + 16) & 0x10000) == 0 )
      v5 = a3 | 0x900;
  }
  if ( (*(_DWORD *)(a1 + 368) & 1) != 0 )
  {
    v11 = -1073741823;
    goto LABEL_13;
  }
  v11 = NtfsBuildCorruptionSimple(a1 + 360, a2, v5);
  if ( (v11 & 0x80000000) != 0 )
    goto LABEL_12;
  v9 = 1;
  v14 = 1;
  if ( (v5 & 2) != 0 || a2 <= 2 )
  {
    NtfsBuildCorruptionCtx_CallStack(a1 + 360, a4, a5 + 1, v12);
    NtfsTestCorruptionLru(v17, a1 + 360);
LABEL_12:
    v9 = v14;
  }
LABEL_13:
  if ( (v11 & 0x80000000) == 0 )
    return v11;
  if ( v9 )
    NtfsUninitializeCorruptionReference(a1 + 360);
  if ( a2 <= 2 )
  {
    v13 = a2 - 1;
    if ( v13 )
    {
      if ( v13 != 1 )
        return v11;
      if ( (v5 & 0x100) == 0 )
      {
LABEL_26:
        *(_DWORD *)(a1 + 16) |= 0x2000u;
        return v11;
      }
    }
    goto LABEL_27;
  }
  if ( (v5 & 2) == 0 )
    return v11;
  if ( (v5 & 0x100) != 0 || (v5 & 0x800) != 0 && (*(_DWORD *)(v17 + 6832) & 0x400) != 0 )
  {
LABEL_27:
    *(_DWORD *)(a1 + 16) |= 0x1000u;
    return v11;
  }
  if ( (v5 & 0x1000) == 0 )
    goto LABEL_26;
  return v11;
}
