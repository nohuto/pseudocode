/*
 * XREFs of sub_18003F73C @ 0x18003F73C
 * Callers:
 *     sub_180017A40 @ 0x180017A40 (sub_180017A40.c)
 *     sub_18003C3C8 @ 0x18003C3C8 (sub_18003C3C8.c)
 *     sub_18003EF00 @ 0x18003EF00 (sub_18003EF00.c)
 *     sub_1800B8560 @ 0x1800B8560 (sub_1800B8560.c)
 *     sub_180228070 @ 0x180228070 (sub_180228070.c)
 *     sub_180228870 @ 0x180228870 (sub_180228870.c)
 *     sub_180228990 @ 0x180228990 (sub_180228990.c)
 *     sub_1802289B0 @ 0x1802289B0 (sub_1802289B0.c)
 *     sub_180228AA0 @ 0x180228AA0 (sub_180228AA0.c)
 *     sub_180228C50 @ 0x180228C50 (sub_180228C50.c)
 *     sub_180228C70 @ 0x180228C70 (sub_180228C70.c)
 *     sub_180228C90 @ 0x180228C90 (sub_180228C90.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18003F73C(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax

  result = QuerySourceCreateFromKey(a1, a2, 0LL, &unk_1805F3FA8, a4);
  if ( (int)result < 0 )
    return SHCORE_127(a1, a2, 0LL, 512LL, &unk_1805F3FA8, a4);
  return result;
}
