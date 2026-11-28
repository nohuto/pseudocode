/*
 * XREFs of sub_1C000F138 @ 0x1C000F138
 * Callers:
 *     sub_1C0005A18 @ 0x1C0005A18 (sub_1C0005A18.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1C000F138(__int64 a1, _BYTE *a2)
{
  if ( (*(_DWORD *)(a1 + 728) & 0x400000) != 0 )
    *a2 = 0;
  return 0LL;
}
