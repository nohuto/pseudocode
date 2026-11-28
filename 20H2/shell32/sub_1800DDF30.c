/*
 * XREFs of sub_1800DDF30 @ 0x1800DDF30
 * Callers:
 *     sub_180139460 @ 0x180139460 (sub_180139460.c)
 *     sub_180139470 @ 0x180139470 (sub_180139470.c)
 *     sub_180139480 @ 0x180139480 (sub_180139480.c)
 *     sub_180139490 @ 0x180139490 (sub_180139490.c)
 *     sub_1801394A0 @ 0x1801394A0 (sub_1801394A0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DDF30(__int64 a1)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a1 + 208));
}
