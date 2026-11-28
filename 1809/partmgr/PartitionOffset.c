/*
 * XREFs of PartitionOffset @ 0x1C00078A4
 * Callers:
 *     PmPartitionRedirect @ 0x1C000E7E8 (PmPartitionRedirect.c)
 *     PmGrowPartition @ 0x1C000F71C (PmGrowPartition.c)
 *     PmStitchPartition @ 0x1C000FB08 (PmStitchPartition.c)
 *     PartitionIoctlQueryProperty @ 0x1C001B5D0 (PartitionIoctlQueryProperty.c)
 *     PartitionIoctlBandmgmt @ 0x1C001E288 (PartitionIoctlBandmgmt.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PartitionOffset(__int64 a1, char a2)
{
  __int64 v2; // r8
  unsigned __int64 v3; // rax

  v2 = 0LL;
  v3 = a1 + 272 + (-(__int64)(a2 != 0) & 0xFFFFFFFFFFFFFFF0uLL);
  if ( *(_QWORD *)v3 != v3 )
    return *(_QWORD *)(*(_QWORD *)v3 + 24LL);
  return v2;
}
