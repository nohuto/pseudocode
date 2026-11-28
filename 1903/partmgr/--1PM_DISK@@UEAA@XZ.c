/*
 * XREFs of ??1PM_DISK@@UEAA@XZ @ 0x1C0021604
 * Callers:
 *     ??_EPM_DISK@@UEAAPEAXI@Z @ 0x1C000D0F0 (--_EPM_DISK@@UEAAPEAXI@Z.c)
 *     PmCreateDisk @ 0x1C001DF84 (PmCreateDisk.c)
 *     PmWritePartitionTable @ 0x1C001E174 (PmWritePartitionTable.c)
 *     PmSetPartition @ 0x1C001E220 (PmSetPartition.c)
 *     PmReadPartitionTable @ 0x1C0021500 (PmReadPartitionTable.c)
 *     ?PmCollectTelemetry@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_TELEMETRY_INFO@@@Z @ 0x1C0021644 (-PmCollectTelemetry@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_TELEMETRY_INFO@@@Z.c)
 * Callees:
 *     ??1SC_DISK@@UEAA@XZ @ 0x1C0008FB8 (--1SC_DISK@@UEAA@XZ.c)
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
