/*
 * XREFs of NtfsAttachCorruption_IndexAttribute @ 0x1C01D566C
 * Callers:
 *     InsertWithBufferSplit @ 0x1C00B4C9C (InsertWithBufferSplit.c)
 *     NtfsUpdateRecordAllocationContext @ 0x1C00B5AE0 (NtfsUpdateRecordAllocationContext.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00F3080 (NtfsOpenAttributeInExistingFile.c)
 *     PruneIndex @ 0x1C00FD330 (PruneIndex.c)
 *     DeleteFromIndex @ 0x1C00FD4DC (DeleteFromIndex.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C00FF214 (NtfsUpdateIndexScbFromAttribute.c)
 *     FindNextIndexEntry @ 0x1C0102A30 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C0102E70 (FindFirstIndexEntry.c)
 *     BinarySearchIndex @ 0x1C0103300 (BinarySearchIndex.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C0103B60 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsCheckFileRecord @ 0x1C0105E10 (NtfsCheckFileRecord.c)
 *     NtfsChangeAttributeCompression @ 0x1C01254AC (NtfsChangeAttributeCompression.c)
 *     InsertSimpleRoot @ 0x1C013EE30 (InsertSimpleRoot.c)
 *     DeleteIndexBuffer @ 0x1C0144B4C (DeleteIndexBuffer.c)
 *     NtfsQueryCompressedFileSize @ 0x1C014D4B8 (NtfsQueryCompressedFileSize.c)
 *     NtOfsFindLastRecord @ 0x1C0174A04 (NtOfsFindLastRecord.c)
 *     NtfsModifyAttributeFlags @ 0x1C01CB4B4 (NtfsModifyAttributeFlags.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C01D67CC (NtfsAttachRepairInfo_IndexOffset.c)
 *     NtfsDefragFileInternal @ 0x1C01DF958 (NtfsDefragFileInternal.c)
 *     NtfsSetEncryption @ 0x1C0201A34 (NtfsSetEncryption.c)
 *     NtfsCleanDirectory @ 0x1C020AA74 (NtfsCleanDirectory.c)
 *     NtfsCleanIndexEntry @ 0x1C020B2F4 (NtfsCleanIndexEntry.c)
 *     NtfsCleanIndexRoot @ 0x1C020B714 (NtfsCleanIndexRoot.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsBuildCorruptionCtx_CallStack @ 0x1C01D6C60 (NtfsBuildCorruptionCtx_CallStack.c)
 *     NtfsBuildCorruptionDesc_IndexAttribute @ 0x1C01D74EC (NtfsBuildCorruptionDesc_IndexAttribute.c)
 *     NtfsInitializeCorruptionRecordHeader @ 0x1C01DA3C4 (NtfsInitializeCorruptionRecordHeader.c)
 *     NtfsInitializeCorruptionReference @ 0x1C01DA45C (NtfsInitializeCorruptionReference.c)
 *     NtfsTestCorruptionLru @ 0x1C01DC20C (NtfsTestCorruptionLru.c)
 *     NtfsUninitializeCorruptionReference @ 0x1C01DCAD4 (NtfsUninitializeCorruptionReference.c)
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
  __int64 v14; // r14
  int v15; // edi
  int v16; // edx
  int v17; // r9d
  char v18; // [rsp+20h] [rbp-78h]
  char v19; // [rsp+30h] [rbp-68h]

  v10 = 2;
  v11 = *(_QWORD *)(a1 + 96);
  v12 = 0;
  v19 = 0;
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 12LL) & 0x400000) != 0 )
    return 0LL;
  v14 = a1 + 360;
  if ( a6 && (*(_DWORD *)(a6 + 4) & 0x20100) != 0 || *a5 < 0x10u )
    v10 = 2050;
  if ( (*(_DWORD *)(v11 + 4) & 0x10000000) == 0 )
  {
    v10 |= 0x800u;
    if ( (*(_DWORD *)(a1 + 12) & 0x10000) == 0 )
      v10 |= 0x100u;
  }
  if ( (*(_DWORD *)(a1 + 368) & 1) == 0 )
  {
    v18 = 1;
    v15 = NtfsInitializeCorruptionReference(a1 + 360, 0LL, 0LL, 0LL, v18);
    if ( v15 >= 0 )
    {
      v19 = 1;
      v15 = NtfsInitializeCorruptionRecordHeader(v14, v10);
      if ( v15 < 0 )
        goto LABEL_17;
      v15 = NtfsBuildCorruptionDesc_IndexAttribute(v14, v16, *(_QWORD *)a5, a7, a8, Src);
      if ( v15 >= 0 )
      {
        NtfsBuildCorruptionCtx_CallStack(v14, a3, a4 + 1, v17);
        NtfsTestCorruptionLru(v11, v14);
      }
    }
    v12 = v19;
    goto LABEL_17;
  }
  v15 = -1073741823;
LABEL_17:
  if ( v15 < 0 )
  {
    if ( v12 )
      NtfsUninitializeCorruptionReference(v14);
    if ( (v10 & 0x100) != 0 || (v10 & 0x800) != 0 && (*(_DWORD *)(v11 + 6832) & 0x400) != 0 )
      *(_DWORD *)(a1 + 12) |= 0x1000u;
    else
      *(_DWORD *)(a1 + 12) |= 0x2000u;
  }
  return (unsigned int)v15;
}
