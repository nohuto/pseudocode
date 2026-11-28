/*
 * XREFs of NtfsAttachCorruption_IndexAttribute @ 0x1C01FEE0C
 * Callers:
 *     NtfsDefragFileInternal @ 0x1C00CD064 (NtfsDefragFileInternal.c)
 *     FindFirstIndexEntry @ 0x1C00DB190 (FindFirstIndexEntry.c)
 *     BinarySearchIndex @ 0x1C00DB620 (BinarySearchIndex.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00DBE80 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsCheckFileRecord @ 0x1C00DE1E0 (NtfsCheckFileRecord.c)
 *     FindNextIndexEntry @ 0x1C00E1AA0 (FindNextIndexEntry.c)
 *     NtfsChangeAttributeCompression @ 0x1C00F9640 (NtfsChangeAttributeCompression.c)
 *     PruneIndex @ 0x1C0113540 (PruneIndex.c)
 *     DeleteFromIndex @ 0x1C0114ED4 (DeleteFromIndex.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C0125D20 (NtfsOpenAttributeInExistingFile.c)
 *     InsertWithBufferSplit @ 0x1C0135EB4 (InsertWithBufferSplit.c)
 *     NtfsUpdateRecordAllocationContext @ 0x1C0136CC8 (NtfsUpdateRecordAllocationContext.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C014E7F8 (NtfsUpdateIndexScbFromAttribute.c)
 *     InsertSimpleRoot @ 0x1C0150A64 (InsertSimpleRoot.c)
 *     DeleteIndexBuffer @ 0x1C01592E8 (DeleteIndexBuffer.c)
 *     NtfsQueryCompressedFileSize @ 0x1C015D3C8 (NtfsQueryCompressedFileSize.c)
 *     NtOfsFindLastRecord @ 0x1C019B0F4 (NtOfsFindLastRecord.c)
 *     NtfsModifyAttributeFlags @ 0x1C01F312C (NtfsModifyAttributeFlags.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C01FFE50 (NtfsAttachRepairInfo_IndexOffset.c)
 *     NtfsSetEncryption @ 0x1C0226E30 (NtfsSetEncryption.c)
 *     NtfsCleanDirectory @ 0x1C0230150 (NtfsCleanDirectory.c)
 *     NtfsCleanIndexEntry @ 0x1C02309BC (NtfsCleanIndexEntry.c)
 *     NtfsCleanIndexRoot @ 0x1C0230DDC (NtfsCleanIndexRoot.c)
 * Callees:
 *     NtfsBuildCorruptionCtx_CallStack @ 0x1C02002E0 (NtfsBuildCorruptionCtx_CallStack.c)
 *     NtfsBuildCorruptionDesc_IndexAttribute @ 0x1C0200B80 (NtfsBuildCorruptionDesc_IndexAttribute.c)
 *     NtfsInitializeCorruptionRecordHeader @ 0x1C0203A48 (NtfsInitializeCorruptionRecordHeader.c)
 *     NtfsInitializeCorruptionReference @ 0x1C0203AE0 (NtfsInitializeCorruptionReference.c)
 *     NtfsTestCorruptionLru @ 0x1C0205784 (NtfsTestCorruptionLru.c)
 *     NtfsUninitializeCorruptionReference @ 0x1C02060D8 (NtfsUninitializeCorruptionReference.c)
 */

__int64 __fastcall NtfsAttachCorruption_IndexAttribute(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        _DWORD *a5,
        __int64 a6,
        int a7,
        char a8,
        void *Src)
{
  unsigned __int16 v10; // bx
  __int64 v11; // r13
  char v12; // r11
  __int64 v13; // r14
  int v14; // edi
  int v15; // edx
  int v16; // r9d
  char v18; // [rsp+20h] [rbp-78h]
  char v19; // [rsp+30h] [rbp-68h]

  v10 = 2;
  v11 = *(_QWORD *)(a1 + 96);
  v12 = 0;
  v19 = 0;
  v13 = a1 + 360;
  if ( a6 && (*(_DWORD *)(a6 + 4) & 0x20100) != 0 || *a5 < 0x10u )
    v10 = 2050;
  if ( (*(_DWORD *)(v11 + 4) & 0x10000000) == 0 )
  {
    v10 |= 0x800u;
    if ( (*(_DWORD *)(a1 + 12) & 0x10000) == 0 )
      v10 |= 0x100u;
  }
  if ( (*(_DWORD *)(a1 + 368) & 1) != 0 )
  {
    v14 = -1073741823;
    goto LABEL_15;
  }
  v18 = 1;
  v14 = NtfsInitializeCorruptionReference(a1 + 360, 0LL, 0LL, 0LL, v18);
  if ( v14 >= 0 )
  {
    v19 = 1;
    v14 = NtfsInitializeCorruptionRecordHeader(v13, v10);
    if ( v14 < 0 )
      goto LABEL_15;
    v14 = NtfsBuildCorruptionDesc_IndexAttribute(v13, v15, *(_QWORD *)a5, a7, a8, Src);
    if ( v14 >= 0 )
    {
      NtfsBuildCorruptionCtx_CallStack(v13, a3, a4 + 1, v16);
      NtfsTestCorruptionLru(v11, v13);
    }
  }
  v12 = v19;
LABEL_15:
  if ( v14 < 0 )
  {
    if ( v12 )
      NtfsUninitializeCorruptionReference(v13);
    if ( (v10 & 0x100) != 0 || (v10 & 0x800) != 0 && (*(_DWORD *)(v11 + 6952) & 0x400) != 0 )
      *(_DWORD *)(a1 + 12) |= 0x1000u;
    else
      *(_DWORD *)(a1 + 12) |= 0x2000u;
  }
  return (unsigned int)v14;
}
