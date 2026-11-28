/*
 * XREFs of PmWakeupNotificationWorkItem @ 0x1C000305C
 * Callers:
 *     ?PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z @ 0x1C0002F74 (-PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z.c)
 *     ?PmPowerCompletion@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@PEAX@Z @ 0x1C00049E0 (-PmPowerCompletion@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@PEAX@Z.c)
 *     ?PmRemoveHelper@@YAXPEAU_DEVICE_EXTENSION@@@Z @ 0x1C0004FB4 (-PmRemoveHelper@@YAXPEAU_DEVICE_EXTENSION@@@Z.c)
 *     ?PmQueryRemovalRelations@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C00058DC (-PmQueryRemovalRelations@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmQueryBusRelations@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C0007ED0 (-PmQueryBusRelations@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     PmSetDiskAttributes @ 0x1C0008BCC (PmSetDiskAttributes.c)
 *     ?PmVolumeManagerArrival@@YAJPEAU_CONTROL_EXTENSION@@PEAU_UNICODE_STRING@@@Z @ 0x1C000A97C (-PmVolumeManagerArrival@@YAJPEAU_CONTROL_EXTENSION@@PEAU_UNICODE_STRING@@@Z.c)
 *     PmSetPartitionAttributesMbr @ 0x1C000D000 (PmSetPartitionAttributesMbr.c)
 *     PmInternalIoctlQueryPartitions @ 0x1C000D310 (PmInternalIoctlQueryPartitions.c)
 *     PmIoctlReauctionDisk @ 0x1C000D48C (PmIoctlReauctionDisk.c)
 *     ?PmQueryRemoveDevice@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C000D9A4 (-PmQueryRemoveDevice@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     PmRedirectRequest @ 0x1C000DE48 (PmRedirectRequest.c)
 *     PmGrowPartition @ 0x1C000E558 (PmGrowPartition.c)
 *     PmSetSnapshotData @ 0x1C000EE4C (PmSetSnapshotData.c)
 * Callees:
 *     <none>
 */

void __fastcall PmWakeupNotificationWorkItem(__int64 a1)
{
  struct _IO_WORKITEM *v2; // rcx

  if ( !*(_BYTE *)(a1 + 800)
    && IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 120), *(PVOID *)(a1 + 832), File, 1u, 0x20u) >= 0 )
  {
    KeClearEvent((PRKEVENT)(a1 + 808));
    v2 = *(struct _IO_WORKITEM **)(a1 + 832);
    *(_BYTE *)(a1 + 800) = 1;
    IoQueueWorkItem(v2, (PIO_WORKITEM_ROUTINE)PmNotificationWorkItem, CriticalWorkQueue, 0LL);
  }
}
