/*
 * XREFs of PartitionLength @ 0x1C0001034
 * Callers:
 *     PmPartitionChanged @ 0x1C0006654 (PmPartitionChanged.c)
 *     PmTakePartition @ 0x1C0006F58 (PmTakePartition.c)
 *     PmGivePartition @ 0x1C0009084 (PmGivePartition.c)
 *     PmStitchPartition @ 0x1C000E760 (PmStitchPartition.c)
 *     PartitionIoctlBandmgmt @ 0x1C001A124 (PartitionIoctlBandmgmt.c)
 *     PartitionIoctlGetLengthInfo @ 0x1C001A248 (PartitionIoctlGetLengthInfo.c)
 *     PartitionIoctlGetPartitionInfoEx @ 0x1C001A304 (PartitionIoctlGetPartitionInfoEx.c)
 *     PartitionIoctlDsm @ 0x1C001B318 (PartitionIoctlDsm.c)
 *     PartitionIoctlGetPartitionInfo @ 0x1C0022940 (PartitionIoctlGetPartitionInfo.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PartitionLength(__int64 a1, char a2)
{
  __int64 v2; // r8
  _QWORD *v3; // rcx

  v2 = 0LL;
  v3 = (_QWORD *)((-(__int64)(a2 != 0) & 0xFFFFFFFFFFFFFFF0uLL) + 272 + a1);
  if ( (_QWORD *)*v3 != v3 )
    return *(_QWORD *)(v3[1] + 16LL) + *(_QWORD *)(v3[1] + 32LL);
  return v2;
}
