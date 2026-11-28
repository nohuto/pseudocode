/*
 * XREFs of memset @ 0x1C000B940
 * Callers:
 *     PmGetDriveLayoutEx @ 0x1C0002C60 (PmGetDriveLayoutEx.c)
 *     PmQueryDepends @ 0x1C0004A4C (PmQueryDepends.c)
 *     ?ReadPartitionTable@SC_RAW@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z @ 0x1C0004DEC (-ReadPartitionTable@SC_RAW@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z.c)
 *     PmTakePartition @ 0x1C00050E4 (PmTakePartition.c)
 *     PmPartitionChanged @ 0x1C0005300 (PmPartitionChanged.c)
 *     ?PmUpdatePartitionsLegacyRemovable@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C00056E0 (-PmUpdatePartitionsLegacyRemovable@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@.c)
 *     ?DeleteMetadata@SC_DRIVE@@QEAAJXZ @ 0x1C00058C0 (-DeleteMetadata@SC_DRIVE@@QEAAJXZ.c)
 *     ?ZeroMetadata@SC_DRIVE@@QEAAJXZ @ 0x1C0005FFC (-ZeroMetadata@SC_DRIVE@@QEAAJXZ.c)
 *     ?AddEntries@SC_DISK_LAYOUT@@QEAAPEAV1@K@Z @ 0x1C0006404 (-AddEntries@SC_DISK_LAYOUT@@QEAAPEAV1@K@Z.c)
 *     ?CreatePartitionTable@SC_GPT@@QEAAJPEAU_CREATE_DISK@@@Z @ 0x1C00068C0 (-CreatePartitionTable@SC_GPT@@QEAAJPEAU_CREATE_DISK@@@Z.c)
 *     PmInvalidatePartitionTableCache @ 0x1C000694C (PmInvalidatePartitionTableCache.c)
 *     ?WritePartitionTable@SC_GPT@@QEAAJPEAVSC_DISK_LAYOUT@@E@Z @ 0x1C0006B74 (-WritePartitionTable@SC_GPT@@QEAAJPEAVSC_DISK_LAYOUT@@E@Z.c)
 *     ?ReadPartitionTable@SC_GPT@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z @ 0x1C0007084 (-ReadPartitionTable@SC_GPT@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z.c)
 *     ??0SC_DRIVE@@QEAA@XZ @ 0x1C0007748 (--0SC_DRIVE@@QEAA@XZ.c)
 *     PmGivePartition @ 0x1C00078D0 (PmGivePartition.c)
 *     ?Allocate@SC_ENV@@SAPEAX_K@Z @ 0x1C00095F0 (-Allocate@SC_ENV@@SAPEAX_K@Z.c)
 *     PmStartDevice @ 0x1C0009640 (PmStartDevice.c)
 *     PmGetPartitionAttributesMbr @ 0x1C0009E70 (PmGetPartitionAttributesMbr.c)
 *     PmPowerCounterEnable @ 0x1C000A0E0 (PmPowerCounterEnable.c)
 *     ?ReadPartitionTable@SC_MBR@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z @ 0x1C000A678 (-ReadPartitionTable@SC_MBR@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z.c)
 *     PmSetVolumeManagerAltitude @ 0x1C000AA68 (PmSetVolumeManagerAltitude.c)
 *     McGenControlCallbackV2 @ 0x1C000ABF0 (McGenControlCallbackV2.c)
 *     QueryFeatureOverride @ 0x1C000AF70 (QueryFeatureOverride.c)
 *     ?QueryFeatureOverride@@YAHIHPEAW4reg_FeatureEnabledState@@PEAJ@Z @ 0x1C000B2A4 (-QueryFeatureOverride@@YAHIHPEAW4reg_FeatureEnabledState@@PEAJ@Z.c)
 *     PartitionIoctlVerify @ 0x1C000D638 (PartitionIoctlVerify.c)
 *     PmOfflineDiskWorkItem @ 0x1C000E060 (PmOfflineDiskWorkItem.c)
 *     PmPartitionRedirect @ 0x1C000E7E8 (PmPartitionRedirect.c)
 *     ?PmFindPartitionById@@YAPEAU_PARTITION_EXTENSION@@PEAU_DEVICE_EXTENSION@@PEAGK@Z @ 0x1C000F2AC (-PmFindPartitionById@@YAPEAU_PARTITION_EXTENSION@@PEAU_DEVICE_EXTENSION@@PEAGK@Z.c)
 *     PmNameFromGuid @ 0x1C000FA10 (PmNameFromGuid.c)
 *     ?CreatePartitionTable@SC_MBR@@QEAAJPEAU_CREATE_DISK@@@Z @ 0x1C00106B4 (-CreatePartitionTable@SC_MBR@@QEAAJPEAU_CREATE_DISK@@@Z.c)
 *     ?ExtractDeviceStrings@SC_DEVICE@@AEAAJXZ @ 0x1C0010AF0 (-ExtractDeviceStrings@SC_DEVICE@@AEAAJXZ.c)
 *     ?ExtractFaultDomainIds@SC_DEVICE@@AEAAJXZ @ 0x1C0010C20 (-ExtractFaultDomainIds@SC_DEVICE@@AEAAJXZ.c)
 *     ?CreatePartitionTable@SC_RAW@@QEAAJXZ @ 0x1C0010DA8 (-CreatePartitionTable@SC_RAW@@QEAAJXZ.c)
 *     PartitionIoctlGetPartitionInfoEx @ 0x1C001B724 (PartitionIoctlGetPartitionInfoEx.c)
 *     PmIoctlQueryProperty @ 0x1C001B8A0 (PmIoctlQueryProperty.c)
 *     PmValidateIds @ 0x1C001B9D0 (PmValidateIds.c)
 *     PmUpdateAttributes @ 0x1C001BB78 (PmUpdateAttributes.c)
 *     PmCheckIdsMbr @ 0x1C001BD98 (PmCheckIdsMbr.c)
 *     PmIoctlGetDriveGeometryEx @ 0x1C001BF40 (PmIoctlGetDriveGeometryEx.c)
 *     PmPerfCounterQuery @ 0x1C001C190 (PmPerfCounterQuery.c)
 *     PmQueryWmiDataBlock @ 0x1C001C2E0 (PmQueryWmiDataBlock.c)
 *     PmWmiCounterQuery @ 0x1C001C430 (PmWmiCounterQuery.c)
 *     PmIoctlPerformance @ 0x1C001C590 (PmIoctlPerformance.c)
 *     PartitionIoctlDsm @ 0x1C001C76C (PartitionIoctlDsm.c)
 *     PmSetDeviceParameter @ 0x1C001D9B4 (PmSetDeviceParameter.c)
 *     PmCheckIdsGpt @ 0x1C001DB10 (PmCheckIdsGpt.c)
 *     PmCreateSpacesMetadata @ 0x1C001DDB4 (PmCreateSpacesMetadata.c)
 *     PmAddDevice @ 0x1C001E600 (PmAddDevice.c)
 *     PmInitializeSnapshotData @ 0x1C001E9AC (PmInitializeSnapshotData.c)
 *     PmGetDeviceParameter @ 0x1C001EBA8 (PmGetDeviceParameter.c)
 *     PmSetInitialDiskAttributes @ 0x1C001ED14 (PmSetInitialDiskAttributes.c)
 *     ?PmCollectTelemetry@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_TELEMETRY_INFO@@@Z @ 0x1C00208F4 (-PmCollectTelemetry@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_TELEMETRY_INFO@@@Z.c)
 *     PmQueryStorageProperty @ 0x1C00210D8 (PmQueryStorageProperty.c)
 *     PmGetFirmwareInfo @ 0x1C0021338 (PmGetFirmwareInfo.c)
 *     ?PmCheckDrt@@YAXPEAU_DEVICE_EXTENSION@@@Z @ 0x1C00214A8 (-PmCheckDrt@@YAXPEAU_DEVICE_EXTENSION@@@Z.c)
 *     PmGetHybridInfo @ 0x1C0021560 (PmGetHybridInfo.c)
 *     PmConstructDeviceLocation @ 0x1C0021680 (PmConstructDeviceLocation.c)
 *     PmWmiCounterEnable @ 0x1C0021940 (PmWmiCounterEnable.c)
 *     PmGetRegistryId @ 0x1C0021ECC (PmGetRegistryId.c)
 *     PmConstructDeviceLocationPci @ 0x1C0022178 (PmConstructDeviceLocationPci.c)
 *     PmConstructDeviceLocationDefault @ 0x1C002229C (PmConstructDeviceLocationDefault.c)
 *     PartitionIoctlGetPartitionInfo @ 0x1C0023770 (PartitionIoctlGetPartitionInfo.c)
 *     PmIoctlGetDriveLayout @ 0x1C0023B18 (PmIoctlGetDriveLayout.c)
 *     PmIoctlGetPartitionInfo @ 0x1C0023CB4 (PmIoctlGetPartitionInfo.c)
 *     PmIoctlGetPartitionInfoEx @ 0x1C0023DA4 (PmIoctlGetPartitionInfoEx.c)
 *     PmIoctlGetReliabilityInfo @ 0x1C0023EEC (PmIoctlGetReliabilityInfo.c)
 *     PmIoctlResetSnapshotInfo @ 0x1C00248C4 (PmIoctlResetSnapshotInfo.c)
 *     PmIoctlSetClusterInfo @ 0x1C0024944 (PmIoctlSetClusterInfo.c)
 *     PmApplyServiceProtection @ 0x1C0024FF0 (PmApplyServiceProtection.c)
 *     PmUpdateIdsGpt @ 0x1C0025C34 (PmUpdateIdsGpt.c)
 *     PmUpdateIdsMbr @ 0x1C0025DBC (PmUpdateIdsMbr.c)
 *     PmCreateSnapshotPartition @ 0x1C0025EB8 (PmCreateSnapshotPartition.c)
 *     PmGetSnapshotInfo @ 0x1C00261B4 (PmGetSnapshotInfo.c)
 *     PmWriteSnapshotData @ 0x1C00265C8 (PmWriteSnapshotData.c)
 *     ?PmWritePartitionAttributesMbr@@YAJPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_ATTRIBUTES_TABLE@@K@Z @ 0x1C00269C0 (-PmWritePartitionAttributesMbr@@YAJPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_ATTRIBUTES_TABLE@@K@Z.c)
 *     DriverEntry @ 0x1C0027078 (DriverEntry.c)
 *     PmQueryGlobalSettings @ 0x1C00273CC (PmQueryGlobalSettings.c)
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
