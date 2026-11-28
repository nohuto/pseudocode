/*
 * XREFs of NtfsLookupEntry @ 0x1C00A97C4
 * Callers:
 *     TxfShortNameConflict @ 0x1C0054258 (TxfShortNameConflict.c)
 *     NtfsSetRenameInfo @ 0x1C00A6F34 (NtfsSetRenameInfo.c)
 *     NtfsSetLinkInfo @ 0x1C00AB80C (NtfsSetLinkInfo.c)
 *     NtfsInitializeExtendDirectory @ 0x1C01532C8 (NtfsInitializeExtendDirectory.c)
 *     NtfsRenameToPrivateDir @ 0x1C01A3D8C (NtfsRenameToPrivateDir.c)
 *     NtfsSetShortNameInfo @ 0x1C01B9328 (NtfsSetShortNameInfo.c)
 * Callees:
 *     memmove @ 0x1C002D000 (memmove.c)
 *     NtfsFindIndexEntry @ 0x1C00D1A20 (NtfsFindIndexEntry.c)
 */

char __fastcall NtfsLookupEntry(
        int a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 *a4,
        PVOID *a5,
        _WORD *a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  unsigned int v11; // edi
  unsigned int v14; // ebx

  v11 = *a4 + 66;
  if ( v11 <= (unsigned __int16)*a6 )
  {
LABEL_8:
    *(_QWORD *)*a5 = *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL);
    *((_BYTE *)*a5 + 64) = *a4 >> 1;
    *((_BYTE *)*a5 + 65) = 0;
    memmove((char *)*a5 + 66, *((const void **)a4 + 1), *a4);
    return NtfsFindIndexEntry(a1, a2, (unsigned int)*a5, a7, a9, a8, a10);
  }
  v14 = 0xFFFF;
  if ( v11 <= 0xFFFF )
  {
    if ( *a5 )
    {
      ExFreePoolWithTag(*a5, 0);
      *a5 = 0LL;
    }
    if ( 2 * v11 < 0xFFFF )
      v14 = 2 * v11;
    *a5 = ExAllocatePoolWithTag((POOL_TYPE)17, v14, 0x4146744Eu);
    *a6 = v14;
    goto LABEL_8;
  }
  return 0;
}
