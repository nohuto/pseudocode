/*
 * XREFs of NtfsAttachRepairInfo_IndexOffset @ 0x1C01A88D4
 * Callers:
 *     NtfsQueryDirectory @ 0x1C00D1BC0 (NtfsQueryDirectory.c)
 *     FindNextIndexEntry @ 0x1C00D44D0 (FindNextIndexEntry.c)
 *     BinarySearchIndex @ 0x1C00D4E60 (BinarySearchIndex.c)
 *     ReadIndexBuffer @ 0x1C00D5170 (ReadIndexBuffer.c)
 *     DeleteFromIndex @ 0x1C00DB498 (DeleteFromIndex.c)
 *     InsertWithBufferSplit @ 0x1C00E906C (InsertWithBufferSplit.c)
 *     PruneIndex @ 0x1C01143EC (PruneIndex.c)
 *     NtOfsFindRecord @ 0x1C011C16C (NtOfsFindRecord.c)
 *     NtfsCleanIndexBuffer @ 0x1C01D6E58 (NtfsCleanIndexBuffer.c)
 *     NtfsCleanIndexEntry @ 0x1C01D7298 (NtfsCleanIndexEntry.c)
 * Callees:
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01A6C74 (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01A76D8 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachCorruption_IndexOffset @ 0x1C01A7E9C (NtfsAttachCorruption_IndexOffset.c)
 *     NtfsAttachCorruption_IndexSubtree @ 0x1C01A8404 (NtfsAttachCorruption_IndexSubtree.c)
 */

char __fastcall NtfsAttachRepairInfo_IndexOffset(
        __int64 a1,
        unsigned __int16 a2,
        _LIST_ENTRY *a3,
        int a4,
        int a5,
        __int64 a6,
        __int64 a7,
        _QWORD *a8,
        _QWORD *a9,
        unsigned __int64 a10)
{
  int v11; // ebx
  __int64 v14; // r12
  bool v18; // zf
  unsigned int *v19; // rcx
  __int64 v21; // [rsp+50h] [rbp-38h]

  v11 = 0;
  v14 = -1LL;
  while ( 1 )
  {
    if ( a7 )
    {
      if ( !a8 )
        a8 = *(_QWORD **)(a7 + 304);
      v18 = a8 == *(_QWORD **)(a7 + 96);
      a9 = 0LL;
      if ( a8 != *(_QWORD **)(a7 + 96) )
        a9 = a8 - 8;
    }
    else
    {
      v18 = a8[4] == -1LL;
    }
    if ( !a10 )
      a10 = a8[3];
    v19 = (unsigned int *)a8[2];
    if ( a10 > (unsigned __int64)v19 + *v19 )
      break;
    ++a4;
    if ( v18 )
    {
      NtfsAttachCorruption_IndexAttribute(
        a1,
        a2,
        (int)a3,
        a4,
        (_DWORD *)(*(_QWORD *)(a6 + 168) + 8LL),
        *(_QWORD *)(a6 + 168),
        *(_DWORD *)(a6 + 240),
        *(_WORD *)(a6 + 248) >> 1,
        *(void **)(a6 + 256));
      goto LABEL_22;
    }
    if ( !a9 )
    {
      NtfsAttachCorruptionSimple(a1, 2u, a2, (int)a3, a4);
      return NtfsAttachRepairInfoPriv(a1, v11, 0LL, a3);
    }
    if ( (*(_BYTE *)(a9[3] + 12LL) & 2) == 0 )
    {
      NtfsAttachCorruption_IndexSubtree(a1, a2, (int)a3, a4, a6, a9[3]);
      goto LABEL_22;
    }
    a8 = a9;
    a10 = 0LL;
    a9 = 0LL;
  }
  if ( !v18 )
    v14 = a8[4];
  NtfsAttachCorruption_IndexOffset(
    a1,
    a2,
    (int)a3,
    a4 + 1,
    (_DWORD *)(*(_QWORD *)(a6 + 168) + 8LL),
    a6,
    16 * (!v18 + 9),
    *(_WORD *)(a6 + 248) >> 1,
    *(void **)(a6 + 256),
    v14,
    v21,
    !v18,
    a10 - (_DWORD)v19);
LABEL_22:
  v11 = a5;
  return NtfsAttachRepairInfoPriv(a1, v11, 0LL, a3);
}
