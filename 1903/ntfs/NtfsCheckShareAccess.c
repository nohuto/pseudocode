/*
 * XREFs of NtfsCheckShareAccess @ 0x1C0144A1C
 * Callers:
 *     NtfsCheckFileForDelete @ 0x1C00D1B18 (NtfsCheckFileForDelete.c)
 *     NtfsCheckExistingFile @ 0x1C00F3DD0 (NtfsCheckExistingFile.c)
 *     NtfsOpenAttribute @ 0x1C00F5970 (NtfsOpenAttribute.c)
 *     NtfsFsdCreate @ 0x1C0118310 (NtfsFsdCreate.c)
 *     NtfsReCheckShareAccess @ 0x1C0146B40 (NtfsReCheckShareAccess.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSyncLinkShareAccessInternal @ 0x1C00D1968 (NtfsSyncLinkShareAccessInternal.c)
 */

__int64 __fastcall NtfsCheckShareAccess(
        unsigned int a1,
        __int64 a2,
        __int64 a3,
        char a4,
        __int64 a5,
        __int64 a6,
        int a7)
{
  unsigned int v7; // r11d
  __int64 v8; // rbp
  int v9; // ebx
  unsigned int v10; // edi
  int v12; // eax
  int v13; // eax

  v7 = a1;
  v8 = 0LL;
  if ( (a4 & 3) != 0 && (a4 & 1) != 0 )
  {
    if ( a6 )
      goto LABEL_7;
    if ( a5 )
    {
      if ( *(_WORD *)(a5 + 248)
        || (v13 = *(_DWORD *)(a5 + 240), v13 != 128) && (v13 || (*(_DWORD *)(a5 + 184) & 0x10) == 0) )
      {
        if ( *(_DWORD *)(a5 + 240) != 160 )
          goto LABEL_3;
      }
    }
    else if ( (a4 & 8) == 0 )
    {
      goto LABEL_3;
    }
    v7 = a1 & 0xFFFEFFFF;
    a2 = (unsigned int)a2 | 4;
  }
  if ( !a6 )
  {
LABEL_3:
    v9 = a7;
    goto LABEL_4;
  }
LABEL_7:
  v8 = a6 + 36;
  if ( a5 )
  {
    if ( !*(_WORD *)(a5 + 248) )
    {
      v12 = *(_DWORD *)(a5 + 240);
      if ( v12 == 128 || !v12 && (*(_DWORD *)(a5 + 184) & 0x10) != 0 )
        goto LABEL_3;
    }
    if ( *(_DWORD *)(a5 + 240) == 160 )
      goto LABEL_3;
  }
  else if ( (a4 & 8) != 0 )
  {
    goto LABEL_3;
  }
  v9 = a7 | 0x80;
  if ( (a4 & 4) == 0 )
    v9 = a7 | 0xC0;
LABEL_4:
  v10 = IoCheckLinkShareAccess(v7, a2, a3, (a5 + 212) & -(__int64)(a5 != 0), v8, v9);
  if ( v8 && (unsigned __int8)((*(_BYTE *)(*(_QWORD *)(a6 + 192) + 65LL) & 3) - 1) <= 1u && (v9 & 1) != 0 )
    NtfsSyncLinkShareAccessInternal(a6, *(_QWORD *)(a6 + 48), 0);
  if ( NtfsStatusDebugFlags && v10 )
    NtfsStatusTraceAndDebugInternal(0LL, v10, 679983LL);
  return v10;
}
