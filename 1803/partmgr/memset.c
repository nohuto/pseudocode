/*
 * XREFs of memset @ 0x1C000A640
 * Callers:
 *     PmGetDriveLayoutEx @ 0x1C0001064 (PmGetDriveLayoutEx.c)
 *     ?WritePartitionTable@SC_GPT@@QEAAJPEAVSC_DISK_LAYOUT@@E@Z @ 0x1C0004F68 (-WritePartitionTable@SC_GPT@@QEAAJPEAVSC_DISK_LAYOUT@@E@Z.c)
 *     ?ReadPartitionTable@SC_GPT@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z @ 0x1C000544C (-ReadPartitionTable@SC_GPT@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z.c)
 *     ?CreatePartitionTable@SC_GPT@@QEAAJPEAU_CREATE_DISK@@@Z @ 0x1C000569C (-CreatePartitionTable@SC_GPT@@QEAAJPEAU_CREATE_DISK@@@Z.c)
 *     PmInvalidatePartitionTableCache @ 0x1C0005AA8 (PmInvalidatePartitionTableCache.c)
 *     ??0SC_DRIVE@@QEAA@XZ @ 0x1C000604C (--0SC_DRIVE@@QEAA@XZ.c)
 *     PmPartitionChanged @ 0x1C0006654 (PmPartitionChanged.c)
 *     PmQueryDepends @ 0x1C00067CC (PmQueryDepends.c)
 *     ?ReadPartitionTable@SC_RAW@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z @ 0x1C0006BC0 (-ReadPartitionTable@SC_RAW@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z.c)
 *     PmTakePartition @ 0x1C0006F58 (PmTakePartition.c)
 *     PmStartDevice @ 0x1C0007900 (PmStartDevice.c)
 *     ?Allocate@SC_ENV@@SAPEAX_K@Z @ 0x1C0008210 (-Allocate@SC_ENV@@SAPEAX_K@Z.c)
 *     PmGetPartitionAttributesMbr @ 0x1C0008B5C (PmGetPartitionAttributesMbr.c)
 *     ?ReadPartitionTable@SC_MBR@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z @ 0x1C0008C54 (-ReadPartitionTable@SC_MBR@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z.c)
 *     PmGivePartition @ 0x1C0009084 (PmGivePartition.c)
 *     PmSetVolumeManagerAltitude @ 0x1C0009764 (PmSetVolumeManagerAltitude.c)
 *     McGenControlCallbackV2 @ 0x1C00099C0 (McGenControlCallbackV2.c)
 *     PmPowerCounterEnable @ 0x1C0009A84 (PmPowerCounterEnable.c)
 *     PartitionIoctlVerify @ 0x1C000C304 (PartitionIoctlVerify.c)
 *     PmOfflineDiskWorkItem @ 0x1C000CC50 (PmOfflineDiskWorkItem.c)
 *     PmPartitionRedirect @ 0x1C000D21C (PmPartitionRedirect.c)
 *     ?PmFindPartitionById@@YAPEAU_PARTITION_EXTENSION@@PEAU_DEVICE_EXTENSION@@PEAGK@Z @ 0x1C000DC78 (-PmFindPartitionById@@YAPEAU_PARTITION_EXTENSION@@PEAU_DEVICE_EXTENSION@@PEAGK@Z.c)
 *     ?PmUpdatePartitionsLegacyRemovable@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C000E150 (-PmUpdatePartitionsLegacyRemovable@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@.c)
 *     PmNameFromGuid @ 0x1C000E66C (PmNameFromGuid.c)
 *     ?ExtractDeviceStrings@SC_DEVICE@@AEAAJXZ @ 0x1C000EF78 (-ExtractDeviceStrings@SC_DEVICE@@AEAAJXZ.c)
 *     ?CreatePartitionTable@SC_MBR@@QEAAJPEAU_CREATE_DISK@@@Z @ 0x1C000F1BC (-CreatePartitionTable@SC_MBR@@QEAAJPEAU_CREATE_DISK@@@Z.c)
 *     ?CreatePartitionTable@SC_RAW@@QEAAJXZ @ 0x1C000F5B0 (-CreatePartitionTable@SC_RAW@@QEAAJXZ.c)
 *     PartitionIoctlGetPartitionInfoEx @ 0x1C001A304 (PartitionIoctlGetPartitionInfoEx.c)
 *     PmValidateIds @ 0x1C001A478 (PmValidateIds.c)
 *     PmUpdateAttributes @ 0x1C001A6AC (PmUpdateAttributes.c)
 *     PmIoctlQueryProperty @ 0x1C001A808 (PmIoctlQueryProperty.c)
 *     PmCheckIdsMbr @ 0x1C001AB0C (PmCheckIdsMbr.c)
 *     PmPerfCounterQuery @ 0x1C001ACC0 (PmPerfCounterQuery.c)
 *     PmQueryWmiDataBlock @ 0x1C001AE10 (PmQueryWmiDataBlock.c)
 *     PmWmiCounterQuery @ 0x1C001AF60 (PmWmiCounterQuery.c)
 *     PartitionIoctlDsm @ 0x1C001B318 (PartitionIoctlDsm.c)
 *     PmIoctlPerformance @ 0x1C001B698 (PmIoctlPerformance.c)
 *     PmIoctlGetDriveGeometryEx @ 0x1C001BBC4 (PmIoctlGetDriveGeometryEx.c)
 *     PmSetDeviceParameter @ 0x1C001BD40 (PmSetDeviceParameter.c)
 *     PmCheckIdsGpt @ 0x1C001BE80 (PmCheckIdsGpt.c)
 *     ?ZeroMetadata@PM_DRIVE@@QEAAJXZ @ 0x1C001C4EC (-ZeroMetadata@PM_DRIVE@@QEAAJXZ.c)
 *     ?PrepareDriveLayoutExGpt@PM_DRIVE@@QEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C001C5B0 (-PrepareDriveLayoutExGpt@PM_DRIVE@@QEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?PrepareProtectivePartitionGpt@PM_DRIVE@@AEAAJPEAGPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C001C880 (-PrepareProtectivePartitionGpt@PM_DRIVE@@AEAAJPEAGPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     PmCreateSpacesMetadata @ 0x1C001CC7C (PmCreateSpacesMetadata.c)
 *     PmDeleteSpacesMetadata @ 0x1C001CF00 (PmDeleteSpacesMetadata.c)
 *     PmGetSnapshotInfo @ 0x1C001D638 (PmGetSnapshotInfo.c)
 *     PmGetRegistryId @ 0x1C001D778 (PmGetRegistryId.c)
 *     PmGetDeviceParameter @ 0x1C001D9A0 (PmGetDeviceParameter.c)
 *     PmSetInitialDiskAttributes @ 0x1C001DAE8 (PmSetInitialDiskAttributes.c)
 *     PmConstructDeviceLocation @ 0x1C001DC34 (PmConstructDeviceLocation.c)
 *     PmGetHybridInfo @ 0x1C001DEA4 (PmGetHybridInfo.c)
 *     ?PmCheckDrt@@YAXPEAU_DEVICE_EXTENSION@@@Z @ 0x1C001E13C (-PmCheckDrt@@YAXPEAU_DEVICE_EXTENSION@@@Z.c)
 *     PmGetFirmwareInfo @ 0x1C001E1F4 (PmGetFirmwareInfo.c)
 *     PmQueryStorageProperty @ 0x1C001E718 (PmQueryStorageProperty.c)
 *     ?PmCollectTelemetry@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_TELEMETRY_INFO@@@Z @ 0x1C001E9FC (-PmCollectTelemetry@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_TELEMETRY_INFO@@@Z.c)
 *     PmConstructDeviceLocationDefault @ 0x1C0020950 (PmConstructDeviceLocationDefault.c)
 *     PmWmiCounterEnable @ 0x1C0020BE0 (PmWmiCounterEnable.c)
 *     PmAddDevice @ 0x1C00211F0 (PmAddDevice.c)
 *     PmConstructDeviceLocationPci @ 0x1C0021714 (PmConstructDeviceLocationPci.c)
 *     PmInitializeSnapshotData @ 0x1C00218B8 (PmInitializeSnapshotData.c)
 *     PartitionIoctlGetPartitionInfo @ 0x1C0022940 (PartitionIoctlGetPartitionInfo.c)
 *     PmIoctlGetDriveLayout @ 0x1C0022CC4 (PmIoctlGetDriveLayout.c)
 *     PmIoctlGetPartitionInfo @ 0x1C0022E4C (PmIoctlGetPartitionInfo.c)
 *     PmIoctlGetPartitionInfoEx @ 0x1C0022F28 (PmIoctlGetPartitionInfoEx.c)
 *     PmIoctlGetReliabilityInfo @ 0x1C0023060 (PmIoctlGetReliabilityInfo.c)
 *     PmIoctlResetSnapshotInfo @ 0x1C0023808 (PmIoctlResetSnapshotInfo.c)
 *     PmIoctlSetClusterInfo @ 0x1C002387C (PmIoctlSetClusterInfo.c)
 *     PmApplyServiceProtection @ 0x1C0023EA0 (PmApplyServiceProtection.c)
 *     PmUpdateIdsGpt @ 0x1C002492C (PmUpdateIdsGpt.c)
 *     PmUpdateIdsMbr @ 0x1C0024AA8 (PmUpdateIdsMbr.c)
 *     PmCreateSnapshotPartition @ 0x1C0024B8C (PmCreateSnapshotPartition.c)
 *     PmWriteSnapshotData @ 0x1C002511C (PmWriteSnapshotData.c)
 *     ?PmWritePartitionAttributesMbr@@YAJPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_ATTRIBUTES_TABLE@@K@Z @ 0x1C00254B8 (-PmWritePartitionAttributesMbr@@YAJPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_ATTRIBUTES_TABLE@@K@Z.c)
 *     DriverEntry @ 0x1C0026078 (DriverEntry.c)
 *     PmQueryGlobalSettings @ 0x1C002638C (PmQueryGlobalSettings.c)
 * Callees:
 *     <none>
 */

