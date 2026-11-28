/*
 * XREFs of _guard_dispatch_icall_nop @ 0x1C000B110
 * Callers:
 *     ?PmIoCompletion@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@PEAX@Z @ 0x1C0001010 (-PmIoCompletion@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@PEAX@Z.c)
 *     ?PmWrite@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C00017D0 (-PmWrite@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmIo@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C0001B60 (-PmIo@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmGlobalDispatch@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C0001ED0 (-PmGlobalDispatch@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     PmEnumerateOverlaps @ 0x1C0004654 (PmEnumerateOverlaps.c)
 *     ?UpdateControl@SC_DISK@@QEAAJXZ @ 0x1C0005A34 (-UpdateControl@SC_DISK@@QEAAJXZ.c)
 *     ?ReadPartitionTableControl@SC_DISK@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z @ 0x1C0005C80 (-ReadPartitionTableControl@SC_DISK@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z.c)
 *     ?WriteSectors@SC_DISK@@QEAAJK_KPEAX@Z @ 0x1C0006840 (-WriteSectors@SC_DISK@@QEAAJK_KPEAX@Z.c)
 *     ?InitializePartitionTable@SC_DRIVE@@AEAAJPEAPEAVSC_DISK_LAYOUT@@@Z @ 0x1C0006D74 (-InitializePartitionTable@SC_DRIVE@@AEAAJPEAPEAVSC_DISK_LAYOUT@@@Z.c)
 *     ?WriteHeader@SC_DRIVE@@QEAAJPEAVSC_DRIVE_HEADER@@@Z @ 0x1C0007278 (-WriteHeader@SC_DRIVE@@QEAAJPEAVSC_DRIVE_HEADER@@@Z.c)
 *     ?ZeroMetadata@SC_DRIVE@@QEAAJXZ @ 0x1C00075F4 (-ZeroMetadata@SC_DRIVE@@QEAAJXZ.c)
 *     ?DeleteMetadata@SC_DRIVE@@QEAAJXZ @ 0x1C0007670 (-DeleteMetadata@SC_DRIVE@@QEAAJXZ.c)
 *     PartitionReleaseRundownExclusive @ 0x1C0007DA8 (PartitionReleaseRundownExclusive.c)
 *     ?Initialize@SC_DISK@@UEAAJXZ @ 0x1C00091E0 (-Initialize@SC_DISK@@UEAAJXZ.c)
 *     ?Initialize@SC_DEVICE@@UEAAJXZ @ 0x1C0009300 (-Initialize@SC_DEVICE@@UEAAJXZ.c)
 *     ?ReadSectors@SC_DISK@@QEAAJK_KPEAX@Z @ 0x1C0009478 (-ReadSectors@SC_DISK@@QEAAJK_KPEAX@Z.c)
 *     ?UpdateStorageProperty@SC_DEVICE@@QEAAJW4_STORAGE_PROPERTY_ID@@@Z @ 0x1C00094BC (-UpdateStorageProperty@SC_DEVICE@@QEAAJW4_STORAGE_PROPERTY_ID@@@Z.c)
 *     ?GetStorageProperty@SC_DEVICE@@QEAAJW4_STORAGE_PROPERTY_ID@@PEAPEAU_STORAGE_DESCRIPTOR_HEADER@@@Z @ 0x1C0009510 (-GetStorageProperty@SC_DEVICE@@QEAAJW4_STORAGE_PROPERTY_ID@@PEAPEAU_STORAGE_DESCRIPTOR_HEADER@@@.c)
 *     _TlgEnableCallback @ 0x1C00262D0 (_TlgEnableCallback.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall guard_dispatch_icall_nop()
{
  __int64 (*v0)(void); // rax

  return v0();
}
