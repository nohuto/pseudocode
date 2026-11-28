/*
 * XREFs of __security_check_cookie @ 0x1C0009FA0
 * Callers:
 *     ?PmCommitPending@@YAXPEAU_DEVICE_EXTENSION@@@Z @ 0x1C0001560 (-PmCommitPending@@YAXPEAU_DEVICE_EXTENSION@@@Z.c)
 *     ?CreatePartitionTable@SC_GPT@@QEAAJPEAU_CREATE_DISK@@@Z @ 0x1C000569C (-CreatePartitionTable@SC_GPT@@QEAAJPEAU_CREATE_DISK@@@Z.c)
 *     PmWritePartitionTable @ 0x1C0005A18 (PmWritePartitionTable.c)
 *     PmInvalidatePartitionTableCache @ 0x1C0005AA8 (PmInvalidatePartitionTableCache.c)
 *     PmCreatePartitionTable @ 0x1C0005C64 (PmCreatePartitionTable.c)
 *     PmSetPartition @ 0x1C0005CE8 (PmSetPartition.c)
 *     ?GetStorageProperty@SC_DEVICE@@QEAAJW4_STORAGE_PROPERTY_ID@@PEAPEAU_STORAGE_DESCRIPTOR_HEADER@@@Z @ 0x1C0005DAC (-GetStorageProperty@SC_DEVICE@@QEAAJW4_STORAGE_PROPERTY_ID@@PEAPEAU_STORAGE_DESCRIPTOR_HEADER@@@.c)
 *     ?Initialize@PM_DRIVE@@QEAAJPEAU_DEVICE_EXTENSION@@PEAU_DISK_SPACES_METADATA@@@Z @ 0x1C0006150 (-Initialize@PM_DRIVE@@QEAAJPEAU_DEVICE_EXTENSION@@PEAU_DISK_SPACES_METADATA@@@Z.c)
 *     ?Format@SC_DRIVE_HEADER@@QEAAXPEAPEAEK@Z @ 0x1C00061F4 (-Format@SC_DRIVE_HEADER@@QEAAXPEAPEAEK@Z.c)
 *     PmReadPartitionTable @ 0x1C00072B4 (PmReadPartitionTable.c)
 *     PmStartDevice @ 0x1C0007900 (PmStartDevice.c)
 *     ?Initialize@SC_DEVICE@@UEAAJXZ @ 0x1C0007E60 (-Initialize@SC_DEVICE@@UEAAJXZ.c)
 *     McTemplateK0qqqqtqqqqxqzzzzzzxqjjjjtcqqqqqbqqqqtttqqqtttxxqqqqqtxqqqzqtqqqbqbqbqbqbqb @ 0x1C000825C (McTemplateK0qqqqtqqqqxqzzzzzzxqjjjjtcqqqqqbqqqqtttqqqtttxxqqqqqtxqqqzqtqqqbqbqbqbqbqb.c)
 *     PmPowerContextInitialization @ 0x1C0009B4C (PmPowerContextInitialization.c)
 *     PmQueryDWORDValueKey @ 0x1C0009F00 (PmQueryDWORDValueKey.c)
 *     McTemplateK0pxxc @ 0x1C000A0B4 (McTemplateK0pxxc.c)
 *     __GSHandlerCheckCommon @ 0x1C000A18C (__GSHandlerCheckCommon.c)
 *     McTemplateK0qq @ 0x1C000C728 (McTemplateK0qq.c)
 *     McTemplateK0qqq @ 0x1C000C79C (McTemplateK0qqq.c)
 *     PartitionOverlapIo @ 0x1C000C8A0 (PartitionOverlapIo.c)
 *     PmOfflineDiskWorkItem @ 0x1C000CC50 (PmOfflineDiskWorkItem.c)
 *     McTemplateK0pxxxqcc @ 0x1C000CEF4 (McTemplateK0pxxxqcc.c)
 *     McTemplateK0xxx @ 0x1C000CFB0 (McTemplateK0xxx.c)
 *     ?PmFindPartitionById@@YAPEAU_PARTITION_EXTENSION@@PEAU_DEVICE_EXTENSION@@PEAGK@Z @ 0x1C000DC78 (-PmFindPartitionById@@YAPEAU_PARTITION_EXTENSION@@PEAU_DEVICE_EXTENSION@@PEAGK@Z.c)
 *     PmStitchPartition @ 0x1C000E760 (PmStitchPartition.c)
 *     ?ExtractDeviceStrings@SC_DEVICE@@AEAAJXZ @ 0x1C000EF78 (-ExtractDeviceStrings@SC_DEVICE@@AEAAJXZ.c)
 *     ?CreatePartitionTable@SC_MBR@@QEAAJPEAU_CREATE_DISK@@@Z @ 0x1C000F1BC (-CreatePartitionTable@SC_MBR@@QEAAJPEAU_CREATE_DISK@@@Z.c)
 *     ?WritePartitionTable@SC_MBR@@QEAAJPEAVSC_DISK_LAYOUT@@@Z @ 0x1C000F358 (-WritePartitionTable@SC_MBR@@QEAAJPEAVSC_DISK_LAYOUT@@@Z.c)
 *     PmIoctlPassThroughQuerySectorWriteAta @ 0x1C001A02C (PmIoctlPassThroughQuerySectorWriteAta.c)
 *     PmValidateIds @ 0x1C001A478 (PmValidateIds.c)
 *     PmUpdateAttributes @ 0x1C001A6AC (PmUpdateAttributes.c)
 *     PmQueryWmiDataBlock @ 0x1C001AE10 (PmQueryWmiDataBlock.c)
 *     PmCreateSpacesMetadata @ 0x1C001CC7C (PmCreateSpacesMetadata.c)
 *     PmGetRegistryId @ 0x1C001D778 (PmGetRegistryId.c)
 *     PmSetInitialDiskAttributes @ 0x1C001DAE8 (PmSetInitialDiskAttributes.c)
 *     PmConstructDeviceLocation @ 0x1C001DC34 (PmConstructDeviceLocation.c)
 *     ?PmCheckDrt@@YAXPEAU_DEVICE_EXTENSION@@@Z @ 0x1C001E13C (-PmCheckDrt@@YAXPEAU_DEVICE_EXTENSION@@@Z.c)
 *     PmGetFirmwareInfo @ 0x1C001E1F4 (PmGetFirmwareInfo.c)
 *     PmReadSnapshotData @ 0x1C001E3B0 (PmReadSnapshotData.c)
 *     PmQueryStorageProperty @ 0x1C001E718 (PmQueryStorageProperty.c)
 *     ?PmCollectTelemetry@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_TELEMETRY_INFO@@@Z @ 0x1C001E9FC (-PmCollectTelemetry@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_TELEMETRY_INFO@@@Z.c)
 *     PmSendTelemetry @ 0x1C001F1B0 (PmSendTelemetry.c)
 *     ?PmReadPartitionAttributesMbr@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_PARTITION_ATTRIBUTES_TABLE@@PEAK@Z @ 0x1C002080C (-PmReadPartitionAttributesMbr@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_PARTITION_ATTRIBUTES_TABLE@@PEA.c)
 *     PmConstructDeviceLocationDefault @ 0x1C0020950 (PmConstructDeviceLocationDefault.c)
 *     PmExtractDeviceStrings @ 0x1C0020DCC (PmExtractDeviceStrings.c)
 *     PmConstructDeviceLocationPci @ 0x1C0021714 (PmConstructDeviceLocationPci.c)
 *     PmEtwControlComplete @ 0x1C0021908 (PmEtwControlComplete.c)
 *     PmEtwControlStart @ 0x1C002197C (PmEtwControlStart.c)
 *     TraceLoggingRegisterEx @ 0x1C0021AB4 (TraceLoggingRegisterEx.c)
 *     PmIoctlPassThroughQuerySectorWriteScsi @ 0x1C00232B4 (PmIoctlPassThroughQuerySectorWriteScsi.c)
 *     PmIoctlSetClusterInfo @ 0x1C002387C (PmIoctlSetClusterInfo.c)
 *     PmIsRedundantPath @ 0x1C0024334 (PmIsRedundantPath.c)
 *     PmUpdateIdsMbr @ 0x1C0024AA8 (PmUpdateIdsMbr.c)
 *     PmCreateSnapshotPartition @ 0x1C0024B8C (PmCreateSnapshotPartition.c)
 *     PmWriteSnapshotData @ 0x1C002511C (PmWriteSnapshotData.c)
 *     ?PmWritePartitionAttributesMbr@@YAJPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_ATTRIBUTES_TABLE@@K@Z @ 0x1C00254B8 (-PmWritePartitionAttributesMbr@@YAJPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_ATTRIBUTES_TABLE@@K@Z.c)
 *     PmQueryGlobalSettings @ 0x1C002638C (PmQueryGlobalSettings.c)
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
