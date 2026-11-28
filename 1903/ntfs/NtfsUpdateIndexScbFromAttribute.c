/*
 * XREFs of NtfsUpdateIndexScbFromAttribute @ 0x1C00FF214
 * Callers:
 *     NtfsPrefetchFile @ 0x1C00B2EF0 (NtfsPrefetchFile.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00F3080 (NtfsOpenAttributeInExistingFile.c)
 *     FindFirstIndexEntry @ 0x1C0102E70 (FindFirstIndexEntry.c)
 *     NtfsSetCompression @ 0x1C0126734 (NtfsSetCompression.c)
 *     NtfsQueryCompressedFileSize @ 0x1C014D4B8 (NtfsQueryCompressedFileSize.c)
 *     NtfsInitializeDirectory @ 0x1C016705C (NtfsInitializeDirectory.c)
 *     NtfsOpenRootDirectory @ 0x1C0179C94 (NtfsOpenRootDirectory.c)
 *     NtfsGetCompression @ 0x1C017F114 (NtfsGetCompression.c)
 *     NtfsDefragFileInternal @ 0x1C01DF958 (NtfsDefragFileInternal.c)
 *     NtfsSetEncryption @ 0x1C0201A34 (NtfsSetEncryption.c)
 *     NtfsCleanDirectory @ 0x1C020AA74 (NtfsCleanDirectory.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004C000 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPostVcbIsCorrupt @ 0x1C0059C70 (NtfsPostVcbIsCorrupt.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C01051F0 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01D566C (NtfsAttachCorruption_IndexAttribute.c)
 */

__int64 __fastcall NtfsUpdateIndexScbFromAttribute(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  char v8; // r15
  __int64 v9; // rdi
  __int64 v10; // rcx
  __int64 result; // rax
  _QWORD v12[12]; // [rsp+60h] [rbp-78h] BYREF

  memset(v12, 0, 0x58uLL);
  v8 = 0;
  if ( !a3 )
  {
    v8 = 1;
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             a1,
                             *(_QWORD *)(a2 + 168),
                             (PCUNICODE_STRING)(a2 + 248),
                             0LL,
                             0,
                             0LL,
                             0,
                             (__int64)v12) )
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
    a3 = v12[0];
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
  result = *(unsigned int *)(v9 + 8);
  *(_DWORD *)(a2 + 704) = result;
  if ( v8 )
    return NtfsCleanupAttributeContext(v10, v12);
  return result;
}
