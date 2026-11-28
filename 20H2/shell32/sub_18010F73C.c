/*
 * XREFs of sub_18010F73C @ 0x18010F73C
 * Callers:
 *     sub_18010F2DC @ 0x18010F2DC (sub_18010F2DC.c)
 *     sub_1801E40D0 @ 0x1801E40D0 (sub_1801E40D0.c)
 * Callees:
 *     sub_180085F00 @ 0x180085F00 (sub_180085F00.c)
 *     sub_180086444 @ 0x180086444 (sub_180086444.c)
 */

// Hidden C++ exception states: #wind=1
void **__fastcall sub_18010F73C(void **a1, __int64 a2, __int64 a3)
{
  sub_180086444(a1, a2);
  if ( a3 )
    sub_180085F00((__int64)a1, a3);
  return a1;
}
