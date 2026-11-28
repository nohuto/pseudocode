/*
 * XREFs of PartitionLength @ 0x1C0002C30
 * Callers:
 *     PmTakePartition @ 0x1C00050E4 (PmTakePartition.c)
 *     PmPartitionChanged @ 0x1C0005300 (PmPartitionChanged.c)
 *     PmGivePartition @ 0x1C00078D0 (PmGivePartition.c)
 *     PmStitchPartition @ 0x1C000FB08 (PmStitchPartition.c)
 *     PartitionIoctlGetLengthInfo @ 0x1C001B3F8 (PartitionIoctlGetLengthInfo.c)
 *     PartitionIoctlGetPartitionInfoEx @ 0x1C001B724 (PartitionIoctlGetPartitionInfoEx.c)
 *     PartitionIoctlDsm @ 0x1C001C76C (PartitionIoctlDsm.c)
 *     PartitionIoctlBandmgmt @ 0x1C001E288 (PartitionIoctlBandmgmt.c)
 *     PartitionIoctlGetPartitionInfo @ 0x1C0023770 (PartitionIoctlGetPartitionInfo.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PartitionLength(__int64 a1, char a2)
{
  __int64 v2; // r8
  _QWORD *v3; // rax

  v2 = 0LL;
  v3 = (_QWORD *)(a1 + (-(__int64)(a2 != 0) & 0xFFFFFFFFFFFFFFF0uLL) + 272);
  if ( (_QWORD *)*v3 != v3 )
    return *(_QWORD *)(v3[1] + 16LL) + *(_QWORD *)(v3[1] + 32LL);
  return v2;
}
