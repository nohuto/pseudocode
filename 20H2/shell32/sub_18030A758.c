/*
 * XREFs of sub_18030A758 @ 0x18030A758
 * Callers:
 *     sub_180308600 @ 0x180308600 (sub_180308600.c)
 * Callees:
 *     sub_180311E10 @ 0x180311E10 (sub_180311E10.c)
 *     sub_180314944 @ 0x180314944 (sub_180314944.c)
 *     sub_1803180B8 @ 0x1803180B8 (sub_1803180B8.c)
 *     sub_18031954C @ 0x18031954C (sub_18031954C.c)
 */

__int64 __fastcall sub_18030A758(__int64 a1, int a2, int a3, int a4, __int64 a5, __int64 a6, __int64 a7, int a8)
{
  sub_1803180B8(a1, a2, a3, a4, a5, a6, a7, a8);
  if ( !*(_BYTE *)(a1 + 65) && (unsigned __int8)sub_180311E10(a1) )
    sub_180314944(a1, *(_BYTE *)(a1 + 2021) != 0 ? 2 : 0);
  return 1LL;
}
