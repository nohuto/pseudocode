/*
 * XREFs of NtfsUpdateIndexScbFromAttribute @ 0x1C014E7F8
 * Callers:
 *     NtfsDefragFileInternal @ 0x1C00CD064 (NtfsDefragFileInternal.c)
 *     FindFirstIndexEntry @ 0x1C00DB190 (FindFirstIndexEntry.c)
 *     NtfsSetCompression @ 0x1C00F87A8 (NtfsSetCompression.c)
 *     NtfsPrefetchFile @ 0x1C01043A0 (NtfsPrefetchFile.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C0125D20 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsGetCompression @ 0x1C015CD08 (NtfsGetCompression.c)
 *     NtfsQueryCompressedFileSize @ 0x1C015D3C8 (NtfsQueryCompressedFileSize.c)
 *     NtfsInitializeDirectory @ 0x1C0181500 (NtfsInitializeDirectory.c)
 *     NtfsOpenRootDirectory @ 0x1C019F764 (NtfsOpenRootDirectory.c)
 *     NtfsSetEncryption @ 0x1C0226E30 (NtfsSetEncryption.c)
 *     NtfsCleanDirectory @ 0x1C0230150 (NtfsCleanDirectory.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050210 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPostVcbIsCorrupt @ 0x1C005EC4C (NtfsPostVcbIsCorrupt.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD590 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C01096BC (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01FEE0C (NtfsAttachCorruption_IndexAttribute.c)
 */

void __fastcall NtfsUpdateIndexScbFromAttribute(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  char v8; // r15
  __int64 v9; // rdi
  __int64 v10; // rcx
  _QWORD v11[12]; // [rsp+60h] [rbp-78h] BYREF

  memset(v11, 0, 0x58uLL);
  v8 = 0;
  if ( !a3 )
  {
    v8 = 1;
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a2 + 168),
            (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
            0x90u,
            (PCUNICODE_STRING)(a2 + 248),
            0LL,
            0,
            0LL,
            0,
            (__int64)v11) )
    {
      NtfsAttachCorruption_IndexAttribute(
        a1,
        *(_QWORD *)(a2 + 168) + 8,
        1311185,
        0,
        *(_QWORD *)(a2 + 168) + 8LL,
        *(_QWORD *)(a2 + 168),
        *(_DWORD *)(a2 + 240),
        *(_WORD *)(a2 + 248) >> 1,
        *(void **)(a2 + 256));
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xC6001401D1LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1311185LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1311185LL);
    }
    a3 = v11[0];
  }
  v9 = a3 + *(unsigned __int16 *)(a3 + 20);
  *(_WORD *)(a2 + 444) |= *(_WORD *)(a3 + 12) & 0x40FF;
  *(_QWORD *)(a2 + 656) = *(unsigned int *)(v9 + 4);
  *(_BYTE *)(a2 + 708) = *(_BYTE *)(v9 + 12);
  if ( a4 )
  {
    *(_DWORD *)(a2 + 648) = a4;
  }
  else if ( (*(_DWORD *)(a2 + 496) & 4) == 0 )
  {
    *(_DWORD *)(a2 + 648) = *(_DWORD *)v9;
  }
  if ( *(_DWORD *)(a2 + 648) == 48 && *(_DWORD *)(v9 + 4) != 1 )
  {
    NtfsPostVcbIsCorrupt(
      a1,
      3221225730LL,
      (__int64 *)(*(_QWORD *)(a2 + 168) + 8LL),
      *(_QWORD *)(a2 + 168),
      0xA0014020ALL);
    *(_QWORD *)(a2 + 656) = 1LL;
  }
  v10 = *(_QWORD *)(a2 + 176);
  if ( *(_DWORD *)(v9 + 8) < *(_DWORD *)(v10 + 356) )
    *(_BYTE *)(a2 + 709) = 9;
  else
    *(_BYTE *)(a2 + 709) = *(_BYTE *)(v10 + 488);
  *(_DWORD *)(a2 + 704) = *(_DWORD *)(v9 + 8);
  if ( v8 )
    NtfsCleanupAttributeContext(v10, v11);
}
