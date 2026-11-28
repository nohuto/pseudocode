/*
 * XREFs of ?Initialize@PM_DISK@@QEAAJPEAU_DEVICE_OBJECT@@@Z @ 0x1C000788C
 * Callers:
 *     PmWritePartitionTable @ 0x1C0005A18 (PmWritePartitionTable.c)
 *     PmCreatePartitionTable @ 0x1C0005C64 (PmCreatePartitionTable.c)
 *     PmSetPartition @ 0x1C0005CE8 (PmSetPartition.c)
 *     PmReadPartitionTable @ 0x1C00072B4 (PmReadPartitionTable.c)
 *     ?PmCollectTelemetry@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_TELEMETRY_INFO@@@Z @ 0x1C001E9FC (-PmCollectTelemetry@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_TELEMETRY_INFO@@@Z.c)
 * Callees:
 *     ?ResetPartitionCache@SC_DISK@@QEAAJXZ @ 0x1C00073F8 (-ResetPartitionCache@SC_DISK@@QEAAJXZ.c)
 *     ?Initialize@SC_DISK@@UEAAJXZ @ 0x1C0007520 (-Initialize@SC_DISK@@UEAAJXZ.c)
 *     ?Allocate@SC_ENV@@SAPEAX_K@Z @ 0x1C0008210 (-Allocate@SC_ENV@@SAPEAX_K@Z.c)
 */

__int64 __fastcall PM_DISK::Initialize(PM_DISK *this, PDEVICE_OBJECT DeviceObject)
{
  PDEVICE_OBJECT DeviceAttachmentBaseRef; // rax
  __int64 result; // rax
  void *v6; // rax

  DeviceAttachmentBaseRef = IoGetDeviceAttachmentBaseRef(DeviceObject);
  *((_QWORD *)this + 36) = DeviceObject;
  *((_QWORD *)this + 35) = DeviceAttachmentBaseRef;
  result = SC_DISK::Initialize(this);
  if ( (int)result >= 0 )
  {
    v6 = SC_ENV::Allocate(1 << *((_DWORD *)this + 43));
    *((_QWORD *)this + 24) = v6;
    if ( v6 )
      return SC_DISK::ResetPartitionCache(this);
    else
      return 3221225626LL;
  }
  return result;
}
