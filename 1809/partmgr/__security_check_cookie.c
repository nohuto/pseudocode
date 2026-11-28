/*
 * XREFs of __security_check_cookie @ 0x1C000AD70
 * Callers:
 *     ?PmCommitPending@@YAXPEAU_DEVICE_EXTENSION@@@Z @ 0x1C0003360 (-PmCommitPending@@YAXPEAU_DEVICE_EXTENSION@@@Z.c)
 *     PmSetPartition @ 0x1C0005A04 (PmSetPartition.c)
 *     ?Format@SC_DRIVE_HEADER@@QEAAXPEAPEAEK@Z @ 0x1C0005D54 (-Format@SC_DRIVE_HEADER@@QEAAXPEAPEAEK@Z.c)
 *     PmCreatePartitionTable @ 0x1C0006704 (PmCreatePartitionTable.c)
 *     ?CreatePartitionTable@SC_GPT@@QEAAJPEAU_CREATE_DISK@@@Z @ 0x1C00068C0 (-CreatePartitionTable@SC_GPT@@QEAAJPEAU_CREATE_DISK@@@Z.c)
 *     PmInvalidatePartitionTableCache @ 0x1C000694C (PmInvalidatePartitionTableCache.c)
 *     PmWritePartitionTable @ 0x1C0006A64 (PmWritePartitionTable.c)
 *     McTemplateK0qqqqtqqqqxqzzzzzzxqjjjjtuqqqqqbr29qqqqtttqqqtttxxqqqqqtxqqqzqtqqqbr61qbr63qbr65qbr67qbr69qbr71 @ 0x1C000820C (McTemplateK0qqqqtqqqqxqzzzzzzxqjjjjtuqqqqqbr29qqqqtttqqqtttxxqqqqqtxqqqzqtqqqbr61qbr63qbr65qbr67.c)
 *     PmReadPartitionTable @ 0x1C0008ADC (PmReadPartitionTable.c)
 *     ?Initialize@SC_DEVICE@@UEAAJXZ @ 0x1C00093F0 (-Initialize@SC_DEVICE@@UEAAJXZ.c)
 *     ?GetStorageProperty@SC_DEVICE@@QEAAJW4_STORAGE_PROPERTY_ID@@PEAPEAU_STORAGE_DESCRIPTOR_HEADER@@@Z @ 0x1C00094D8 (-GetStorageProperty@SC_DEVICE@@QEAAJW4_STORAGE_PROPERTY_ID@@PEAPEAU_STORAGE_DESCRIPTOR_HEADER@@@.c)
 *     PmStartDevice @ 0x1C0009640 (PmStartDevice.c)
 *     PmPowerContextInitialization @ 0x1C000A1B0 (PmPowerContextInitialization.c)
 *     PmQueryDWORDValueKey @ 0x1C000A594 (PmQueryDWORDValueKey.c)
 *     QueryFeatureOverride @ 0x1C000AF70 (QueryFeatureOverride.c)
 *     ?QueryFeatureOverride@@YAHIHPEAW4reg_FeatureEnabledState@@PEAJ@Z @ 0x1C000B2A4 (-QueryFeatureOverride@@YAHIHPEAW4reg_FeatureEnabledState@@PEAJ@Z.c)
 *     __GSHandlerCheckCommon @ 0x1C000B47C (__GSHandlerCheckCommon.c)
 *     McTemplateK0qq @ 0x1C000DAD0 (McTemplateK0qq.c)
 *     McTemplateK0qqq @ 0x1C000DB44 (McTemplateK0qqq.c)
 *     PartitionOverlapIo @ 0x1C000DC50 (PartitionOverlapIo.c)
 *     PmOfflineDiskWorkItem @ 0x1C000E060 (PmOfflineDiskWorkItem.c)
 *     McTemplateK0pxxu @ 0x1C000E3FC (McTemplateK0pxxu.c)
 *     McTemplateK0pxxxquu @ 0x1C000E498 (McTemplateK0pxxxquu.c)
 *     McTemplateK0xxx @ 0x1C000E554 (McTemplateK0xxx.c)
 *     ?PmFindPartitionById@@YAPEAU_PARTITION_EXTENSION@@PEAU_DEVICE_EXTENSION@@PEAGK@Z @ 0x1C000F2AC (-PmFindPartitionById@@YAPEAU_PARTITION_EXTENSION@@PEAU_DEVICE_EXTENSION@@PEAGK@Z.c)
 *     PmStitchPartition @ 0x1C000FB08 (PmStitchPartition.c)
 *     ?CreatePartitionTable@SC_MBR@@QEAAJPEAU_CREATE_DISK@@@Z @ 0x1C00106B4 (-CreatePartitionTable@SC_MBR@@QEAAJPEAU_CREATE_DISK@@@Z.c)
 *     ?WritePartitionTable@SC_MBR@@QEAAJPEAVSC_DISK_LAYOUT@@@Z @ 0x1C0010858 (-WritePartitionTable@SC_MBR@@QEAAJPEAVSC_DISK_LAYOUT@@@Z.c)
 *     ?ExtractDeviceStrings@SC_DEVICE@@AEAAJXZ @ 0x1C0010AF0 (-ExtractDeviceStrings@SC_DEVICE@@AEAAJXZ.c)
 *     PmIoctlPassThroughQuerySectorWriteAta @ 0x1C001B008 (PmIoctlPassThroughQuerySectorWriteAta.c)
 *     PmValidateIds @ 0x1C001B9D0 (PmValidateIds.c)
 *     PmUpdateAttributes @ 0x1C001BB78 (PmUpdateAttributes.c)
 *     PmQueryWmiDataBlock @ 0x1C001C2E0 (PmQueryWmiDataBlock.c)
 *     PmCreateSpacesMetadata @ 0x1C001DDB4 (PmCreateSpacesMetadata.c)
 *     PmDeleteSpacesMetadata @ 0x1C001E038 (PmDeleteSpacesMetadata.c)
 *     PmEtwControlComplete @ 0x1C001E934 (PmEtwControlComplete.c)
 *     PmEtwControlStart @ 0x1C001EA04 (PmEtwControlStart.c)
 *     PmSetInitialDiskAttributes @ 0x1C001ED14 (PmSetInitialDiskAttributes.c)
 *     PmReadSnapshotData @ 0x1C001EF88 (PmReadSnapshotData.c)
 *     PmSendTelemetry @ 0x1C001F178 (PmSendTelemetry.c)
 *     ?PmCollectTelemetry@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_TELEMETRY_INFO@@@Z @ 0x1C00208F4 (-PmCollectTelemetry@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_TELEMETRY_INFO@@@Z.c)
 *     PmQueryStorageProperty @ 0x1C00210D8 (PmQueryStorageProperty.c)
 *     PmGetFirmwareInfo @ 0x1C0021338 (PmGetFirmwareInfo.c)
 *     ?PmCheckDrt@@YAXPEAU_DEVICE_EXTENSION@@@Z @ 0x1C00214A8 (-PmCheckDrt@@YAXPEAU_DEVICE_EXTENSION@@@Z.c)
 *     PmConstructDeviceLocation @ 0x1C0021680 (PmConstructDeviceLocation.c)
 *     PmExtractDeviceStrings @ 0x1C0021C68 (PmExtractDeviceStrings.c)
 *     PmGetRegistryId @ 0x1C0021ECC (PmGetRegistryId.c)
 *     PmConstructDeviceLocationPci @ 0x1C0022178 (PmConstructDeviceLocationPci.c)
 *     PmConstructDeviceLocationDefault @ 0x1C002229C (PmConstructDeviceLocationDefault.c)
 *     TraceLoggingRegisterEx @ 0x1C0022520 (TraceLoggingRegisterEx.c)
 *     ?PmReadPartitionAttributesMbr@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_PARTITION_ATTRIBUTES_TABLE@@PEAK@Z @ 0x1C0022688 (-PmReadPartitionAttributesMbr@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_PARTITION_ATTRIBUTES_TABLE@@PEA.c)
 *     PmIoctlPassThroughQuerySectorWriteScsi @ 0x1C002429C (PmIoctlPassThroughQuerySectorWriteScsi.c)
 *     PmIoctlSetClusterInfo @ 0x1C0024944 (PmIoctlSetClusterInfo.c)
 *     PmIsRedundantPath @ 0x1C00255A0 (PmIsRedundantPath.c)
 *     PmUpdateIdsMbr @ 0x1C0025DBC (PmUpdateIdsMbr.c)
 *     PmCreateSnapshotPartition @ 0x1C0025EB8 (PmCreateSnapshotPartition.c)
 *     PmWriteSnapshotData @ 0x1C00265C8 (PmWriteSnapshotData.c)
 *     ?PmWritePartitionAttributesMbr@@YAJPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_ATTRIBUTES_TABLE@@K@Z @ 0x1C00269C0 (-PmWritePartitionAttributesMbr@@YAJPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_ATTRIBUTES_TABLE@@K@Z.c)
 *     PmQueryGlobalSettings @ 0x1C00273CC (PmQueryGlobalSettings.c)
 * Callees:
 *     <none>
 */

void __cdecl _security_check_cookie(uintptr_t StackCookie)
{
  __int64 v1; // rcx

  if ( StackCookie != _security_cookie )
ReportFailure:
    _report_gsfailure(StackCookie);
  v1 = __ROL8__(StackCookie, 16);
  if ( (_WORD)v1 )
  {
    StackCookie = __ROR8__(v1, 16);
    goto ReportFailure;
  }
}
