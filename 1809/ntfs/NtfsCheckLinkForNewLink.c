/*
 * XREFs of NtfsCheckLinkForNewLink @ 0x1C01D4068
 * Callers:
 *     NtfsSetLinkInfo @ 0x1C0129594 (NtfsSetLinkInfo.c)
 * Callees:
 *     memcmp @ 0x1C0031950 (memcmp.c)
 */

bool __fastcall NtfsCheckLinkForNewLink(__int64 a1, __int64 a2, int a3, const void **a4, __int64 a5)
{
  char v5; // bl

  v5 = *(_BYTE *)(a5 + 1);
  if ( a3 == *(_DWORD *)(a1 + 8) )
  {
    v5 |= 2u;
    *(_BYTE *)(a5 + 1) = v5;
  }
  if ( !memcmp((const void *)(a2 + 66), a4[1], *(unsigned __int16 *)a4) )
  {
    v5 |= 4u;
    *(_BYTE *)(a5 + 1) = v5;
  }
  return (v5 & 6) == 6;
}
