/*
 * XREFs of sub_180121A24 @ 0x180121A24
 * Callers:
 *     sub_180120D04 @ 0x180120D04 (sub_180120D04.c)
 *     sub_180123728 @ 0x180123728 (sub_180123728.c)
 * Callees:
 *     sub_180121B3C @ 0x180121B3C (sub_180121B3C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180121A24(__int64 a1, __int64 a2)
{
  ((void (*)(void))sub_180121B3C)();
  sub_180121B3C(a1 + 24, a2 + 24);
  return a1;
}
