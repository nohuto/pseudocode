/*
 * XREFs of ??1PM_DISK@@UEAA@XZ @ 0x1C001E6A8
 * Callers:
 *     PmWritePartitionTable @ 0x1C0005A18 (PmWritePartitionTable.c)
 *     PmCreatePartitionTable @ 0x1C0005C64 (PmCreatePartitionTable.c)
 *     PmSetPartition @ 0x1C0005CE8 (PmSetPartition.c)
 *     PmReadPartitionTable @ 0x1C00072B4 (PmReadPartitionTable.c)
 *     ??_EPM_DISK@@UEAAPEAXI@Z @ 0x1C000DA50 (--_EPM_DISK@@UEAAPEAXI@Z.c)
 *     ?PmCollectTelemetry@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_TELEMETRY_INFO@@@Z @ 0x1C001E9FC (-PmCollectTelemetry@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_TELEMETRY_INFO@@@Z.c)
 * Callees:
 *     ??1SC_DISK@@UEAA@XZ @ 0x1C0007634 (--1SC_DISK@@UEAA@XZ.c)
 */

void __fastcall PM_DISK::~PM_DISK(PM_DISK *this)
{
  void *v2; // rcx

  *(_QWORD *)this = &PM_DISK::`vftable';
  v2 = (void *)*((_QWORD *)this + 35);
  if ( v2 )
    ObfDereferenceObject(v2);
  SC_DISK::~SC_DISK(this);
}
