/*
 * XREFs of sub_1C001AB94 @ 0x1C001AB94
 * Callers:
 *     sub_1C00019B0 @ 0x1C00019B0 (sub_1C00019B0.c)
 *     sub_1C003E180 @ 0x1C003E180 (sub_1C003E180.c)
 *     sub_1C004CDEC @ 0x1C004CDEC (sub_1C004CDEC.c)
 *     sub_1C0061090 @ 0x1C0061090 (sub_1C0061090.c)
 *     sub_1C0061A58 @ 0x1C0061A58 (sub_1C0061A58.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1C001AB94(__int64 a1)
{
  __int64 v1; // r8
  bool v2; // dl
  char v3; // al

  v1 = *(_QWORD *)(a1 + 1424);
  v2 = (v1 & 0xC2) != 0;
  if ( (v1 & 0x10000) != 0 )
    v2 = 1;
  v3 = v2;
  if ( (*(_BYTE *)(a1 + 1400) & 4) != 0 )
    v3 = 1;
  if ( v3 )
    return 3LL;
  return (v1 & 0x40000000) != 0 || *(_BYTE *)(a1 + 48) == 1 && (*(_DWORD *)(a1 + 1416) & 1) != 0;
}
