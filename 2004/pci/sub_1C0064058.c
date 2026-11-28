/*
 * XREFs of sub_1C0064058 @ 0x1C0064058
 * Callers:
 *     sub_1C0061230 @ 0x1C0061230 (sub_1C0061230.c)
 * Callees:
 *     sub_1C001E2C0 @ 0x1C001E2C0 (sub_1C001E2C0.c)
 *     sub_1C0065D2C @ 0x1C0065D2C (sub_1C0065D2C.c)
 */

__int64 __fastcall sub_1C0064058(ULONG_PTR *a1)
{
  sub_1C0065D2C(a1 + 16);
  sub_1C0065D2C(a1 + 23);
  sub_1C001E2C0(a1, 2, 1);
  return sub_1C001E2C0(a1, 3, 1);
}
