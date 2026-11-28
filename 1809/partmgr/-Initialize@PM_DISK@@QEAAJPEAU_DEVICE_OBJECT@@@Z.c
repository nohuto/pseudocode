/*
 * XREFs of ?Initialize@PM_DISK@@QEAAJPEAU_DEVICE_OBJECT@@@Z @ 0x1C000924C
 * Callers:
 *     PmSetPartition @ 0x1C0005A04 (PmSetPartition.c)
 *     PmCreatePartitionTable @ 0x1C0006704 (PmCreatePartitionTable.c)
 *     PmWritePartitionTable @ 0x1C0006A64 (PmWritePartitionTable.c)
 *     PmReadPartitionTable @ 0x1C0008ADC (PmReadPartitionTable.c)
 *     ?PmCollectTelemetry@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_TELEMETRY_INFO@@@Z @ 0x1C00208F4 (-PmCollectTelemetry@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_TELEMETRY_INFO@@@Z.c)
 * Callees:
 *     ?ResetPartitionCache@SC_DISK@@QEAAJXZ @ 0x1C000916C (-ResetPartitionCache@SC_DISK@@QEAAJXZ.c)
 *     ?Initialize@SC_DISK@@UEAAJXZ @ 0x1C00092D0 (-Initialize@SC_DISK@@UEAAJXZ.c)
 *     ?Allocate@SC_ENV@@SAPEAX_K@Z @ 0x1C00095F0 (-Allocate@SC_ENV@@SAPEAX_K@Z.c)
 */

__int64 __fastcall PM_DISK::Initialize(PM_DISK *this, PDEVICE_OBJECT DeviceObject)
{
  PDEVICE_OBJECT DeviceAttachmentBaseRef; // rax
  __int64 result; // rax
  void *v6; // rax

  DeviceAttachmentBaseRef = IoGetDeviceAttachmentBaseRef(DeviceObject);
  *((_QWORD *)this + 44) = DeviceObject;
  *((_QWORD *)this + 43) = DeviceAttachmentBaseRef;
  result = SC_DISK::Initialize(this);
  if ( (int)result >= 0 )
  {
    v6 = SC_ENV::Allocate(1 << *((_DWORD *)this + 59));
    *((_QWORD *)this + 32) = v6;
    if ( v6 )
      return SC_DISK::ResetPartitionCache(this);
    else
      return 3221225626LL;
  }
  return result;
}
