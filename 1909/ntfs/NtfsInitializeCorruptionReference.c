/*
 * XREFs of NtfsInitializeCorruptionReference @ 0x1C01D959C
 * Callers:
 *     NtfsAttachCorruption_IndexOrder @ 0x1C00420C4 (NtfsAttachCorruption_IndexOrder.c)
 *     NtfsInitiateRepair @ 0x1C004C30C (NtfsInitiateRepair.c)
 *     NtfsCorruptLogDecideCorruptionBatch @ 0x1C01D1CE4 (NtfsCorruptLogDecideCorruptionBatch.c)
 *     NtfsAttachCorruption_BadClusters @ 0x1C01D3F90 (NtfsAttachCorruption_BadClusters.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D4238 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_Connect @ 0x1C01D4520 (NtfsAttachCorruption_Connect.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01D47AC (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachCorruption_IndexCycle @ 0x1C01D4A18 (NtfsAttachCorruption_IndexCycle.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x1C01D4CAC (NtfsAttachCorruption_IndexEntry.c)
 *     NtfsAttachCorruption_IndexOffset @ 0x1C01D4F40 (NtfsAttachCorruption_IndexOffset.c)
 *     NtfsAttachCorruption_IndexSort @ 0x1C01D51E0 (NtfsAttachCorruption_IndexSort.c)
 *     NtfsAttachCorruption_IndexSubtree @ 0x1C01D5474 (NtfsAttachCorruption_IndexSubtree.c)
 *     NtfsBuildCorruptionSimple @ 0x1C01D7784 (NtfsBuildCorruptionSimple.c)
 *     NtfsPostCorruptionWorkItem @ 0x1C01DA26C (NtfsPostCorruptionWorkItem.c)
 *     NtfsTestCorruptionLru @ 0x1C01DB34C (NtfsTestCorruptionLru.c)
 * Callees:
 *     memmove @ 0x1C002F840 (memmove.c)
 */

__int64 __fastcall NtfsInitializeCorruptionReference(__int64 a1, _DWORD *a2, int a3, unsigned int a4, char a5)
{
  unsigned int v5; // edi
  __int64 result; // rax
  PVOID PoolWithTag; // rax

  v5 = a4;
  if ( a5 )
  {
    if ( a4 )
      goto LABEL_9;
    if ( !a2 )
    {
      v5 = 1024;
      goto LABEL_9;
    }
    goto LABEL_8;
  }
  if ( !a2 )
    return 3221225485LL;
  if ( !a4 )
LABEL_8:
    v5 = a2[1];
LABEL_9:
  if ( v5 < 0x20 )
    return 3221225507LL;
  if ( a2 && v5 < a2[1] )
    return 2147483653LL;
  if ( a5 )
  {
    PoolWithTag = ExAllocatePoolWithTag(PagedPool, v5, 0x6346744Eu);
    *(_QWORD *)a1 = PoolWithTag;
    if ( !PoolWithTag )
      return 3221225626LL;
    if ( a2 )
      memmove(PoolWithTag, a2, (unsigned int)a2[1]);
    a3 |= 2u;
  }
  else
  {
    *(_QWORD *)a1 = a2;
  }
  *(_DWORD *)(a1 + 8) = a3;
  *(_DWORD *)(a1 + 8) |= 1u;
  result = 0LL;
  *(_DWORD *)(a1 + 12) = v5;
  return result;
}
