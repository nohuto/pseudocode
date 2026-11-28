/*
 * XREFs of sub_180124D28 @ 0x180124D28
 * Callers:
 *     sub_180124CE0 @ 0x180124CE0 (sub_180124CE0.c)
 *     sub_180125280 @ 0x180125280 (sub_180125280.c)
 *     sub_180125BF8 @ 0x180125BF8 (sub_180125BF8.c)
 * Callees:
 *     sub_180125728 @ 0x180125728 (sub_180125728.c)
 *     unknown_libname_677 @ 0x18020ED70 (unknown_libname_677.c)
 */

__int64 __fastcall sub_180124D28(__int64 a1, __int64 a2)
{
  if ( *(_QWORD *)(a2 + 64) )
    sub_180125728();
  unknown_libname_677((void *)(a2 + 32));
  return std::_Deallocate<16,0>(a2, 72LL);
}
