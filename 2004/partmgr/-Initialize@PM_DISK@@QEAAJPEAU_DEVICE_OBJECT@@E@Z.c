/*
 * XREFs of ?Initialize@PM_DISK@@QEAAJPEAU_DEVICE_OBJECT@@E@Z @ 0x1C0022148
 * Callers:
 *     PmCreateDisk @ 0x1C001DE10 (PmCreateDisk.c)
 *     PmSetPartition @ 0x1C001DEBC (PmSetPartition.c)
 *     PmWritePartitionTable @ 0x1C001E394 (PmWritePartitionTable.c)
 *     PmReadPartitionTable @ 0x1C00217B0 (PmReadPartitionTable.c)
 *     ?PmCollectTelemetry@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_TELEMETRY_INFO@@@Z @ 0x1C00218F0 (-PmCollectTelemetry@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_TELEMETRY_INFO@@@Z.c)
 * Callees:
 *     ?Initialize@SC_DISK@@UEAAJXZ @ 0x1C0009C10 (-Initialize@SC_DISK@@UEAAJXZ.c)
 *     ?InitializePartitionCache@SC_DISK@@QEAAJXZ @ 0x1C0009DA4 (-InitializePartitionCache@SC_DISK@@QEAAJXZ.c)
 */

__int64 __fastcall PM_DISK::Initialize(PM_DISK *this, PDEVICE_OBJECT DeviceObject, char a3)
{
  PDEVICE_OBJECT DeviceAttachmentBaseRef; // rax
  __int64 result; // rax

  DeviceAttachmentBaseRef = IoGetDeviceAttachmentBaseRef(DeviceObject);
  *((_QWORD *)this + 45) = DeviceObject;
  *((_QWORD *)this + 44) = DeviceAttachmentBaseRef;
  result = SC_DISK::Initialize(this);
  if ( (int)result >= 0 )
  {
    if ( a3 )
      return SC_DISK::InitializePartitionCache(this);
  }
  return result;
}
