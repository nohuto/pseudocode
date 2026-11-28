/*
 * XREFs of NtfsPinMappedData @ 0x1C0116568
 * Callers:
 *     NtfsResidentWrite @ 0x1C0002C08 (NtfsResidentWrite.c)
 *     NtfsSetVolumeInformationFlags @ 0x1C002D7F4 (NtfsSetVolumeInformationFlags.c)
 *     NtfsEncryptStream @ 0x1C00455C0 (NtfsEncryptStream.c)
 *     NtfsUpdateRepairConfigurationFlags @ 0x1C004EDB0 (NtfsUpdateRepairConfigurationFlags.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C00B5F58 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsAddAttributeAllocation @ 0x1C00B68E4 (NtfsAddAttributeAllocation.c)
 *     NtfsReadMftRecord @ 0x1C00C1F60 (NtfsReadMftRecord.c)
 *     NtfsUpdateFileNameInIndex @ 0x1C00D71C0 (NtfsUpdateFileNameInIndex.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00DE4A0 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     InsertWithBufferSplit @ 0x1C00F2788 (InsertWithBufferSplit.c)
 *     NtfsChangeAttributeCompression @ 0x1C01056F8 (NtfsChangeAttributeCompression.c)
 *     NtfsSetTotalAllocatedField @ 0x1C0105FFC (NtfsSetTotalAllocatedField.c)
 *     NtfsDeleteAttributeAllocation @ 0x1C0108C60 (NtfsDeleteAttributeAllocation.c)
 *     NtOfsPutData @ 0x1C0110924 (NtOfsPutData.c)
 *     PruneIndex @ 0x1C0113FB8 (PruneIndex.c)
 *     DeleteSimple @ 0x1C0115CC4 (DeleteSimple.c)
 *     NtfsChangeAttributeSize @ 0x1C0115F1C (NtfsChangeAttributeSize.c)
 *     InsertSimpleAllocation @ 0x1C0115FBC (InsertSimpleAllocation.c)
 *     NtfsDeleteAttributeRecord @ 0x1C01161AC (NtfsDeleteAttributeRecord.c)
 *     NtfsAddNameToParent @ 0x1C011820C (NtfsAddNameToParent.c)
 *     NtfsCreateAttribute @ 0x1C0118C40 (NtfsCreateAttribute.c)
 *     InsertSimpleRoot @ 0x1C0123668 (InsertSimpleRoot.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1C014E854 (TxfAddTxfDataAttributeInternal.c)
 *     NtfsMountVolume @ 0x1C0163AC0 (NtfsMountVolume.c)
 *     NtfsUpdateVolumeInfo @ 0x1C01745B0 (NtfsUpdateVolumeInfo.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x1C01B29B4 (NtfsAddTunneledNtfsOnlyName.c)
 *     NtfsMergeFileRecords @ 0x1C01B6B00 (NtfsMergeFileRecords.c)
 *     NtfsModifyAttributeFlags @ 0x1C01B7684 (NtfsModifyAttributeFlags.c)
 *     NtfsRedoAttribute @ 0x1C01B83FC (NtfsRedoAttribute.c)
 *     NtfsSetEncryption @ 0x1C01EEA98 (NtfsSetEncryption.c)
 *     NtfsSetZeroOnDeallocate @ 0x1C01F2648 (NtfsSetZeroOnDeallocate.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C020DB40 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C0211640 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtOfsUpdateRecord @ 0x1C024BADC (NtOfsUpdateRecord.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

BOOLEAN __fastcall NtfsPinMappedData(__int64 a1, __int64 a2, LARGE_INTEGER a3, ULONG a4, PVOID *a5)
{
  BOOLEAN result; // al
  LARGE_INTEGER v8; // [rsp+60h] [rbp+18h] BYREF

  v8 = a3;
  if ( a3.QuadPart + a4 > *(_QWORD *)(a2 + 24) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 329033, a4, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6300050549LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 329033LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 329033LL);
  }
  result = CcPinMappedData(*(PFILE_OBJECT *)(a2 + 264), &v8, a4, *(_DWORD *)(a1 + 8) & 1, a5);
  if ( !result )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 329047LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329047LL);
  }
  return result;
}
