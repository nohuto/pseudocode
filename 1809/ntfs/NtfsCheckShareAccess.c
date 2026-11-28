/*
 * XREFs of NtfsCheckShareAccess @ 0x1C00B1A70
 * Callers:
 *     NtfsRemoveSupersededTarget @ 0x1C00B1BF4 (NtfsRemoveSupersededTarget.c)
 *     NtfsCheckFileForDelete @ 0x1C00B2D00 (NtfsCheckFileForDelete.c)
 *     NtfsCheckExistingFile @ 0x1C00C75F0 (NtfsCheckExistingFile.c)
 *     NtfsOpenAttribute @ 0x1C00C9230 (NtfsOpenAttribute.c)
 *     NtfsFsdCreate @ 0x1C00CE290 (NtfsFsdCreate.c)
 *     NtfsReCheckShareAccess @ 0x1C012DDE0 (NtfsReCheckShareAccess.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSyncLinkShareAccess @ 0x1C00B2B8C (NtfsSyncLinkShareAccess.c)
 */

__int64 __fastcall NtfsCheckShareAccess(__int64 a1, __int64 a2, __int64 a3, char a4, __int64 a5, __int64 a6, int a7)
{
  __int64 v7; // rbp
  int v8; // eax
  unsigned int v9; // edi
  int v11; // eax

  v7 = 0LL;
  if ( (a4 & 3) == 0 || (a4 & 1) == 0 )
  {
LABEL_2:
    if ( !a6 )
      goto LABEL_6;
    goto LABEL_3;
  }
  if ( !a6 )
  {
    if ( *(_WORD *)(a5 + 248)
      || (v11 = *(_DWORD *)(a5 + 240), v11 != 128) && (v11 || (*(_DWORD *)(a5 + 184) & 0x10) == 0) )
    {
      if ( *(_DWORD *)(a5 + 240) != 160 )
        goto LABEL_6;
    }
    LODWORD(a1) = a1 & 0xFFFEFFFF;
    a2 = (unsigned int)a2 | 4;
    goto LABEL_2;
  }
LABEL_3:
  if ( !*(_WORD *)(a5 + 248) )
  {
    v8 = *(_DWORD *)(a5 + 240);
    if ( v8 == 128 || !v8 && (*(_DWORD *)(a5 + 184) & 0x10) != 0 )
      v7 = a6 + 36;
  }
LABEL_6:
  v9 = IoCheckLinkShareAccess(a1, a2, a3, a5 + 212, v7, a7);
  if ( v7 && (unsigned __int8)((*(_BYTE *)(*(_QWORD *)(a6 + 192) + 65LL) & 3) - 1) <= 1u && (a7 & 1) != 0 )
    NtfsSyncLinkShareAccess(a6, *(_QWORD *)(a6 + 48), 0LL);
  if ( NtfsStatusDebugFlags && v9 )
    NtfsStatusTraceAndDebugInternal(0LL, v9, 680040LL);
  return v9;
}
