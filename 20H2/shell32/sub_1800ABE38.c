/*
 * XREFs of sub_1800ABE38 @ 0x1800ABE38
 * Callers:
 *     sub_1800ABBD0 @ 0x1800ABBD0 (sub_1800ABBD0.c)
 *     sub_1800ABCF0 @ 0x1800ABCF0 (sub_1800ABCF0.c)
 *     sub_18010E010 @ 0x18010E010 (sub_18010E010.c)
 *     sub_180539C94 @ 0x180539C94 (sub_180539C94.c)
 *     sub_18053A3B0 @ 0x18053A3B0 (sub_18053A3B0.c)
 *     sub_18053A950 @ 0x18053A950 (sub_18053A950.c)
 *     sub_18053C748 @ 0x18053C748 (sub_18053C748.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800ABE38(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // edx

  v2 = SHCORE_190(&unk_180601890);
  v3 = 0;
  if ( !v2 )
    return (*(_DWORD *)(a1 + 304) & 0x100) != 0;
  return v3;
}
