/*
 * XREFs of NtfsCheckLinkForRename @ 0x1C012F660
 * Callers:
 *     NtfsSetRenameInfo @ 0x1C00EAF98 (NtfsSetRenameInfo.c)
 * Callees:
 *     memcmp @ 0x1C0031950 (memcmp.c)
 */

int __fastcall NtfsCheckLinkForRename(__int64 a1, __int64 a2, __int64 a3, int a4, const void **a5, int a6, __int64 a7)
{
  char v9; // si
  __int64 v10; // rax
  char v11; // r14
  char v12; // bl
  char v13; // bp

  if ( a4 == *(_DWORD *)(a1 + 8) )
    *(_BYTE *)(a7 + 1) |= 2u;
  v9 = *(_BYTE *)(a7 + 1);
  LODWORD(v10) = memcmp((const void *)(a3 + 66), a5[1], *(unsigned __int16 *)a5);
  if ( !(_DWORD)v10 )
  {
    v9 |= 4u;
    *(_BYTE *)(a7 + 1) = v9;
  }
  if ( (v9 & 2) != 0 )
  {
    v11 = *(_BYTE *)(a7 + 2);
    v12 = v9;
    v13 = v11;
    if ( (v11 & 2) == 0 )
    {
      v10 = *(_QWORD *)(a2 + 192);
      if ( *(_BYTE *)(v10 + 65) && *(_BYTE *)(a3 + 65) )
      {
        v13 = v11 | 8;
        *(_BYTE *)(a7 + 1) = v9 & 0xF7;
        *(_BYTE *)(a7 + 2) = v11 | 8;
        if ( (v9 & 4) == 0 )
          return v10;
        v12 = v9 & 0xE7;
        goto LABEL_14;
      }
      v12 = v9;
      v13 = *(_BYTE *)(a7 + 2);
      LODWORD(v10) = memcmp(*(const void **)(a2 + 80), (const void *)(a3 + 66), *(unsigned __int16 *)(a2 + 72));
      if ( !(_DWORD)v10 )
      {
        v12 = v9 & 0xF7;
        v13 = v11 | 8;
        *(_BYTE *)(a7 + 2) = v11 | 8;
LABEL_14:
        *(_BYTE *)(a7 + 1) = v12;
      }
    }
    if ( (v12 & 4) != 0 )
    {
      if ( (v13 & 8) != 0 || !a6 || (v10 = *(_QWORD *)(a2 + 192), (*(_BYTE *)(v10 + 65) & 3) == 0) )
        *(_BYTE *)(a7 + 1) = v12 & 0x9F;
    }
  }
  return v10;
}
