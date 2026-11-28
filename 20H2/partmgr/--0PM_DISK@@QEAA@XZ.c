/*
 * XREFs of ??0PM_DISK@@QEAA@XZ @ 0x1C0021BFC
 * Callers:
 *     PmCreateDisk @ 0x1C001E190 (PmCreateDisk.c)
 *     PmSetPartition @ 0x1C001E23C (PmSetPartition.c)
 *     PmWritePartitionTable @ 0x1C001E714 (PmWritePartitionTable.c)
 *     PmReadPartitionTable @ 0x1C0021B30 (PmReadPartitionTable.c)
 *     ?PmCollectTelemetry@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_TELEMETRY_INFO@@@Z @ 0x1C0021C70 (-PmCollectTelemetry@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_TELEMETRY_INFO@@@Z.c)
 * Callees:
 *     ??0SC_DISK@@QEAA@XZ @ 0x1C0009638 (--0SC_DISK@@QEAA@XZ.c)
 */

PM_DISK *__fastcall PM_DISK::PM_DISK(PM_DISK *this)
{
  PM_DISK *v1; // rcx
  PM_DISK *result; // rax

  SC_DISK::SC_DISK(this);
  *((_QWORD *)v1 + 44) = 0LL;
  *((_QWORD *)v1 + 45) = 0LL;
  result = v1;
  *(_QWORD *)v1 = &PM_DISK::`vftable';
  return result;
}
