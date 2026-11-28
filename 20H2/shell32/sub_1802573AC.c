/*
 * XREFs of sub_1802573AC @ 0x1802573AC
 * Callers:
 *     sub_180256DF0 @ 0x180256DF0 (sub_180256DF0.c)
 *     sub_1802573E8 @ 0x1802573E8 (sub_1802573E8.c)
 *     sub_180257460 @ 0x180257460 (sub_180257460.c)
 *     sub_1802576BC @ 0x1802576BC (sub_1802576BC.c)
 *     sub_180257764 @ 0x180257764 (sub_180257764.c)
 *     sub_1802577C4 @ 0x1802577C4 (sub_1802577C4.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_1802573AC(unsigned __int64 a1, unsigned __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // r10

  v4 = a1 + a2;
  v5 = a3 + a4;
  return a1 >= a3 && a1 <= v5 && v4 >= a3 && v4 <= v5 && a3 <= v5 && a1 <= v4 && a2 <= a4;
}
