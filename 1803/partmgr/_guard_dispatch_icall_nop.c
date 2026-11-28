/*
 * XREFs of _guard_dispatch_icall_nop @ 0x1C000A2E0
 * Callers:
 *     PmGlobalDispatch @ 0x1C0001DB0 (PmGlobalDispatch.c)
 *     PmEnumerateOverlaps @ 0x1C0003030 (PmEnumerateOverlaps.c)
 *     PmIoCompletion @ 0x1C0003260 (PmIoCompletion.c)
 *     PmIo @ 0x1C0003790 (PmIo.c)
 *     PmWrite @ 0x1C0003A80 (PmWrite.c)
 *     ?WriteSectors@SC_DISK@@QEAAJK_KPEAX@Z @ 0x1C0005770 (-WriteSectors@SC_DISK@@QEAAJK_KPEAX@Z.c)
 *     ?GetStorageProperty@SC_DEVICE@@QEAAJW4_STORAGE_PROPERTY_ID@@PEAPEAU_STORAGE_DESCRIPTOR_HEADER@@@Z @ 0x1C0005DAC (-GetStorageProperty@SC_DEVICE@@QEAAJW4_STORAGE_PROPERTY_ID@@PEAPEAU_STORAGE_DESCRIPTOR_HEADER@@@.c)
 *     ?UpdateStorageProperty@SC_DEVICE@@QEAAJW4_STORAGE_PROPERTY_ID@@@Z @ 0x1C0005EB8 (-UpdateStorageProperty@SC_DEVICE@@QEAAJW4_STORAGE_PROPERTY_ID@@@Z.c)
 *     ?WriteHeader@SC_DRIVE@@QEAAJPEAVSC_DRIVE_HEADER@@@Z @ 0x1C0005F08 (-WriteHeader@SC_DRIVE@@QEAAJPEAVSC_DRIVE_HEADER@@@Z.c)
 *     ?ReadSectors@SC_DISK@@QEAAJK_KPEAX@Z @ 0x1C0007364 (-ReadSectors@SC_DISK@@QEAAJK_KPEAX@Z.c)
 *     ?Initialize@SC_DISK@@UEAAJXZ @ 0x1C0007520 (-Initialize@SC_DISK@@UEAAJXZ.c)
 *     ?Initialize@SC_DEVICE@@UEAAJXZ @ 0x1C0007E60 (-Initialize@SC_DEVICE@@UEAAJXZ.c)
 *     PartitionReleaseRundownExclusive @ 0x1C0009490 (PartitionReleaseRundownExclusive.c)
 *     _TlgEnableCallback @ 0x1C001BA00 (_TlgEnableCallback.c)
 *     ?ZeroMetadata@PM_DRIVE@@QEAAJXZ @ 0x1C001C4EC (-ZeroMetadata@PM_DRIVE@@QEAAJXZ.c)
 *     ?PrepareDriveLayoutExGpt@PM_DRIVE@@QEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C001C5B0 (-PrepareDriveLayoutExGpt@PM_DRIVE@@QEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall guard_dispatch_icall_nop()
{
  __int64 (*v0)(void); // rax

  return v0();
}
