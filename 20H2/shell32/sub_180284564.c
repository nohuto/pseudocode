/*
 * XREFs of sub_180284564 @ 0x180284564
 * Callers:
 *     sub_1800C88F8 @ 0x1800C88F8 (sub_1800C88F8.c)
 * Callees:
 *     sub_180049498 @ 0x180049498 (sub_180049498.c)
 */

void __fastcall sub_180284564(__int64 a1)
{
  if ( !*(_DWORD *)(a1 + 32) )
    sub_180049498(a1 + 8);
}