void *__cdecl memset(void *a1, int Val, size_t Size)
{
  void *result; // rax
  __int64 v4; // rdx
  size_t v5; // r9
  char *v6; // rcx
  size_t v7; // r8
  __m128 v8; // xmm0
  char *v9; // r8
  __m128 *v10; // rcx
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // r9
  unsigned __int64 i; // r9
  __int64 v14; // r8

  result = a1;
  if ( Size < 8 )
  {
    for ( ; Size; --Size )
      *((char *)a1 + Size - 1) = Val;
  }
  else
  {
    v4 = 0x101010101010101LL * (unsigned __int8)Val;
    if ( Size >= 0x4F )
    {
      v8 = _mm_movelh_ps((__m128)(unsigned __int64)v4, (__m128)(unsigned __int64)v4);
      *(__m128 *)a1 = v8;
      v9 = (char *)a1 + Size;
      v10 = (__m128 *)(((unsigned __int64)a1 + 16) & 0xFFFFFFFFFFFFFFF0uLL);
      v11 = v9 - (char *)v10;
      v12 = v11 >> 7;
      if ( v11 >> 7 )
      {
        do
        {
          *v10 = v8;
          v10[1] = v8;
          v10 += 8;
          v10[-6] = v8;
          v10[-5] = v8;
          --v12;
          v10[-4] = v8;
          v10[-3] = v8;
          v10[-2] = v8;
          v10[-1] = v8;
        }
        while ( v12 );
        v11 &= 0x7Fu;
      }
      for ( i = v11 >> 4; i; --i )
        *v10++ = v8;
      v14 = v11 & 0xF;
      if ( v14 )
        *(__m128 *)((char *)v10 + v14 - 16) = v8;
    }
    else
    {
      v5 = Size & 0x78;
      v6 = (char *)a1 + (Size & 0xFFFFFFFFFFFFFFF8uLL);
      do
      {
        *(_QWORD *)((char *)result + v5 - 8) = v4;
        v5 -= 8LL;
      }
      while ( v5 );
      v7 = Size & 7;
      if ( v7 )
        *(_QWORD *)&v6[v7 - 8] = v4;
    }
  }
  return result;
}
