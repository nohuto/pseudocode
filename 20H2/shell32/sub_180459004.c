/*
 * XREFs of sub_180459004 @ 0x180459004
 * Callers:
 *     sub_180458920 @ 0x180458920 (sub_180458920.c)
 *     sub_180459384 @ 0x180459384 (sub_180459384.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180459004(__int64 a1)
{
  if ( a1 && *(_WORD *)a1 >= 3u && (*(_BYTE *)(a1 + 2) & 0x70) == 0x40 )
    return a1;
  else
    return 0LL;
}
