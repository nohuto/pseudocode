/*
 * XREFs of PartitionLength @ 0x1C00013B8
 * Callers:
 *     ?PmTakePartition@@YAXPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@E@Z @ 0x1C00072C8 (-PmTakePartition@@YAXPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@E@Z.c)
 *     ?PmPartitionChanged@@YAXPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@@Z @ 0x1C00077B0 (-PmPartitionChanged@@YAXPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@@Z.c)
 *     ?PmGivePartition@@YAXPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@@Z @ 0x1C000A220 (-PmGivePartition@@YAXPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@@Z.c)
 *     PmStitchPartition @ 0x1C000F950 (PmStitchPartition.c)
 *     PartitionIoctlGetLengthInfo @ 0x1C001C110 (PartitionIoctlGetLengthInfo.c)
 *     PartitionIoctlGetPartitionInfoEx @ 0x1C001C594 (PartitionIoctlGetPartitionInfoEx.c)
 *     PartitionIoctlDsm @ 0x1C001D4AC (PartitionIoctlDsm.c)
 *     PartitionIoctlBandmgmt @ 0x1C0022DC4 (PartitionIoctlBandmgmt.c)
 *     PartitionIoctlGetPartitionInfo @ 0x1C0025160 (PartitionIoctlGetPartitionInfo.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PartitionLength(__int64 a1, char a2)
{
  __int64 v2; // r8
  _QWORD *v3; // rax

  v2 = 0LL;
  v3 = (_QWORD *)(a1 + (-(__int64)(a2 != 0) & 0xFFFFFFFFFFFFFFF0uLL) + 328);
  if ( (_QWORD *)*v3 != v3 )
    return *(_QWORD *)(v3[1] + 16LL) + *(_QWORD *)(v3[1] + 32LL);
  return v2;
}
