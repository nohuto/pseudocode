/*
 * XREFs of ??1PM_DISK@@UEAA@XZ @ 0x1C00208B4
 * Callers:
 *     PmSetPartition @ 0x1C0005A04 (PmSetPartition.c)
 *     PmCreatePartitionTable @ 0x1C0006704 (PmCreatePartitionTable.c)
 *     PmWritePartitionTable @ 0x1C0006A64 (PmWritePartitionTable.c)
 *     PmReadPartitionTable @ 0x1C0008ADC (PmReadPartitionTable.c)
 *     ??_EPM_DISK@@UEAAPEAXI@Z @ 0x1C000F070 (--_EPM_DISK@@UEAAPEAXI@Z.c)
 *     ?PmCollectTelemetry@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_TELEMETRY_INFO@@@Z @ 0x1C00208F4 (-PmCollectTelemetry@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_TELEMETRY_INFO@@@Z.c)
 * Callees:
 *     ??1SC_DISK@@UEAA@XZ @ 0x1C0008F50 (--1SC_DISK@@UEAA@XZ.c)
 */

void __fastcall PM_DISK::~PM_DISK(PM_DISK *this)
{
  void *v2; // rcx

  *(_QWORD *)this = &PM_DISK::`vftable';
  v2 = (void *)*((_QWORD *)this + 43);
  if ( v2 )
    ObfDereferenceObject(v2);
  SC_DISK::~SC_DISK(this);
}
