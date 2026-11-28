/*
 * XREFs of sub_180453DE4 @ 0x180453DE4
 * Callers:
 *     sub_180302440 @ 0x180302440 (sub_180302440.c)
 *     sub_180452D58 @ 0x180452D58 (sub_180452D58.c)
 *     sub_180452DB8 @ 0x180452DB8 (sub_180452DB8.c)
 *     sub_180453A78 @ 0x180453A78 (sub_180453A78.c)
 *     sub_180453E10 @ 0x180453E10 (sub_180453E10.c)
 * Callees:
 *     sub_180452A00 @ 0x180452A00 (sub_180452A00.c)
 *     sub_180452A2C @ 0x180452A2C (sub_180452A2C.c)
 */

void __fastcall sub_180453DE4(__int64 a1)
{
  sub_180452A2C((void **)a1);
  sub_180452A00((void **)(a1 + 8));
  sub_180300D80((__int64 (__fastcall *****)(_QWORD, __int64))(a1 + 16));
}
