/*
 * XREFs of ??0PM_DISK@@QEAA@XZ @ 0x1C001E6E4
 * Callers:
 *     PmWritePartitionTable @ 0x1C0005A18 (PmWritePartitionTable.c)
 *     PmCreatePartitionTable @ 0x1C0005C64 (PmCreatePartitionTable.c)
 *     PmSetPartition @ 0x1C0005CE8 (PmSetPartition.c)
 *     PmReadPartitionTable @ 0x1C00072B4 (PmReadPartitionTable.c)
 *     ?PmCollectTelemetry@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_TELEMETRY_INFO@@@Z @ 0x1C001E9FC (-PmCollectTelemetry@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_TELEMETRY_INFO@@@Z.c)
 * Callees:
 *     ??0SC_DISK@@QEAA@XZ @ 0x1C0007718 (--0SC_DISK@@QEAA@XZ.c)
 */

PM_DISK *__fastcall PM_DISK::PM_DISK(PM_DISK *this)
{
  PM_DISK *v1; // rcx
  PM_DISK *result; // rax

  SC_DISK::SC_DISK(this);
  *((_QWORD *)v1 + 35) = 0LL;
  *((_QWORD *)v1 + 36) = 0LL;
  result = v1;
  *(_QWORD *)v1 = &PM_DISK::`vftable';
  return result;
}
