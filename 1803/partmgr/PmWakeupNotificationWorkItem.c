/*
 * XREFs of PmWakeupNotificationWorkItem @ 0x1C00012E0
 * Callers:
 *     ?PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z @ 0x1C0001214 (-PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z.c)
 *     PmPowerCompletion @ 0x1C0004810 (PmPowerCompletion.c)
 *     PmQueryBusRelations @ 0x1C0004A10 (PmQueryBusRelations.c)
 *     PmRemoveHelper @ 0x1C0006D74 (PmRemoveHelper.c)
 *     PmQueryRemovalRelations @ 0x1C0007194 (PmQueryRemovalRelations.c)
 *     PmSetDiskAttributes @ 0x1C0007F84 (PmSetDiskAttributes.c)
 *     PmVolumeManagerArrival @ 0x1C00095E8 (PmVolumeManagerArrival.c)
 *     PmRedirectRequest @ 0x1C000A00C (PmRedirectRequest.c)
 *     PmInternalIoctlQueryPartitions @ 0x1C000C490 (PmInternalIoctlQueryPartitions.c)
 *     PmIoctlReauctionDisk @ 0x1C000C5F0 (PmIoctlReauctionDisk.c)
 *     PmQueryRemoveDevice @ 0x1C000CE00 (PmQueryRemoveDevice.c)
 *     PmSetSnapshotData @ 0x1C000D098 (PmSetSnapshotData.c)
 *     PmSetPartitionAttributesMbr @ 0x1C000D99C (PmSetPartitionAttributesMbr.c)
 *     PmGrowPartition @ 0x1C000E3D4 (PmGrowPartition.c)
 * Callees:
 *     <none>
 */

void __fastcall PmWakeupNotificationWorkItem(__int64 a1)
{
  struct _IO_WORKITEM *v2; // rcx

  if ( !*(_BYTE *)(a1 + 816)
    && IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 128), *(PVOID *)(a1 + 848), File, 1u, 0x20u) >= 0 )
  {
    KeClearEvent((PRKEVENT)(a1 + 824));
    v2 = *(struct _IO_WORKITEM **)(a1 + 848);
    *(_BYTE *)(a1 + 816) = 1;
    IoQueueWorkItem(v2, PmNotificationWorkItem, CriticalWorkQueue, 0LL);
  }
}
