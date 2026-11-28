/*
 * XREFs of NtfsInitializeCorruptionReference @ 0x1C01C7DBC
 * Callers:
 *     NtfsAttachCorruption_IndexOrder @ 0x1C0040834 (NtfsAttachCorruption_IndexOrder.c)
 *     NtfsInitiateRepair @ 0x1C004C408 (NtfsInitiateRepair.c)
 *     NtfsCorruptLogDecideCorruptionBatch @ 0x1C01C0488 (NtfsCorruptLogDecideCorruptionBatch.c)
 *     NtfsAttachCorruption_BadClusters @ 0x1C01C2760 (NtfsAttachCorruption_BadClusters.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_Connect @ 0x1C01C2CD8 (NtfsAttachCorruption_Connect.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01C2F60 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachCorruption_IndexCycle @ 0x1C01C3204 (NtfsAttachCorruption_IndexCycle.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x1C01C3494 (NtfsAttachCorruption_IndexEntry.c)
 *     NtfsAttachCorruption_IndexOffset @ 0x1C01C3724 (NtfsAttachCorruption_IndexOffset.c)
 *     NtfsAttachCorruption_IndexSort @ 0x1C01C39FC (NtfsAttachCorruption_IndexSort.c)
 *     NtfsAttachCorruption_IndexSubtree @ 0x1C01C3C8C (NtfsAttachCorruption_IndexSubtree.c)
 *     NtfsBuildCorruptionSimple @ 0x1C01C5FE8 (NtfsBuildCorruptionSimple.c)
 *     NtfsPostCorruptionWorkItem @ 0x1C01C8C7C (NtfsPostCorruptionWorkItem.c)
 *     NtfsTestCorruptionLru @ 0x1C01C9CDC (NtfsTestCorruptionLru.c)
 * Callees:
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 */

__int64 __fastcall NtfsInitializeCorruptionReference(__int64 a1, _DWORD *a2, int a3, unsigned int a4, char a5)
{
  unsigned int v6; // edi
  __int64 result; // rax
  unsigned int v10; // eax
  PVOID PoolWithTag; // rax

  v6 = a4;
  if ( a5 )
  {
    if ( !a4 )
    {
      if ( !a2 )
      {
        v6 = 1024;
        goto LABEL_8;
      }
LABEL_7:
      v6 = a2[1];
    }
  }
  else
  {
    if ( !a2 )
      return 3221225485LL;
    if ( !a4 )
      goto LABEL_7;
  }
LABEL_8:
  if ( v6 < 0x20 )
    return 3221225507LL;
  if ( a2 )
  {
    v10 = a2[1];
    if ( v6 < v10 )
      return 2147483653LL;
    if ( v10 < 0x20 )
      return 3221225485LL;
  }
  if ( a5 )
  {
    PoolWithTag = ExAllocatePoolWithTag(PagedPool, v6, 0x6346744Eu);
    *(_QWORD *)a1 = PoolWithTag;
    if ( !PoolWithTag )
      return 3221225626LL;
    memset(PoolWithTag, 0, v6);
    if ( a2 )
      memmove(*(void **)a1, a2, (unsigned int)a2[1]);
    a3 |= 2u;
  }
  else
  {
    *(_QWORD *)a1 = a2;
  }
  *(_DWORD *)(a1 + 8) = a3;
  *(_DWORD *)(a1 + 8) |= 1u;
  result = 0LL;
  *(_DWORD *)(a1 + 12) = v6;
  return result;
}
