/*
 * XREFs of NtfsAttachCorruptionSimple @ 0x1C01A6C74
 * Callers:
 *     NtfsSendUnusedClustersHint @ 0x1C0021458 (NtfsSendUnusedClustersHint.c)
 *     NtfsRemoveLink @ 0x1C00A9C60 (NtfsRemoveLink.c)
 *     NtfsAddCachedRun @ 0x1C00B8574 (NtfsAddCachedRun.c)
 *     NtfsAllocateBitmapRun @ 0x1C00BA3F8 (NtfsAllocateBitmapRun.c)
 *     NtfsDeallocateRecord @ 0x1C00BB540 (NtfsDeallocateRecord.c)
 *     NtfsAllocateMftRecord @ 0x1C00BC0EC (NtfsAllocateMftRecord.c)
 *     NtfsAllocateRecord @ 0x1C00BC350 (NtfsAllocateRecord.c)
 *     NtfsUpdateFileNameInParent @ 0x1C00C1A5C (NtfsUpdateFileNameInParent.c)
 *     ReadIndexBuffer @ 0x1C00D5170 (ReadIndexBuffer.c)
 *     NtfsReadFileRecord @ 0x1C00D7070 (NtfsReadFileRecord.c)
 *     NtfsWalkUpTree @ 0x1C00D7FB0 (NtfsWalkUpTree.c)
 *     NtfsAddIndexEntry @ 0x1C00DDFC0 (NtfsAddIndexEntry.c)
 *     NtfsCreateLcb @ 0x1C00F14C0 (NtfsCreateLcb.c)
 *     NtfsRestartChangeAttributeSize @ 0x1C01131D8 (NtfsRestartChangeAttributeSize.c)
 *     NtfsInitializeQuotaFile @ 0x1C0145BC4 (NtfsInitializeQuotaFile.c)
 *     NtfsInitializeObjectIdFile @ 0x1C0145C5C (NtfsInitializeObjectIdFile.c)
 *     NtfsInitializeReparseFile @ 0x1C0147364 (NtfsInitializeReparseFile.c)
 *     NtfsInitializeFileInDirectory @ 0x1C014A0F4 (NtfsInitializeFileInDirectory.c)
 *     InitializeRestartState @ 0x1C01592F8 (InitializeRestartState.c)
 *     NtfsUpdateFileNameFlags @ 0x1C019E6AC (NtfsUpdateFileNameFlags.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C01A88D4 (NtfsAttachRepairInfo_IndexOffset.c)
 *     NtfsChangeVolumeSize @ 0x1C01BCA54 (NtfsChangeVolumeSize.c)
 *     AnalysisPass @ 0x1C01E0D78 (AnalysisPass.c)
 *     NtfsAbortTransaction @ 0x1C01E3CAC (NtfsAbortTransaction.c)
 *     OpenAttributesForRestart @ 0x1C01E4DD0 (OpenAttributesForRestart.c)
 *     ReadRestartTable @ 0x1C01E5890 (ReadRestartTable.c)
 *     RedoPass @ 0x1C01E5AA8 (RedoPass.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsBuildCorruptionCtx_CallStack @ 0x1C01A8D64 (NtfsBuildCorruptionCtx_CallStack.c)
 *     NtfsBuildCorruptionSimple @ 0x1C01AA75C (NtfsBuildCorruptionSimple.c)
 *     NtfsTestCorruptionLru @ 0x1C01AD958 (NtfsTestCorruptionLru.c)
 *     NtfsUninitializeCorruptionReference @ 0x1C01AE198 (NtfsUninitializeCorruptionReference.c)
 */

__int64 __fastcall NtfsAttachCorruptionSimple(__int64 a1, unsigned int a2, unsigned __int16 a3, int a4, int a5)
{
  unsigned __int16 v5; // bx
  __int64 v8; // rcx
  char v9; // dl
  int v11; // r14d
  int v12; // r9d
  unsigned int v13; // esi
  int v14; // eax
  char v15; // [rsp+30h] [rbp-58h]
  __int64 v18; // [rsp+C0h] [rbp+38h]

  v5 = a3;
  v8 = *(_QWORD *)(a1 + 64);
  v18 = v8;
  v9 = 0;
  v15 = 0;
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 104) + 12LL) & 0x400000) != 0 && (a3 & 2) != 0 )
    return 0LL;
  if ( (*(_DWORD *)(v8 + 4) & 0x10000000) == 0 )
  {
    v5 = a3 | 0x800;
    if ( (*(_DWORD *)(a1 + 12) & 0x10000) == 0 )
      v5 = a3 | 0x900;
  }
  if ( (*(_DWORD *)(a1 + 336) & 1) != 0 )
  {
    v11 = -1073741823;
    goto LABEL_13;
  }
  v11 = NtfsBuildCorruptionSimple(a1 + 328, a2, v5);
  if ( v11 < 0 )
    goto LABEL_12;
  v9 = 1;
  v15 = 1;
  if ( (v5 & 2) != 0 || a2 <= 2 )
  {
    NtfsBuildCorruptionCtx_CallStack(a1 + 328, a4, a5 + 1, v12);
    NtfsTestCorruptionLru(v18, a1 + 328);
LABEL_12:
    v9 = v15;
  }
LABEL_13:
  if ( v11 < 0 )
  {
    if ( v9 )
      NtfsUninitializeCorruptionReference(a1 + 328);
    if ( a2 <= 2 )
    {
      v13 = a2 - 1;
      if ( !v13 )
      {
LABEL_26:
        v14 = 4096;
        goto LABEL_27;
      }
      if ( v13 == 1 )
      {
        v14 = (v5 & 0x100) != 0 ? 4096 : 0x2000;
LABEL_27:
        *(_DWORD *)(a1 + 12) |= v14;
      }
    }
    else if ( (v5 & 2) != 0 )
    {
      if ( (v5 & 0x100) == 0 && ((v5 & 0x800) == 0 || (*(_DWORD *)(v18 + 6552) & 0x400) == 0) )
      {
        if ( (v5 & 0x1000) == 0 )
          *(_DWORD *)(a1 + 12) |= 0x2000u;
        return (unsigned int)v11;
      }
      goto LABEL_26;
    }
  }
  return (unsigned int)v11;
}
