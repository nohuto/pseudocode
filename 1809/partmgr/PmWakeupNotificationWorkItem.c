/*
 * XREFs of PmWakeupNotificationWorkItem @ 0x1C00030C4
 * Callers:
 *     ?PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z @ 0x1C0002FDC (-PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z.c)
 *     PmPowerCompletion @ 0x1C00048C0 (PmPowerCompletion.c)
 *     PmRemoveHelper @ 0x1C0004E9C (PmRemoveHelper.c)
 *     PmQueryRemovalRelations @ 0x1C00055EC (PmQueryRemovalRelations.c)
 *     PmQueryBusRelations @ 0x1C0007E34 (PmQueryBusRelations.c)
 *     PmSetDiskAttributes @ 0x1C0008B8C (PmSetDiskAttributes.c)
 *     PmVolumeManagerArrival @ 0x1C000A8D8 (PmVolumeManagerArrival.c)
 *     PmInternalIoctlQueryPartitions @ 0x1C000D7F8 (PmInternalIoctlQueryPartitions.c)
 *     PmIoctlReauctionDisk @ 0x1C000D97C (PmIoctlReauctionDisk.c)
 *     PmQueryRemoveDevice @ 0x1C000E234 (PmQueryRemoveDevice.c)
 *     PmRedirectRequest @ 0x1C000E33C (PmRedirectRequest.c)
 *     PmSetSnapshotData @ 0x1C000E64C (PmSetSnapshotData.c)
 *     PmSetPartitionAttributesMbr @ 0x1C000EFB0 (PmSetPartitionAttributesMbr.c)
 *     PmGrowPartition @ 0x1C000F71C (PmGrowPartition.c)
 * Callees:
 *     <none>
 */

void __fastcall PmWakeupNotificationWorkItem(__int64 a1)
{
  struct _IO_WORKITEM *v2; // rcx

  if ( !*(_BYTE *)(a1 + 808)
    && IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 128), *(PVOID *)(a1 + 840), File, 1u, 0x20u) >= 0 )
  {
    KeClearEvent((PRKEVENT)(a1 + 816));
    v2 = *(struct _IO_WORKITEM **)(a1 + 840);
    *(_BYTE *)(a1 + 808) = 1;
    IoQueueWorkItem(v2, (PIO_WORKITEM_ROUTINE)PmNotificationWorkItem, CriticalWorkQueue, 0LL);
  }
}
