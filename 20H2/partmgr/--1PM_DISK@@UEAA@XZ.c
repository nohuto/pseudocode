/*
 * XREFs of ??1PM_DISK@@UEAA@XZ @ 0x1C0021C30
 * Callers:
 *     ??_EPM_DISK@@UEAAPEAXI@Z @ 0x1C000DC90 (--_EPM_DISK@@UEAAPEAXI@Z.c)
 *     PmCreateDisk @ 0x1C001E190 (PmCreateDisk.c)
 *     PmSetPartition @ 0x1C001E23C (PmSetPartition.c)
 *     PmWritePartitionTable @ 0x1C001E714 (PmWritePartitionTable.c)
 *     PmReadPartitionTable @ 0x1C0021B30 (PmReadPartitionTable.c)
 *     ?PmCollectTelemetry@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_TELEMETRY_INFO@@@Z @ 0x1C0021C70 (-PmCollectTelemetry@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_TELEMETRY_INFO@@@Z.c)
 * Callees:
 *     ??1SC_DISK@@UEAA@XZ @ 0x1C0009748 (--1SC_DISK@@UEAA@XZ.c)
 */

void __fastcall PM_DISK::~PM_DISK(PM_DISK *this)
{
  void *v2; // rcx

  *(_QWORD *)this = &PM_DISK::`vftable';
  v2 = (void *)*((_QWORD *)this + 44);
  if ( v2 )
    ObfDereferenceObject(v2);
  SC_DISK::~SC_DISK(this);
}
