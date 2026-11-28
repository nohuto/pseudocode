/*
 * XREFs of sub_180443184 @ 0x180443184
 * Callers:
 *     sub_180442DD0 @ 0x180442DD0 (sub_180442DD0.c)
 *     sub_1804FEE44 @ 0x1804FEE44 (sub_1804FEE44.c)
 * Callees:
 *     sub_1804427C4 @ 0x1804427C4 (sub_1804427C4.c)
 */

__int128 *__fastcall sub_180443184(int a1, __int64 a2)
{
  if ( a1 == 2 || a1 == 1 && sub_1804427C4(a2) )
    return &xmmword_18064F728;
  else
    return (__int128 *)&unk_18064F740;
}
