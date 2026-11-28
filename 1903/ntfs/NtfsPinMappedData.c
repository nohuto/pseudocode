/*
 * XREFs of NtfsPinMappedData @ 0x1C00FE290
 * Callers:
 *     NtfsResidentWrite @ 0x1C002353C (NtfsResidentWrite.c)
 *     NtfsSetVolumeInformationFlags @ 0x1C002B65C (NtfsSetVolumeInformationFlags.c)
 *     NtfsEncryptStream @ 0x1C0047604 (NtfsEncryptStream.c)
 *     NtfsUpdateRepairConfigurationFlags @ 0x1C004F368 (NtfsUpdateRepairConfigurationFlags.c)
 *     NtfsRedoAttribute @ 0x1C00B0ACC (NtfsRedoAttribute.c)
 *     InsertWithBufferSplit @ 0x1C00B4C9C (InsertWithBufferSplit.c)
 *     NtfsDeleteAttributeAllocation @ 0x1C00B61D4 (NtfsDeleteAttributeAllocation.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C00B8724 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsAddAttributeAllocation @ 0x1C00B93B4 (NtfsAddAttributeAllocation.c)
 *     NtOfsPutData @ 0x1C00C2754 (NtOfsPutData.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1C00D5A90 (TxfAddTxfDataAttributeInternal.c)
 *     NtfsUpdateFileNameInIndex @ 0x1C00E7850 (NtfsUpdateFileNameInIndex.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00EC570 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     PruneIndex @ 0x1C00FD330 (PruneIndex.c)
 *     DeleteSimple @ 0x1C00FD9E8 (DeleteSimple.c)
 *     NtfsChangeAttributeSize @ 0x1C00FDC40 (NtfsChangeAttributeSize.c)
 *     InsertSimpleAllocation @ 0x1C00FDCE4 (InsertSimpleAllocation.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00FDEA4 (NtfsDeleteAttributeRecord.c)
 *     NtfsReadMftRecord @ 0x1C0105970 (NtfsReadMftRecord.c)
 *     NtfsCreateAttribute @ 0x1C0109F60 (NtfsCreateAttribute.c)
 *     NtfsAddNameToParent @ 0x1C010B5A0 (NtfsAddNameToParent.c)
 *     NtfsChangeAttributeCompression @ 0x1C01254AC (NtfsChangeAttributeCompression.c)
 *     NtfsSetTotalAllocatedField @ 0x1C0125DE0 (NtfsSetTotalAllocatedField.c)
 *     InsertSimpleRoot @ 0x1C013EE30 (InsertSimpleRoot.c)
 *     NtfsMountVolume @ 0x1C015F4BC (NtfsMountVolume.c)
 *     NtfsUpdateVolumeInfo @ 0x1C017A850 (NtfsUpdateVolumeInfo.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x1C01C6DE8 (NtfsAddTunneledNtfsOnlyName.c)
 *     NtfsMergeFileRecords @ 0x1C01CA8D0 (NtfsMergeFileRecords.c)
 *     NtfsModifyAttributeFlags @ 0x1C01CB4B4 (NtfsModifyAttributeFlags.c)
 *     NtfsSetEncryption @ 0x1C0201A34 (NtfsSetEncryption.c)
 *     NtfsSetZeroOnDeallocate @ 0x1C02055F8 (NtfsSetZeroOnDeallocate.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C021A728 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C021E2A0 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtOfsUpdateRecord @ 0x1C02573A8 (NtOfsUpdateRecord.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004C000 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D50F8 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

BOOLEAN __fastcall NtfsPinMappedData(__int64 a1, __int64 a2, LARGE_INTEGER a3, ULONG a4, PVOID *a5)
{
  BOOLEAN result; // al
  LARGE_INTEGER v8; // [rsp+60h] [rbp+18h] BYREF

  v8 = a3;
  if ( a3.QuadPart + a4 > *(_QWORD *)(a2 + 24) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 329059, a4, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6300050563LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 329059LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 329059LL);
  }
  result = CcPinMappedData(*(PFILE_OBJECT *)(a2 + 264), &v8, a4, *(_DWORD *)(a1 + 8) & 1, a5);
  if ( !result )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 329073LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329073LL);
  }
  return result;
}
